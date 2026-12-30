# Finding: CrashLogger PDB names for unmatched residual functions

Status: OBSERVED (public-name association); HYPOTHESIS (function identity)
Author / human operator: Jiro3000
AI assistance / model: hy4-flash (initial table); gemini-helium-medium (filtering and conflict resolution)
Target build id: `sse-steam-1-7-104`
Source exposure: community-generated public-name tables only; no game bytes, disassembly or decompiler output

## Sources and licensing

- CrashLogger PDBs, Nexus mod 59818, "CrashLogger PDBs" by the CrashLogger Contributors
  (alandtse/CrashLoggerSSE), `ae17` variant for the pinned 1.7.104 build. The `.pdb` itself is
  never committed or redistributed.
- Generated name tables under `reconstruction/generated/crashlogger_pdb/names/*.tsv`, regenerated
  from that community source and carrying the `CRASHLOGGER_PDB(59818@2026.10.24)` label.

Each name and layout taken from this source carries `CRASHLOGGER_PDB(59818@2026.10.24)`.

## Method

The RVA of each published function extent was joined to the public-name table's RVA column. Only
function starts with no existing inventory row on `main` and a readable `Class::Method` public name
were kept. Excluded:

- Decompiler-style and generic placeholder identifiers (`sub_<addr>`, `_140`/`_141` address suffixes,
  `Func<N>`, `vfunc_<N>`, and `Unk_<XX>`).
- Unqualified free-function names without a `Class::` scope.
- Class-type getters whose published extent exceeded 128 bytes (`hkbBindable::GetClassType` at
  `0x2fd930`, 607 bytes; `hkbVariableValueSet::GetClassType` at `0x7fd020`, 2562 bytes).
- Rows already present in `data/progress.json` on `main`.

Names were normalised to `Class::Method` by removing the parenthesised C signature suffix and access
specifiers. Sizes are the pinned build's published function extents, not PDB-derived sizes.

## Limitations

A name from a community-generated PDB is a naming hint, not evidence of identity or a prototype.
None of these functions is claimed as `matched` here; acceptance still requires a byte match on
two verifier hosts and one approved review. Prototypes, parameter types, virtual slots and class
layouts remain open until reconstructed and compared.

## Named function starts added to the inventory

| RVA | size | CrashLogger public name |
| --- | --- | --- |
| 0x150390 | 867 | `BGSScene::Copy` |
| 0x164630 | 265 | `ExtraDataList::IsWorn` |
| 0x1675c0 | 665 | `ExtraDataList::SetLinkedRef` |
| 0x168b30 | 1061 | `ExtraDataList::AddActivateRefChild` |
| 0x1864f0 | 215 | `ExtraRoomRefData::IsEqual` |
| 0x187560 | 228 | `ExtraAliasInstanceArray::~ExtraAliasInstanceArray` |
| 0x19f8d0 | 2126 | `TES::~TES` |
| 0x1a0630 | 3332 | `TES::UpdateGridForPosition` |
| 0x1a8ab0 | 485 | `TES::PreloadBodyPartData` |
| 0x1a97b0 | 1591 | `TES::UpdatePortalVisibility` |
| 0x1da110 | 333 | `BGSOpenCloseForm::GetOpenState` |
| 0x1dd2c0 | 225 | `TESActorBaseData::SetActorBaseFlag` |
| 0x1dd3b0 | 122 | `TESActorBaseData::GetLevel` |
| 0x229900 | 278 | `InventoryEntryData::IsOwnedBy_Impl` |
| 0x22da70 | 12666 | `InventoryChanges::RemoveItem` |
| 0x232ac0 | 1282 | `InventoryChanges::InitScripts` |
| 0x237410 | 169 | `InventoryChanges::AcceptWithType` |
| 0x2374c0 | 1367 | `InventoryChanges::SetFavorite` |
| 0x238940 | 2924 | `InventoryChanges::GetInventoryItemAt` |
| 0x247d20 | 820 | `LocalMapCamera::ctor` |
| 0x252ec0 | 321 | `TESRegionDataSound::LoadData` |
| 0x269010 | 528 | `TESAmmo::Clone3D` |
| 0x274090 | 569 | `TESObjectLIGH::Clone3D` |
| 0x276430 | 1244 | `BGSSceneActionDialogue::SaveBuffer` |
| 0x27c210 | 2142 | `TESObjectARMA::Load` |
| 0x282ae0 | 944 | `TESObjectDOOR::Load` |
| 0x287520 | 803 | `TESObjectSTAT::Load` |
| 0x28c450 | 4890 | `TESObjectWEAP::Fire` |
| 0x29b960 | 483 | `BGSLocation::LoadGame` |
| 0x2ae650 | 1500 | `TESObjectLAND::BuildLand3D` |
| 0x2b09e0 | 1380 | `TESObjectLAND::GetColorAtPosition` |
| 0x2b7f10 | 735 | `TESObjectCELL::~TESObjectCELL` |
| 0x2cb300 | 488 | `TESObjectCELL::UpdateGrassFade` |
| 0x2cb4f0 | 386 | `TESObjectCELL::ClearGrassFade` |
| 0x2d64b0 | 340 | `BSFadeNode::IsFadeInProgress` |
| 0x2dd930 | 842 | `TESObjectREFR::Predestroy` |
| 0x2ddd00 | 661 | `hkMemorySystem::GetHeapStatistics` |
| 0x2e6af0 | 844 | `TESObjectREFR::UpdateInDialogue` |
| 0x2e6f80 | 534 | `TESObjectREFR::SetScale` |
| 0x2e8940 | 576 | `TESObjectREFR::AddObjectToContainer` |
| 0x2ef180 | 845 | `hkSimpleLocalFrame::GetName` |
| 0x2f11b0 | 2005 | `TESObjectREFR::Activate` |
| 0x2f1e50 | 2534 | `TESObjectREFR::MoveRefToNewSpace` |
| 0x300cf0 | 468 | `TESObjectREFR::IsAnOwner` |
| 0x306c10 | 868 | `TESWaterForm::InitItemImpl` |
| 0x319920 | 1585 | `BGSCameraShot::Update` |
| 0x323b80 | 372 | `BGSMessage::InitItemImpl` |
| 0x326090 | 1049 | `BGSMusicSingleTrack::Load` |
| 0x329640 | 322 | `BGSSoundCategory::InitItemImpl` |
| 0x343190 | 1097 | `Script::Load` |
| 0x3879a0 | 745 | `TESShout::Load` |
| 0x390280 | 1231 | `BGSHeadPart::Load` |
| 0x3960d0 | 631 | `BGSEntryPointPerkEntry::dtor` |
| 0x396880 | 327 | `BGSPerk::ctor` |
| 0x3a68d0 | 1363 | `BGSScene::Load` |
| 0x3a6e30 | 849 | `BGSScene::InitItemImpl` |
| 0x3b3a80 | 2327 | `TESFaction::Load` |
| 0x3b6a20 | 442 | `TESIdleForm::~TESIdleForm` |
| 0x3c0080 | 258 | `TESNPC::UpdateNeck` |
| 0x3c4080 | 803 | `TESObjectARMO::InitWornArmor` |
| 0x3c7b10 | 2285 | `TESNPC::LoadGame` |
| 0x3ce450 | 1355 | `NavMeshInfoMap::GetPlayable` |
| 0x3cf3a0 | 1252 | `NavMeshInfoMap::IsBoundObject` |
| 0x3d1f50 | 2318 | `NavMeshInfoMap::SetDelete` |
| 0x3e36b0 | 1131 | `TESRace::InitializeData` |
| 0x3e5930 | 2327 | `TESRace::InitItemImpl` |
| 0x3f1550 | 1592 | `TESTopicInfo::Load` |
| 0x3f2180 | 300 | `TESTopicInfo::InitializeData` |
| 0x3f6400 | 283 | `BGSAcousticSpaceListener::RemoveEntity` |
| 0x3f6530 | 194 | `BGSAcousticSpaceListener::Entries_Clear` |
| 0x3fa6a0 | 1514 | `CellMopp::BuildLandCollision` |
| 0x40c220 | 2555 | `Clouds::Update` |
| 0x40f530 | 435 | `Precipitation::SetupMask` |
| 0x40f890 | 1582 | `Precipitation::PositionOcclusionCamera` |
| 0x411ec0 | 2174 | `Sky::Update` |
| 0x41f230 | 473 | `ActorValueOwner::GetShieldBashStagger` |
| 0x426b60 | 243 | `ArrowProjectile::ClearDataComponent` |
| 0x4323a0 | 260 | `bhkSPCollisionObject::AsTriShape` |
| 0x4396a0 | 391 | `Explosion::GetTextForParsedSubTag` |
| 0x49bc80 | 993 | `TESPackage::IsActorAtRefTarget` |
| 0x4b0c40 | 364 | `BSTempEffectSimpleDecal::~BSTempEffectSimpleDecal` |
| 0x4b3210 | 1078 | `BSTempEffectSimpleDecal::CollectTriangles` |
| 0x5282a0 | 1540 | `TESWaterReflections::UpdateActor` |
| 0x52afb0 | 4219 | `TESWaterSystem::AddWater` |
| 0x5363e0 | 400 | `BGSStoryManagerNodeBase::InitItemImpl` |
| 0x5384a0 | 615 | `BGSStoryManagerQuestNode::Load` |
| 0x5bcde0 | 1827 | `ActiveEffect::Update` |
| 0x5c0150 | 1448 | `DialogueMenu::SetTransform` |
| 0x5ce170 | 1492 | `MagicCaster::GetProjectileAndAimAngles` |
| 0x5e7630 | 834 | `ActorValueMeter::RegisterHUDComponent` |
| 0x5ef4c0 | 1727 | `MenuTopicManager::BeginDialogueWithPlayer` |
| 0x5efb90 | 599 | `MenuTopicManager::SetRootTopicInfo` |
| 0x5f1560 | 833 | `MenuTopicManager::StartGreeting` |
| 0x626380 | 1565 | `BGSSaveLoadManager::ProcessEvent` |
| 0x63f3d0 | 362 | `BGSCreatedObjectManager::DestroyEnchantment` |
| 0x642420 | 490 | `BSTEventSink_BGSCollisionSoundEvent_::Handle` |
| 0x64b650 | 331 | `ChainExplosion::Update` |
| 0x6565b0 | 1630 | `Main::Render` |
| 0x656e60 | 2751 | `Main::Draw` |
| 0x65b6c0 | 2213 | `Main::ReloadFormData` |
| 0x677a60 | 471 | `Actor::KillDying` |
| 0x688740 | 1103 | `Actor::UpdateProcessLevel` |
| 0x68a450 | 495 | `Actor::DoTrap2` |
| 0x696bc0 | 338 | `Actor::ProcessInWater` |
| 0x6a4030 | 274 | `Actor::GetLightLevel` |
| 0x6afd40 | 425 | `Actor::UnequipItem` |
| 0x6b1290 | 303 | `IAnimationGraphManagerHolder::PostChangeAnimationManager` |
| 0x6b5ce0 | 371 | `Actor::SetMaximumMovementSpeed` |
| 0x6b6600 | 271 | `Actor::PopulateGraphProjectsToLoad` |
| 0x6ca640 | 4557 | `TESObjectREFR::ProcessHitEvent` |
| 0x74c560 | 1607 | `PlayerCharacter::PickUpObject` |
| 0x757090 | 805 | `PlayerCharacter::UpdateDynamicDOF` |
| 0x7580c0 | 314 | `PlayerCharacter::GetCurrentShoutLevel` |
| 0x75f510 | 1033 | `PlayerCharacter::MoveToPositionInWorldSpace` |
| 0x760b50 | 667 | `PlayerCharacter::UpdateActor3DPosition` |
| 0x779410 | 1230 | `PlayerRegionState::Handle` |
| 0x7b0130 | 431 | `PlayerControls::DispatchInputEvent` |
| 0x7b3a80 | 191 | `SneakHandler::ProcessButton` |
| 0x7deca0 | 743 | `BarrierProjectile::Load3D` |
| 0x7f0690 | 396 | `Actor::GetStagger` |
| 0x7f09d0 | 1633 | `HitData::ApplyDamageReduction` |
| 0x7fa910 | 1201 | `Projectile::ProcessImpacts` |
| 0x7fb3b0 | 1838 | `Projectile::ReadFromSaveGame` |
| 0x80b950 | 271 | `CombatProjectileAimController::Update` |
| 0x80c980 | 1739 | `CombatProjectileAimController::UpdateAimSolution` |
| 0x80d1d0 | 681 | `CombatProjectileAimController::GetClampedAimTrackingPosition` |
| 0x834660 | 1225 | `CombatMagicCasterWard::CheckForThreat` |
| 0x909e00 | 385 | `Console::ExecuteCommand` |
| 0x90b9d0 | 359 | `Console::SetSelectedRef` |
| 0x9161c0 | 1540 | `hkpRagdollConstraintData::SetBodyToNotify` |
| 0x92cda0 | 136 | `MenuEventHandler::ProcessButton` |
| 0x961410 | 355 | `FavoritesHandler::ProcessKinect` |
| 0x961a90 | 829 | `MenuOpenHandler::ProcessKinect` |
| 0x962940 | 317 | `MessageBoxMenu::Create` |
| 0x9666f0 | 408 | `MistMenu::RotateLoadScreenModel` |
| 0x96b140 | 817 | `MenuEventHandler::ProcessThumbstick` |
| 0x96b4e0 | 741 | `MenuEventHandler::ProcessMouseMove` |
| 0x99f000 | 357 | `MapMenu::dtor` |
| 0xa00f50 | 288 | `papyrus::Actor::IsEquipped` |
| 0xcd7cc0 | 896 | `BSXAudio2Audio::CreateMonitor` |
| 0xcdadb0 | 792 | `BSXAudio2GameSound::dtor` |
| 0xcde4a0 | 502 | `Memory::Reallocate` |
| 0xcdf660 | 1511 | `ScrapHeap::Allocate` |
| 0xcf5a40 | 402 | `GFxValue::ObjectInterface::GetMember` |
| 0xcf7330 | 3121 | `GFxValue::ObjectInterface::SetDisplayInfo` |
| 0xd07f30 | 121 | `GFxResourceWeakLib::PinResource` |
| 0xd14b40 | 423 | `GASObject::Watch` |
| 0xd3e830 | 2095 | `GFxMovieRoot::ctor` |
| 0xd3f930 | 2154 | `GFxMovieRoot::~GFxMovieRoot` |
| 0xd4c720 | 327 | `GFxMovieDef::MemoryContextImpl::HeapLimit::OnExceedLimit` |
| 0xd51380 | 1966 | `GFxMovieRoot::Restart` |
| 0xd52f60 | 501 | `GFxMovieRoot::SetVariableArraySize` |
| 0xd629d0 | 600 | `GFxSprite::SetFrame` |
| 0xd672c0 | 284 | `GASMovieClipObject::Set__proto__` |
| 0xd956a0 | 681 | `NiControllerSequence::ResolveTransformInterpolators` |
| 0xe13130 | 318 | `BSWin32MouseDevice::Poll` |
| 0xebee50 | 773 | `BSFile::ReadWString` |
| 0xef1e50 | 704 | `BSTriShape::SaveBinary` |
| 0xef9cc0 | 1083 | `NiGeometryData::LoadBinary` |
| 0xf011e0 | 259 | `BSResourceNiBinaryStream::ctor` |
| 0xf012f0 | 444 | `BSResourceNiBinaryStream::ctor` |
| 0xf1f920 | 547 | `NiPick::PickObjects` |
| 0xf5a540 | 2185 | `NiControllerSequence::ResolveTransformInterpolators` |
| 0xfe2c80 | 861 | `BSMultiStreamInstanceTriShape::AddGroup` |
| 0xfe31b0 | 359 | `BSMultiStreamInstanceTriShape::AddQueuedGroupGIDBuffer` |
| 0xffcec0 | 2231 | `BSProceduralLightningController::Update` |
| 0x101ab30 | 1333 | `NiTriShape::CreateSkinPartitionBuffers` |
| 0x1170450 | 616 | `BSScaleformManager::IsValidName` |
| 0x1181790 | 1044 | `GFxDrawTextImpl::Display` |
| 0x11b4a80 | 656 | `BSMusicManager::Handle` |
| 0x1205300 | 396 | `BSPathBuilder::FindLoadedVirtualNodeRange` |
| 0x1205d20 | 2597 | `BSPathBuilder::RunRaycastSearch` |
| 0x1206750 | 3279 | `BSPathBuilder::BuildPath` |
| 0x1493250 | 1529 | `ObjectTypeInfo::ReleaseData` |
| 0x14ba380 | 2747 | `BSScript__Internal__VirtualMachine::AttemptFunctionCall` |
| 0x14bae50 | 866 | `BSLightingShaderMaterialLandscape::Ctor` |
| 0x14bc120 | 565 | `BSScript::Internal::VirtualMachine::ProcessObjectCleanup` |
| 0x14db610 | 419 | `Object::Dtor` |
| 0x150ee90 | 542 | `BSGeometry::AttachNearbyLights` |
| 0x1560d10 | 1107 | `BSBatchRenderer::GetOrCreateRenderPassIndex` |
| 0x156fee0 | 300 | `BSMeshLODTriShape::OnVisible` |
