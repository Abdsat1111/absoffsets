/*
 * Absoffsets — offsets.h
 * ______  ____     ____
 /\  _  \/\  _`\  /\  _`\
 \ \ \L\ \ \ \L\ \\ \,\L\_\
  \ \  __ \ \  _ <'\/_\__ \
   \ \ \/\ \ \ \L\ \ /\ \L\ \
    \ \_\ \_\ \____/ \ `\____\
     \/_/\/_/\/___/   \/_____/
 */

#pragma once

#include <cstdint>
#include <string>
namespace Offsets {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    namespace AdPlacement {
         inline constexpr uintptr_t Visible = 0x124;
    }

    namespace AirProperties {
         inline constexpr uintptr_t AirDensity = 0x18;
         inline constexpr uintptr_t GlobalWind = 0x3c;
    }

    namespace Alloc {
         inline constexpr uintptr_t DefaultArena = 0x93b2430;
         inline constexpr uintptr_t Malloc = 0x4f94a00;
         inline constexpr uintptr_t SharedAddRef = 0x77de70;
         inline constexpr uintptr_t SharedRelease = 0x752010;
    }

    namespace AnimationPlayer {
         inline constexpr uintptr_t IsActive = 0x142;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0xa0;
         inline constexpr uintptr_t Animator = 0xf8;
         inline constexpr uintptr_t IsPlaying = 0xa68;
         inline constexpr uintptr_t Length = 0x170;
         inline constexpr uintptr_t Looped = 0xcd;
         inline constexpr uintptr_t Priority = 0xb8;
         inline constexpr uintptr_t Speed = 0xbc;
         inline constexpr uintptr_t TimePosition = 0xc0;
         inline constexpr uintptr_t WeightCurrent = 0xc4;
         inline constexpr uintptr_t WeightTarget = 0xc8;
    }

    namespace Animator {
         inline constexpr uintptr_t ActiveAnimations = 0x940;
         inline constexpr uintptr_t RootMotion = 0x358;
         inline constexpr uintptr_t RootMotionWeight = 0x388;
    }

    namespace AssetContentMap {
         inline constexpr uintptr_t BucketShift = 0xc;
         inline constexpr uintptr_t Control = 0x18;
         inline constexpr uintptr_t Destroy = 0xcb60c0;
         inline constexpr uintptr_t Size = 0x0;
         inline constexpr uintptr_t SlotKey = 0x0;
         inline constexpr uintptr_t SlotStride = 0x50;
         inline constexpr uintptr_t SlotValue = 0x20;
         inline constexpr uintptr_t Slots = 0x20;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0xa0;
         inline constexpr uintptr_t Decay = 0xac;
         inline constexpr uintptr_t Density = 0xb8;
         inline constexpr uintptr_t Glare = 0xbc;
         inline constexpr uintptr_t Haze = 0xc0;
         inline constexpr uintptr_t Offset = 0xc4;
    }

    namespace Attachment {
         inline constexpr uintptr_t Position = 0xac;
         inline constexpr uintptr_t Visible = 0xc4;
    }

    namespace Attribute {
         inline constexpr uintptr_t Key = 0x0;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t Size = 0x58;
         inline constexpr uintptr_t Stride = 0x58;
         inline constexpr uintptr_t ToNext = 0x58;
         inline constexpr uintptr_t ToNextAlt = 0x4;
         inline constexpr uintptr_t ToNextValue = 0x18;
         inline constexpr uintptr_t ToValue = 0x18;
         inline constexpr uintptr_t ToValueAlt = 0x18;
         inline constexpr uintptr_t Type = 0x8;
         inline constexpr uintptr_t TypeDescriptor = 0x8;
         inline constexpr uintptr_t Value = 0x18;
         inline constexpr uintptr_t VariantDescriptor = 0x10;
    }

    namespace AttributeBoolean {
         inline constexpr uintptr_t DescriptorRva = 0x9381d20;
         inline constexpr uintptr_t VariantRva = 0x92b14b0;
    }

    namespace AttributeNumber {
         inline constexpr uintptr_t DescriptorRva = 0x9381e60;
         inline constexpr uintptr_t VariantRva = 0x92b1858;
    }

    namespace AttributeString {
         inline constexpr uintptr_t DescriptorRva = 0x9381eb0;
         inline constexpr uintptr_t VariantRva = 0x92b12e0;
    }

    namespace Attributes {
         inline constexpr uintptr_t DenseCapacity = 0x14;
         inline constexpr uintptr_t DenseCount = 0x10;
         inline constexpr uintptr_t DenseEntries = 0x8;
         inline constexpr uintptr_t DictionaryMode = 0x0;
         inline constexpr uintptr_t EntryStride = 0x58;
         inline constexpr uintptr_t InstanceProperties = 0x38;
         inline constexpr uintptr_t ListBegin = 0x28;
         inline constexpr uintptr_t ListEnd = 0x8;
         inline constexpr uintptr_t MapPointer = 0x20;
         inline constexpr uintptr_t OrderedEntriesBase = 0x28;
         inline constexpr uintptr_t OrderedEntriesEnd = 0x8;
         inline constexpr uintptr_t OrderedEntriesStride = 0x58;
         inline constexpr uintptr_t SlotDictionaryPointer = 0x20;
         inline constexpr uintptr_t SlotKey = 0x0;
         inline constexpr uintptr_t SlotKeyOffset = 0xd;
         inline constexpr uintptr_t SlotKeyWidth = 0x5;
         inline constexpr uintptr_t SlotStride = 0x4;
         inline constexpr uintptr_t SparseCapacity = 0xc;
         inline constexpr uintptr_t SparseCount = 0x8;
         inline constexpr uintptr_t SparseEntries = 0x28;
         inline constexpr uintptr_t Stride = 0x58;
         inline constexpr uintptr_t ValueOffset = 0x18;
    }

    namespace AttributesMap {
         inline constexpr uintptr_t Attributes = 0x8;
         inline constexpr uintptr_t Length = 0x10;
    }

    namespace AudioStreamReader {
         inline constexpr uintptr_t SampleRate = 0x120;
    }

    namespace AudioStreamWriter {
         inline constexpr uintptr_t SampleRate = 0x120;
    }

    namespace BTools {
         inline constexpr uintptr_t MouseCommandWorkspace = 0x50;
         inline constexpr uintptr_t WorkspaceCurrentCommand = 0x8b0;
         inline constexpr uintptr_t WorkspaceStickyCommand = 0x8c0;
    }

    namespace BasePart {
         inline constexpr uintptr_t CastShadow = 0x120;
         inline constexpr uintptr_t ClusterNode = 0x180;
         inline constexpr uintptr_t Color3 = 0x11c;
         inline constexpr uintptr_t LocalTransparencyModifier = 0xf0;
         inline constexpr uintptr_t Locked = 0x121;
         inline constexpr uintptr_t Massless = 0x122;
         inline constexpr uintptr_t Primitive = 0x178;
         inline constexpr uintptr_t PrimitiveStructureOverlap = 0x178;
         inline constexpr uintptr_t Reflectance = 0xf4;
         inline constexpr uintptr_t Shape = 0x1c0;
         inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x148;
         inline constexpr uintptr_t Attachment1 = 0x158;
         inline constexpr uintptr_t Brightness = 0x168;
         inline constexpr uintptr_t CurveSize0 = 0x16c;
         inline constexpr uintptr_t CurveSize1 = 0x170;
         inline constexpr uintptr_t LightEmission = 0x174;
         inline constexpr uintptr_t LightInfluence = 0x178;
         inline constexpr uintptr_t Texture = 0x128;
         inline constexpr uintptr_t TextureLength = 0x184;
         inline constexpr uintptr_t TextureSpeed = 0x18c;
         inline constexpr uintptr_t Width0 = 0x190;
         inline constexpr uintptr_t Width1 = 0x194;
         inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
         inline constexpr uintptr_t Adornee = 0x510;
         inline constexpr uintptr_t CurrentDistance = 0x574;
    }

    namespace BlockMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Size = 0xa4;
         inline constexpr uintptr_t Threshold = 0xa8;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Size = 0xa0;
    }

    namespace BoolValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Builtins {
         inline constexpr uintptr_t cancel = 0x21ad480;
         inline constexpr uintptr_t close = 0x25440b0;
         inline constexpr uintptr_t closecont = 0x2545370;
         inline constexpr uintptr_t defer = 0x21ac500;
         inline constexpr uintptr_t desynchronize = 0x21ab7e0;
         inline constexpr uintptr_t gcinfo = 0x2515470;
         inline constexpr uintptr_t pcall = 0x2517640;
         inline constexpr uintptr_t pcallcont = 0x25176b0;
         inline constexpr uintptr_t resume = 0x2542f80;
         inline constexpr uintptr_t resumecont = 0x2542fe0;
         inline constexpr uintptr_t script = 0x0;
         inline constexpr uintptr_t shared = 0x0;
         inline constexpr uintptr_t spawn = 0x21a5190;
         inline constexpr uintptr_t synchronize = 0x21ab2a0;
         inline constexpr uintptr_t task_delay = 0x21acef0;
         inline constexpr uintptr_t task_spawn = 0x21ac9e0;
         inline constexpr uintptr_t task_wait = 0x21ad1f0;
         inline constexpr uintptr_t xpcall = 0x2517a80;
         inline constexpr uintptr_t xpcallcont = 0x2517c50;
    }

    namespace ByteCode {
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace Bytecode {
         inline constexpr uintptr_t OpcodeAuxTable = 0x831ff4e;
         inline constexpr uintptr_t OpcodeLookupTable = 0x77eaa60;
         inline constexpr uintptr_t OpcodePermutation = 0x77eaa60;
    }

    namespace CCRakNetBase {
         inline constexpr uintptr_t VTableRva = 0x75b33c0;
    }

    namespace CCRakNetSlidingWindow {
         inline constexpr uintptr_t VTableRva = 0x75b34c8;
    }

    namespace CCRakNetSlidingWindow2 {
         inline constexpr uintptr_t VTableRva = 0x75b32b8;
    }

    namespace CClosure {
         inline constexpr uintptr_t Cont = 0x20;
         inline constexpr uintptr_t Debugname = 0x18;
         inline constexpr uintptr_t Env = 0x10;
         inline constexpr uintptr_t F = 0x28;
         inline constexpr uintptr_t GcList = 0x8;
         inline constexpr uintptr_t Impl = 0x28;
         inline constexpr uintptr_t IsC = 0x5;
         inline constexpr uintptr_t Name = 0x18;
         inline constexpr uintptr_t Nupvalues = 0x6;
         inline constexpr uintptr_t Stride = 0x30;
         inline constexpr uintptr_t Upvals = 0x30;
    }

    namespace CachedItem {
         inline constexpr uintptr_t FileMeshData = 0x28;
    }

    namespace CallInfo {
         inline constexpr uintptr_t Base = 0x0;
         inline constexpr uintptr_t Flags = 0x2c;
         inline constexpr uintptr_t Func = 0x8;
         inline constexpr uintptr_t NResults = 0x28;
         inline constexpr uintptr_t P = 0x18;
         inline constexpr uintptr_t Proto = 0x18;
         inline constexpr uintptr_t SavedPC = 0x20;
         inline constexpr uintptr_t Size = 0x30;
         inline constexpr uintptr_t Top = 0x10;
    }

    namespace CallbackChain {
         inline constexpr uintptr_t FunctionImpl = 0x18;
         inline constexpr uintptr_t HolderObject = 0x58;
         inline constexpr uintptr_t LambdaLiveRef = 0x10;
         inline constexpr uintptr_t LiveRefAlive = 0x10;
         inline constexpr uintptr_t LiveRefThread = 0x20;
         inline constexpr uintptr_t LiveRefValueRef = 0x2c;
    }

    namespace CallbackDesc {
         inline constexpr uintptr_t InstanceOffset = 0xb8;
         inline constexpr uintptr_t IsAsync = 0x80;
    }

    namespace Camera {
         inline constexpr uintptr_t CameraSubject = 0xb0;
         inline constexpr uintptr_t CameraType = 0x120;
         inline constexpr uintptr_t FieldOfView = 0x128;
         inline constexpr uintptr_t Focus = 0xf0;
         inline constexpr uintptr_t HeadScale = 0x130;
         inline constexpr uintptr_t ImagePlaneDepth = 0x2cc;
         inline constexpr uintptr_t NearPlaneZ = 0x138;
         inline constexpr uintptr_t Position = 0xe4;
         inline constexpr uintptr_t Rotation = 0xc0;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportInt16 = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x2c4;
    }

    namespace Capabilities {
         inline constexpr uintptr_t GetCapabilities = 0x1ded120;
         inline constexpr uintptr_t MaxIdentity = 0xe;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseTextureId = 0xb0;
         inline constexpr uintptr_t BodyPart = 0x130;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace Chat {
         inline constexpr uintptr_t IsFocused = 0x98;
    }

    namespace ChatInputBarConfiguration {
         inline constexpr uintptr_t AbsolutePosition = 0x110;
         inline constexpr uintptr_t IsFocused = 0x126;
    }

    namespace ChunkMeshShape {
         inline constexpr uintptr_t IndexPtr = 0x38;
         inline constexpr uintptr_t TriangleCount = 0x40;
         inline constexpr uintptr_t VTableRva = 0x7532b38;
         inline constexpr uintptr_t VertexCount = 0x30;
         inline constexpr uintptr_t VertexPtr = 0x20;
    }

    namespace ClassDescriptor {
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t Creator = 0x240;
         inline constexpr uintptr_t EventDescriptors = 0x88;
         inline constexpr uintptr_t FunctionDescriptors = 0xd0;
         inline constexpr uintptr_t PropertyDescriptors = 0x40;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MouseIcon = 0xb0;
    }

    namespace ClientBuild {
         inline constexpr uintptr_t EntityDrawRva = 0x62e9ead;
         inline constexpr uintptr_t EntitySubmitRva = 0x62eaa50;
         inline constexpr uintptr_t MergeFlag = 0x78;
    }

    namespace ClientReplicator {
         inline constexpr uintptr_t Connection = 0x0; // unresolved
    }

    namespace Closure {
         inline constexpr uintptr_t Debugname = 0x18;
         inline constexpr uintptr_t Env = 0x10;
         inline constexpr uintptr_t StackSize = 0x3;
         inline constexpr uintptr_t c_f = 0x28;
         inline constexpr uintptr_t cont = 0x20;
         inline constexpr uintptr_t debugname = 0x18;
         inline constexpr uintptr_t env = 0x10;
         inline constexpr uintptr_t gclist = 0x8;
         inline constexpr uintptr_t isC = 0x5;
         inline constexpr uintptr_t is_c = 0x5;
         inline constexpr uintptr_t nupvalues = 0x6;
         inline constexpr uintptr_t proto = 0x18;
         inline constexpr uintptr_t size = 0x30;
         inline constexpr uintptr_t stacksize = 0x3;
    }

    namespace Clothing {
         inline constexpr uintptr_t Color3 = 0x108;
         inline constexpr uintptr_t Template = 0xe8;
    }

    namespace CloudClientService {
         inline constexpr uintptr_t IsCloudClient = 0xb8;
         inline constexpr uintptr_t SessionTimeLimit = 0xb0;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Brightness = 0xdc;
         inline constexpr uintptr_t Contrast = 0xe4;
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Saturation = 0xe8;
         inline constexpr uintptr_t TintColor = 0xd0;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t TonemapperPreset = 0xa0;
    }

    namespace Connection {
         inline constexpr uintptr_t App = 0xa40;
         inline constexpr uintptr_t Disconnect = 0x4fa8350;
         inline constexpr uintptr_t Free = 0x4fa9860;
         inline constexpr uintptr_t enabled = 0x20;
         inline constexpr uintptr_t next = 0x10;
         inline constexpr uintptr_t slot_wrapper = 0x30;
    }

    namespace Context {
         inline constexpr uintptr_t PrimitivePoolPtr = 0xf8;
    }

    namespace Core {
         inline constexpr uintptr_t OperatorDelete = 0x4f94a00;
    }

    namespace Creator {
         inline constexpr uintptr_t HighlightSingleton = 0x9321aa0;
         inline constexpr uintptr_t MapEnd = 0x8c10340;
         inline constexpr uintptr_t MapStart = 0x8c10338;
    }

    namespace CylinderMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace D3D11Context {
         inline constexpr uintptr_t ClearRenderTargetView = 0x32;
         inline constexpr uintptr_t Draw = 0xd;
         inline constexpr uintptr_t GSSetShader = 0x17;
         inline constexpr uintptr_t IAGetInputLayout = 0x4e;
         inline constexpr uintptr_t IAGetPrimitiveTopology = 0x53;
         inline constexpr uintptr_t IASetInputLayout = 0x11;
         inline constexpr uintptr_t IASetPrimitiveTopology = 0x18;
         inline constexpr uintptr_t OMGetBlendState = 0x5b;
         inline constexpr uintptr_t OMGetDepthStencilState = 0x5c;
         inline constexpr uintptr_t OMGetRenderTargets = 0x59;
         inline constexpr uintptr_t OMSetBlendState = 0x23;
         inline constexpr uintptr_t OMSetDepthStencilState = 0x24;
         inline constexpr uintptr_t OMSetRenderTargets = 0x21;
         inline constexpr uintptr_t PSGetConstantBuffers = 0x4d;
         inline constexpr uintptr_t PSGetSamplers = 0x4b;
         inline constexpr uintptr_t PSGetShader = 0x4a;
         inline constexpr uintptr_t PSGetShaderResources = 0x49;
         inline constexpr uintptr_t PSSetConstantBuffers = 0x10;
         inline constexpr uintptr_t PSSetSamplers = 0xa;
         inline constexpr uintptr_t PSSetShader = 0x9;
         inline constexpr uintptr_t PSSetShaderResources = 0x8;
         inline constexpr uintptr_t RSGetState = 0x5e;
         inline constexpr uintptr_t RSGetViewports = 0x5f;
         inline constexpr uintptr_t RSSetState = 0x2b;
         inline constexpr uintptr_t RSSetViewports = 0x2c;
         inline constexpr uintptr_t UpdateSubresource = 0x30;
         inline constexpr uintptr_t VSGetShader = 0x4c;
         inline constexpr uintptr_t VSSetShader = 0xb;
    }

    namespace D3D11Device {
         inline constexpr uintptr_t CreateBlendState = 0x14;
         inline constexpr uintptr_t CreateBuffer = 0x3;
         inline constexpr uintptr_t CreateDepthStencilState = 0x15;
         inline constexpr uintptr_t CreatePixelShader = 0xf;
         inline constexpr uintptr_t CreateRasterizerState = 0x16;
         inline constexpr uintptr_t CreateRenderTargetView = 0x9;
         inline constexpr uintptr_t CreateSamplerState = 0x17;
         inline constexpr uintptr_t CreateShaderResourceView = 0x7;
         inline constexpr uintptr_t CreateTexture2D = 0x5;
         inline constexpr uintptr_t CreateVertexShader = 0xc;
    }

    namespace DataModel {
         inline constexpr uintptr_t Children = 0x70;
         inline constexpr uintptr_t CreatorId = 0x198;
         inline constexpr uintptr_t EngineContext = 0x8f8;
         inline constexpr uintptr_t FakeDataModelToDataModel = 0x1f8;
         inline constexpr uintptr_t GameId = 0x1a0;
         inline constexpr uintptr_t GameLoaded = 0x670;
         inline constexpr uintptr_t InParallelPhase = 0x10;
         inline constexpr uintptr_t JobId = 0x108;
         inline constexpr uintptr_t PlaceId = 0x1a8;
         inline constexpr uintptr_t PlaceVersion = 0x1c4;
         inline constexpr uintptr_t PrimitiveCount = 0x460;
         inline constexpr uintptr_t ScriptContext = 0x440;
         inline constexpr uintptr_t ServerIP = 0x5d0;
         inline constexpr uintptr_t ToRenderView1 = 0x1e0;
         inline constexpr uintptr_t ToRenderView2 = 0x8;
         inline constexpr uintptr_t ToRenderView3 = 0x28;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace Decal {
         inline constexpr uintptr_t Texture = 0x1c8;
         inline constexpr uintptr_t Transparency = 0x278;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t FarIntensity = 0xa0;
         inline constexpr uintptr_t FocusDistance = 0xa4;
         inline constexpr uintptr_t InFocusRadius = 0xa8;
         inline constexpr uintptr_t NearIntensity = 0xac;
    }

    namespace Descriptor {
         inline constexpr uintptr_t Name = 0x8;
    }

    namespace DeviceContextD3D11 {
         inline constexpr uintptr_t CtxPtr = 0x18;
         inline constexpr uintptr_t DrawByDescSlot = 0x1b;
         inline constexpr uintptr_t DrawSlot = 0x1c;
         inline constexpr uintptr_t SetProgramCallerStep = 0x40;
         inline constexpr uintptr_t SetProgramPsRet = 0x3317084;
         inline constexpr uintptr_t SetProgramSlot = 0xa;
         inline constexpr uintptr_t VTableRva = 0x75b4dd0;
    }

    namespace DeviceD3D11Gfx {
         inline constexpr uintptr_t ContextObj = 0x1f0;
         inline constexpr uintptr_t ContextObjVtableRva = 0x75b4dd0;
         inline constexpr uintptr_t ContextPtr = 0x198;
         inline constexpr uintptr_t DevicePtr = 0x190;
         inline constexpr uintptr_t SwapChainPtr = 0x80;
         inline constexpr uintptr_t VTableRva = 0x75b4bf0;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x188;
         inline constexpr uintptr_t CursorIcon = 0xb0;
         inline constexpr uintptr_t MaxActivationDistance = 0xd0;
         inline constexpr uintptr_t MaxDragAngle = 0x270;
         inline constexpr uintptr_t MaxDragTranslation = 0x234;
         inline constexpr uintptr_t MaxForce = 0x274;
         inline constexpr uintptr_t MaxTorque = 0x278;
         inline constexpr uintptr_t MinDragAngle = 0x27c;
         inline constexpr uintptr_t MinDragTranslation = 0x240;
         inline constexpr uintptr_t ReferenceInstance = 0x1b8;
         inline constexpr uintptr_t Responsiveness = 0x288;
    }

    namespace DxgiSwapChain {
         inline constexpr uintptr_t GetBuffer = 0x9;
         inline constexpr uintptr_t Present = 0x8;
    }

    namespace ESP {
         inline constexpr uintptr_t VtblISMesh = 0x746c0c0;
         inline constexpr uintptr_t VtblITruss = 0x743d4f8;
         inline constexpr uintptr_t VtblITruss2 = 0x743d538;
         inline constexpr uintptr_t VtblInstanced2 = 0x7618058;
    }

    namespace EncTypes {
         inline constexpr uintptr_t Plain = 0x0;
         inline constexpr uintptr_t TStringHash = 0x1;
    }

    namespace Engine {
         inline constexpr uintptr_t GetFFlag = 0x4fd3040;
         inline constexpr uintptr_t SetFFlag = 0x4fd2540;
    }

    namespace EngineWallcheck {
         inline constexpr uintptr_t BoundFnOffset = 0xb0;
         inline constexpr uintptr_t KernelVtableRva = 0x7533540;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad36b0;
         inline constexpr uintptr_t RaycastWorkerRva = 0x160c380;
         inline constexpr uintptr_t RealWrapperRva = 0xa80730;
    }

    namespace ExtraSpace {
         inline constexpr uintptr_t Capabilities = 0x98;
         inline constexpr uintptr_t Identity = 0x58;
         inline constexpr uintptr_t RequireBypass = 0x58d;
    }

    namespace FFlags {
         inline constexpr uintptr_t DebugDisableFastClusterOcclusionCulling = 0x86f3a48;
         inline constexpr uintptr_t DebugDisableModelClusterOcclusionCulling = 0x86f3d48;
         inline constexpr uintptr_t EnableLoadModule = 0x86c13a0;
         inline constexpr uintptr_t FFlagPointer = 0x30;
         inline constexpr uintptr_t GameNetCompressionLodByteBudgetThresholdPct = 0x87055c0;
         inline constexpr uintptr_t List = 0x8b05b58;
         inline constexpr uintptr_t PhysicsSenderMaxBandwidthBps = 0x8703e80;
         inline constexpr uintptr_t PhysicsSenderMaxBandwidthBpsScaling = 0x8703e68;
         inline constexpr uintptr_t S2PhysicsSenderRate = 0x86be840;
         inline constexpr uintptr_t ToFlag = 0x30;
         inline constexpr uintptr_t ToValue = 0x20;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x940f410;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace FastCluster {
         inline constexpr uintptr_t BindingSubobject = 0x8;
         inline constexpr uintptr_t EntityBegin = 0x48;
         inline constexpr uintptr_t EntityEnd = 0x50;
         inline constexpr uintptr_t MaterialColor = 0x24;
         inline constexpr uintptr_t MaterialFillMode = 0x1c;
         inline constexpr uintptr_t MaterialFlags = 0x10;
         inline constexpr uintptr_t MaterialMatFlags = 0x18;
         inline constexpr uintptr_t MaterialParam = 0x4;
         inline constexpr uintptr_t MaterialStride = 0x88;
         inline constexpr uintptr_t SubVTableRva = 0x7619548;
         inline constexpr uintptr_t Subobject = 0x90;
         inline constexpr uintptr_t TechniqueBegin = 0x138;
         inline constexpr uintptr_t TechniqueEnd = 0x140;
         inline constexpr uintptr_t VTableRva = 0x7619688;
         inline constexpr uintptr_t VTableRvaAlt = 0x7619688;
         inline constexpr uintptr_t VTableRvaSub = 0x7619548;
    }

    namespace FastClusterBinding {
         inline constexpr uintptr_t Cluster = 0x60;
         inline constexpr uintptr_t Owner = 0x68;
         inline constexpr uintptr_t OwnerCommunity = 0x70;
         inline constexpr uintptr_t VTableRva = 0x761a4d0;
    }

    namespace FastClusterEntity {
         inline constexpr uintptr_t AlphaByte = 0xb4;
         inline constexpr uintptr_t BBoxMaxX = 0xa4;
         inline constexpr uintptr_t BBoxMaxY = 0xa8;
         inline constexpr uintptr_t BBoxMaxZ = 0xac;
         inline constexpr uintptr_t BBoxMinX = 0x98;
         inline constexpr uintptr_t BBoxMinY = 0x9c;
         inline constexpr uintptr_t BBoxMinZ = 0xa0;
         inline constexpr uintptr_t ContextPtr = 0x8;
         inline constexpr uintptr_t DecalMaterialPtr = 0x48;
         inline constexpr uintptr_t MaterialPtr = 0x20;
         inline constexpr uintptr_t PrimitiveIndexArrayEnd = 0x88;
         inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
         inline constexpr uintptr_t RenderQueueId = 0x10;
         inline constexpr uintptr_t TechniqueArrayPtr = 0x20;
         inline constexpr uintptr_t VTableRva = 0x761a5b0;
    }

    namespace FastClusterEntityContext {
         inline constexpr uintptr_t PrimitivePoolPtr = 0xf8;
    }

    namespace FastClusterEntityPrimitivePool {
         inline constexpr uintptr_t ArrayBase = 0x10;
    }

    namespace FastClusterEntityPrimitiveRecord {
         inline constexpr uintptr_t Stride = 0x18;
    }

    namespace FastClusterEntity__Cluster {
         inline constexpr uintptr_t VTableRva = 0x7619688;
         inline constexpr uintptr_t VTableRva = 0x7619688;
    }

    namespace FileMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace FileMeshData {
         inline constexpr uintptr_t AABBMax = 0x18c;
         inline constexpr uintptr_t AABBMin = 0x180;
         inline constexpr uintptr_t AabbMax = 0x18c;
         inline constexpr uintptr_t AabbMin = 0x180;
         inline constexpr uintptr_t Faces = 0x30;
         inline constexpr uintptr_t FacesEnd = 0x38;
         inline constexpr uintptr_t Vertices = 0x0;
         inline constexpr uintptr_t VerticesEnd = 0x8;
    }

    namespace Fire {
         inline constexpr uintptr_t FireProximityPrompt = 0x3b5d480;
    }

    namespace Fires {
         inline constexpr uintptr_t FireTouchInterest = 0x155f5d0;
    }

    namespace FlagsReg {
         inline constexpr uintptr_t NodeNext = 0x0;
    }

    namespace FriendService {
         inline constexpr uintptr_t BucketBase = 0x2d0;
         inline constexpr uintptr_t Mask = 0x268;
         inline constexpr uintptr_t NodeStatus = 0x20;
         inline constexpr uintptr_t NodeUser1 = 0x10;
         inline constexpr uintptr_t NodeUser2 = 0x18;
         inline constexpr uintptr_t Sentinel = 0x240;
         inline constexpr uintptr_t VTableRva = 0x75d1f08;
         inline constexpr uintptr_t Vtable = 0x75d1f08;
    }

    namespace FunctionDescriptor {
         inline constexpr uintptr_t Function = 0xb0;
    }

    namespace Functions {
         inline constexpr uintptr_t Clone = 0x15420d0;
         inline constexpr uintptr_t Delay = 0x21a3230;
         inline constexpr uintptr_t Destroy = 0x15420f0;
         inline constexpr uintptr_t ElapsedTime = 0x21a3950;
         inline constexpr uintptr_t FindFirstAncestorWhichIsA = 0x5d5d90;
         inline constexpr uintptr_t FindFirstChildOfClass = 0x5d5fb0;
         inline constexpr uintptr_t FindPartOnRay = 0xa89160;
         inline constexpr uintptr_t FindPartOnRayWithIgnoreList = 0xa891e0;
         inline constexpr uintptr_t FindPartOnRayWithWhitelist = 0xa89270;
         inline constexpr uintptr_t FireAllClients = 0x3fe4c00;
         inline constexpr uintptr_t FireClient = 0x3fe49e0;
         inline constexpr uintptr_t FireServer = 0xa06f30;
         inline constexpr uintptr_t PluginManager = 0x21a40a0;
         inline constexpr uintptr_t Print = 0x1da7d10;
         inline constexpr uintptr_t RaisePropertyChanged = 0xb4f900;
         inline constexpr uintptr_t Raycast = 0xa80730;
         inline constexpr uintptr_t ScriptContextResume = 0x20ea610;
         inline constexpr uintptr_t SetParent = 0xa7ac9c;
         inline constexpr uintptr_t SetParentInternal = 0x1df9c30;
         inline constexpr uintptr_t Shapecast = 0xa81f50;
         inline constexpr uintptr_t Spawn = 0x21a5190;
         inline constexpr uintptr_t Stats = 0x21a5890;
         inline constexpr uintptr_t TaskDefer = 0x21ac500;
         inline constexpr uintptr_t TaskDelay = 0x21acef0;
         inline constexpr uintptr_t TaskSpawn = 0x21ac9e0;
         inline constexpr uintptr_t TaskWait = 0x21ad1f0;
         inline constexpr uintptr_t UserSettings = 0x21a60d0;
         inline constexpr uintptr_t Version = 0x21a6540;
         inline constexpr uintptr_t Wait = 0x21a6630;
         inline constexpr uintptr_t assert = 0x2517490;
         inline constexpr uintptr_t collectgarbage = 0x21a2960;
         inline constexpr uintptr_t create = 0x2543770;
         inline constexpr uintptr_t delay = 0x21a3230;
         inline constexpr uintptr_t elapsedTime = 0x21a3950;
         inline constexpr uintptr_t error = 0x25127a0;
         inline constexpr uintptr_t finally = 0x2545440;
         inline constexpr uintptr_t gcinfo = 0x2515470;
         inline constexpr uintptr_t getfenv = 0x25142b0;
         inline constexpr uintptr_t getmetatable = 0x25136e0;
         inline constexpr uintptr_t isyieldable = 0x2544020;
         inline constexpr uintptr_t loadstring = 0x21a39d0;
         inline constexpr uintptr_t luaD_Throw = 0x2525020;
         inline constexpr uintptr_t luaL_argerror = 0x24d03f0;
         inline constexpr uintptr_t luaL_error = 0x24d1410;
         inline constexpr uintptr_t luaO_pushfstring = 0x7f3f20;
         inline constexpr uintptr_t newproxy = 0x2518090;
         inline constexpr uintptr_t next = 0x25169f0;
         inline constexpr uintptr_t print = 0x2512350;
         inline constexpr uintptr_t printidentity = 0x21a45e0;
         inline constexpr uintptr_t rawequal = 0x25145a0;
         inline constexpr uintptr_t rawget = 0x25146b0;
         inline constexpr uintptr_t rawlen = 0x25153d0;
         inline constexpr uintptr_t rawset = 0x2514c30;
         inline constexpr uintptr_t require = 0x21a46e0;
         inline constexpr uintptr_t running = 0x2543fb0;
         inline constexpr uintptr_t select = 0x2517540;
         inline constexpr uintptr_t setfenv = 0x2514370;
         inline constexpr uintptr_t setmetatable = 0x2513870;
         inline constexpr uintptr_t settings = 0x21a4cb0;
         inline constexpr uintptr_t spawn = 0x21a5190;
         inline constexpr uintptr_t stats = 0x21a5890;
         inline constexpr uintptr_t status = 0x2542410;
         inline constexpr uintptr_t tick = 0x21a5e00;
         inline constexpr uintptr_t time = 0x21a5e80;
         inline constexpr uintptr_t tonumber = 0x2512410;
         inline constexpr uintptr_t tostring = 0x2518030;
         inline constexpr uintptr_t type = 0x2515490;
         inline constexpr uintptr_t typeof = 0x2515f40;
         inline constexpr uintptr_t version = 0x21a6540;
         inline constexpr uintptr_t wait = 0x21a6630;
         inline constexpr uintptr_t warn = 0x21a6800;
         inline constexpr uintptr_t wrap = 0x2543ce0;
         inline constexpr uintptr_t yield = 0x2543f50;
    }

    namespace GCObject {
         inline constexpr uintptr_t FIXEDBIT = 0x2;
         inline constexpr uintptr_t Tt = 0x0;
         inline constexpr uintptr_t gclist = 0x60;
         inline constexpr uintptr_t marked = 0x2;
         inline constexpr uintptr_t memcat = 0x1;
         inline constexpr uintptr_t tt = 0x0;
    }

    namespace GeometryD3D11 {
         inline constexpr uintptr_t VTableRva = 0x75b5148;
    }

    namespace GlobalState {
         inline constexpr uintptr_t AllocCb = 0x6d0;
         inline constexpr uintptr_t AllocCb2 = 0x6d0;
         inline constexpr uintptr_t AllocFn = 0x30;
         inline constexpr uintptr_t AllocUd = 0x38;
         inline constexpr uintptr_t BuiltinPcall = 0x5478;
         inline constexpr uintptr_t BuiltinXpcall = 0x5480;
         inline constexpr uintptr_t CbUserThread = 0x6c8;
         inline constexpr uintptr_t CurrentWhite = 0x12;
         inline constexpr uintptr_t EmbedderGcCb = 0x4c60;
         inline constexpr uintptr_t FreePages = 0x1f8;
         inline constexpr uintptr_t GCGoal = 0x60;
         inline constexpr uintptr_t GCStepMul = 0x64;
         inline constexpr uintptr_t GcDebt = 0x8;
         inline constexpr uintptr_t GcState = 0x11;
         inline constexpr uintptr_t GcStepCb = 0x688;
         inline constexpr uintptr_t Gray = 0x18;
         inline constexpr uintptr_t GrayAgain = 0x28;
         inline constexpr uintptr_t MT = 0x448;
         inline constexpr uintptr_t MainThread = 0x1e8;
         inline constexpr uintptr_t MemcatSizes = 0x3848;
         inline constexpr uintptr_t Registry = 0x620;
         inline constexpr uintptr_t RegistryFree = 0x630;
         inline constexpr uintptr_t ScratchValue = 0x610;
         inline constexpr uintptr_t Strt = 0x40;
         inline constexpr uintptr_t StrtNuse = 0x50;
         inline constexpr uintptr_t StrtSize = 0x40;
         inline constexpr uintptr_t StrtStride = 0x150;
         inline constexpr uintptr_t StrtSweepIdx = 0x3840;
         inline constexpr uintptr_t SweepGC = 0x70;
         inline constexpr uintptr_t SweepGCList = 0x70;
         inline constexpr uintptr_t TotalBytes = 0x8;
         inline constexpr uintptr_t TypeMetatables = 0x448;
         inline constexpr uintptr_t TypeNames = 0x448;
         inline constexpr uintptr_t UdataMeta = 0x4848;
         inline constexpr uintptr_t Weak = 0x20;
         inline constexpr uintptr_t WeakRegistry = 0x4c48;
         inline constexpr uintptr_t frealloc = 0x30;
         inline constexpr uintptr_t mt = 0x448;
         inline constexpr uintptr_t pseudotemp = 0x610;
         inline constexpr uintptr_t registry = 0x620;
         inline constexpr uintptr_t tmname = 0x3a0;
         inline constexpr uintptr_t totalbytes = 0x8;
         inline constexpr uintptr_t ttname = 0x448;
         inline constexpr uintptr_t ud = 0x38;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0xf4;
         inline constexpr uintptr_t AbsolutePositionCommunity = 0xf4;
         inline constexpr uintptr_t AbsoluteRotation = 0xd0;
         inline constexpr uintptr_t AbsoluteSize = 0xfc;
    }

    namespace GuiObject {
         inline constexpr uintptr_t Active = 0x340;
         inline constexpr uintptr_t AnchorPoint = 0x2f0;
         inline constexpr uintptr_t AutomaticSize = 0x2f8;
         inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
         inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
         inline constexpr uintptr_t BorderColor3 = 0x2e4;
         inline constexpr uintptr_t BorderMode = 0x300;
         inline constexpr uintptr_t BorderSizePixel = 0x304;
         inline constexpr uintptr_t ClipsDescendants = 0x341;
         inline constexpr uintptr_t GuiState = 0x310;
         inline constexpr uintptr_t Image = 0x670;
         inline constexpr uintptr_t ImageRectOffset = 0x7c4;
         inline constexpr uintptr_t Interactable = 0x343;
         inline constexpr uintptr_t LayoutOrder = 0x314;
         inline constexpr uintptr_t Position = 0x2a8;
         inline constexpr uintptr_t RichText = 0x7d0;
         inline constexpr uintptr_t Rotation = 0x32c;
         inline constexpr uintptr_t RotationCommunity = 0x32c;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x260;
         inline constexpr uintptr_t Selectable = 0x344;
         inline constexpr uintptr_t SelectionOrder = 0x330;
         inline constexpr uintptr_t Size = 0x2c8;
         inline constexpr uintptr_t SizeConstraint = 0x338;
         inline constexpr uintptr_t Text = 0xa38;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t Visible = 0x345;
         inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace GuiService {
         inline constexpr uintptr_t CoreUISafeAreaInsetBottomRight = 0x100;
         inline constexpr uintptr_t CoreUISafeAreaInsetTopLeft = 0x108;
         inline constexpr uintptr_t FullscreenViewport = 0xd0;
         inline constexpr uintptr_t HardwareSafeAreaInsetBottomRight = 0x110;
         inline constexpr uintptr_t HardwareSafeAreaInsetTopLeft = 0x118;
         inline constexpr uintptr_t MenuIsOpen = 0x135;
         inline constexpr uintptr_t ScreenContextRawScreenScale = 0x12c;
         inline constexpr uintptr_t ScreenContextTopbarInset = 0xe0;
         inline constexpr uintptr_t ViewportSizeInMM = 0x120;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t CFrame = 0x100;
    }

    namespace Highlight {
         inline constexpr uintptr_t Adornee = 0xa0;
         inline constexpr uintptr_t CtorRva = 0x47a2d10;
         inline constexpr uintptr_t DepthMode = 0xc8;
         inline constexpr uintptr_t Enabled = 0xdc;
         inline constexpr uintptr_t FillColor = 0xb0;
         inline constexpr uintptr_t FillTransparency = 0xcc;
         inline constexpr uintptr_t OutlineColor = 0xbc;
         inline constexpr uintptr_t OutlineTransparency = 0xd4;
         inline constexpr uintptr_t SetAdorneeRva = 0x800c60;
         inline constexpr uintptr_t SetArchivableRva = 0x3350770;
         inline constexpr uintptr_t SetAttributesReplicateRva = 0x33508e0;
         inline constexpr uintptr_t SetAttributesSerializeRva = 0x3350c20;
         inline constexpr uintptr_t SetCapabilitiesRva = 0x3352780;
         inline constexpr uintptr_t SetDefinesCapabilitiesRva = 0x3352510;
         inline constexpr uintptr_t SetEnabledRva = 0xe28000;
         inline constexpr uintptr_t SetFillColorRva = 0xe28120;
         inline constexpr uintptr_t SetFillTransparencyRva = 0xe28260;
         inline constexpr uintptr_t SetHistoryIdRva = 0x3351200;
         inline constexpr uintptr_t SetLineThicknessRva = 0xe28380;
         inline constexpr uintptr_t SetNameRva = 0x3351460;
         inline constexpr uintptr_t SetOutlineColorRva = 0xe284a0;
         inline constexpr uintptr_t SetOutlineTransparencyRva = 0xe285e0;
         inline constexpr uintptr_t SetParentRva = 0x800c60;
         inline constexpr uintptr_t SetRobloxLockedRva = 0x3351730;
         inline constexpr uintptr_t SetSandboxedRva = 0x3352a80;
         inline constexpr uintptr_t SetSerializedOverridesRva = 0x3350e10;
         inline constexpr uintptr_t SetSourceAssetIdRva = 0x33517a0;
         inline constexpr uintptr_t SetTagsRva = 0x3351a70;
         inline constexpr uintptr_t SetUniqueIdRva = 0x3352140;
         inline constexpr uintptr_t SetarchivableRva = 0x3350770;
         inline constexpr uintptr_t SetnumExpectedDirectChildrenRva = 0x33523b0;
         inline constexpr uintptr_t VTableRva = 0x763a190;
         inline constexpr uintptr_t VTableRvaSub2 = 0x763a418;
         inline constexpr uintptr_t VTableRvaSub3 = 0x763a168;
         inline constexpr uintptr_t VTableRvaSub4 = 0x763a408;
         inline constexpr uintptr_t VTableRvaSub5 = 0x763a3f8;
    }

    namespace HighlightManager {
         inline constexpr uintptr_t ContextActive = 0x420;
         inline constexpr uintptr_t ContextDepth = 0x20;
         inline constexpr uintptr_t ContextFill = 0x520;
         inline constexpr uintptr_t ContextOutline = 0x1520;
         inline constexpr uintptr_t ContextStride = 0x2520;
         inline constexpr uintptr_t Contexts = 0x100;
         inline constexpr uintptr_t FallbackActive = 0x538;
         inline constexpr uintptr_t FallbackDepth = 0x138;
         inline constexpr uintptr_t FallbackFill = 0x638;
         inline constexpr uintptr_t FallbackOutline = 0x1638;
         inline constexpr uintptr_t GlobalActive = 0x2aac;
         inline constexpr uintptr_t GlobalDepth = 0x26ac;
         inline constexpr uintptr_t GlobalFill = 0x2bac;
         inline constexpr uintptr_t GlobalNext = 0x26a8;
         inline constexpr uintptr_t GlobalOutline = 0x3bac;
         inline constexpr uintptr_t Manager = 0xc28;
         inline constexpr uintptr_t MergeFlag = 0x86f8980;
    }

    namespace HighlightProp {
         inline constexpr uintptr_t VTableRva = 0x74c8cb0;
    }

    namespace HopperBin {
         inline constexpr uintptr_t BinType = 0x460;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
         inline constexpr uintptr_t AutoRotate = 0x1cd;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
         inline constexpr uintptr_t CameraOffset = 0x110;
         inline constexpr uintptr_t CollisionType = 0x170;
         inline constexpr uintptr_t DisplayDistanceType = 0x174;
         inline constexpr uintptr_t DisplayName = 0xa0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
         inline constexpr uintptr_t FloorMaterial = 0x178;
         inline constexpr uintptr_t Health = 0x184;
         inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
         inline constexpr uintptr_t HealthDisplayType = 0x180;
         inline constexpr uintptr_t HipHeight = 0x188;
         inline constexpr uintptr_t HumanoidRootPart = 0x460;
         inline constexpr uintptr_t HumanoidRootPartCommunity = 0x460;
         inline constexpr uintptr_t HumanoidState = 0x8a8;
         inline constexpr uintptr_t HumanoidStateID = 0x20;
         inline constexpr uintptr_t IsWalking = 0xa3e;
         inline constexpr uintptr_t Jump = 0x1d4;
         inline constexpr uintptr_t JumpHeight = 0x198;
         inline constexpr uintptr_t JumpPower = 0x19c;
         inline constexpr uintptr_t MaxHealth = 0x1a0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
         inline constexpr uintptr_t MoveDirection = 0x134;
         inline constexpr uintptr_t MoveToPart = 0x100;
         inline constexpr uintptr_t MoveToPoint = 0x158;
         inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
         inline constexpr uintptr_t NameOcclusion = 0x1ac;
         inline constexpr uintptr_t PlatformStand = 0x1d5;
         inline constexpr uintptr_t PlatformStatePointer = 0x330;
         inline constexpr uintptr_t RequiresNeck = 0x1d6;
         inline constexpr uintptr_t RigType = 0x1b8;
         inline constexpr uintptr_t SeatPart = 0xf0;
         inline constexpr uintptr_t Sit = 0x1d7;
         inline constexpr uintptr_t TargetPoint = 0x140;
         inline constexpr uintptr_t UseJumpPower = 0x1d9;
         inline constexpr uintptr_t WalkSpeed = 0x1c8;
         inline constexpr uintptr_t WalkSpeedCheck = 0x39c;
         inline constexpr uintptr_t WalkTimer = 0x3e8;
         inline constexpr uintptr_t WalkToPoint = 0x158;
         inline constexpr uintptr_t Walkspeed = 0x1c8;
         inline constexpr uintptr_t WalkspeedCheck = 0x39c;
    }

    namespace ICreator {
         inline constexpr uintptr_t Create = 0x240;
    }

    namespace ImageButton {
         inline constexpr uintptr_t ContentImageSize = 0xa9c;
    }

    namespace ImageLabel {
         inline constexpr uintptr_t ContentImageSize = 0x7bc;
         inline constexpr uintptr_t Image = 0x670;
    }

    namespace Input {
         inline constexpr uintptr_t DispatchCall = 0x461119c;
         inline constexpr uintptr_t DispatchEvent = 0x4325a40;
    }

    namespace InputObject {
         inline constexpr uintptr_t Delta = 0xa0;
         inline constexpr uintptr_t KeyCode = 0xac;
         inline constexpr uintptr_t MousePosition = 0xbc;
         inline constexpr uintptr_t UserInputState = 0xb0;
         inline constexpr uintptr_t UserInputType = 0xb4;
    }

    namespace Instance {
         inline constexpr uintptr_t AttributeContainer = 0x38;
         inline constexpr uintptr_t AttributeList = 0x38;
         inline constexpr uintptr_t AttributeToNext = 0x58;
         inline constexpr uintptr_t AttributeToValue = 0x18;
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ChildrenStride = 0x10;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t ComponentMap = 0x38;
         inline constexpr uintptr_t CreatorMap = 0x8c10338;
         inline constexpr uintptr_t Creator_create = 0x240;
         inline constexpr uintptr_t Creator_isCreatable = 0x30;
         inline constexpr uintptr_t Ctrl = 0x10;
         inline constexpr uintptr_t Destroy = 0x15420f0;
         inline constexpr uintptr_t Flags = 0x94;
         inline constexpr uintptr_t FromExisting = 0x1dfd270;
         inline constexpr uintptr_t Name = 0x68;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t New = 0x3358c10;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t SetParent = 0x1df9c30;
         inline constexpr uintptr_t SharedRefControl = 0x10;
         inline constexpr uintptr_t SharedRefUseCount = 0x8;
         inline constexpr uintptr_t SharedStringData = 0x4fb4fc0;
         inline constexpr uintptr_t This = 0x8;
         inline constexpr uintptr_t WhJobNopSlot = 0x30;
    }

    namespace InstanceBridge {
         inline constexpr uintptr_t Push = 0x7f3f20;
    }

    namespace InstancedBinding {
         inline constexpr uintptr_t Entity = 0x68;
         inline constexpr uintptr_t Part = 0x10;
         inline constexpr uintptr_t SpecialMeshVTableRva = 0x7618078;
         inline constexpr uintptr_t VTableRva = 0x76182f8;
    }

    namespace InstancedBinding2 {
         inline constexpr uintptr_t VTableRva = 0x76182f8;
    }

    namespace InstancedCluster2 {
         inline constexpr uintptr_t VTableRva = 0x7618058;
    }

    namespace InstancedEntity {
         inline constexpr uintptr_t Bindings = 0x118;
         inline constexpr uintptr_t BindingsEnd = 0x120;
         inline constexpr uintptr_t MeshResource = 0x98;
         inline constexpr uintptr_t VTableRva = 0x7618438;
    }

    namespace InstancedEntity2 {
         inline constexpr uintptr_t VTableRva = 0x7618438;
    }

    namespace IntValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Internal {
         inline constexpr uintptr_t AllocationSequence__Clear = 0x7a8ba08;
         inline constexpr uintptr_t AssetService__SavePlaceAsyncOpenCloud = 0x7928ca8;
         inline constexpr uintptr_t BaseClient__ClientConnectThread = 0x7af4bd8;
         inline constexpr uintptr_t CurveAnimation__Evaluate = 0x777f628;
         inline constexpr uintptr_t DFFlag = 0x7835a00;
         inline constexpr uintptr_t DFInt = 0x78359f8;
         inline constexpr uintptr_t DFLog = 0x78359b4;
         inline constexpr uintptr_t DFString = 0x7754488;
         inline constexpr uintptr_t DummyServer__EventProcessorThread = 0x79f47a0;
         inline constexpr uintptr_t IDirectInputDevice8__Acquire = 0x7ae7c30;
         inline constexpr uintptr_t IDirectInputDevice8__CreateEffect = 0x7ae7b30;
         inline constexpr uintptr_t IDirectInputDevice8__GetCapabilities = 0x7ae79c0;
         inline constexpr uintptr_t IDirectInputDevice8__SetCooperativeLevel = 0x7ae7a10;
         inline constexpr uintptr_t IDirectInputDevice8__SetDataFormat = 0x7ae79e8;
         inline constexpr uintptr_t IDirectInputDevice8__SetParameters = 0x7ae7b08;
         inline constexpr uintptr_t IDirectInputDevice8__SetProperty = 0x7ae7be8;
         inline constexpr uintptr_t IDirectInputDevice8__Start = 0x7ae7ae8;
         inline constexpr uintptr_t IDirectInputDevice8__Unacquire = 0x7ae7c10;
         inline constexpr uintptr_t IDirectInput__CreateDevice = 0x7ae7a40;
         inline constexpr uintptr_t IDirectInput__Initialize = 0x7ae7a88;
         inline constexpr uintptr_t IO__Request = 0x7893e00;
         inline constexpr uintptr_t PrimalSolverContext__PrimalSolverContext = 0x7a44b08;
         inline constexpr uintptr_t Primal__BuildEquationsTerm = 0x7a460b8;
         inline constexpr uintptr_t Primal__ConstraintAssembleTerm = 0x7a46098;
         inline constexpr uintptr_t Primal__DualUpdateTerm = 0x7a46080;
         inline constexpr uintptr_t Primal__InitializeNewtonIteration = 0x7a46910;
         inline constexpr uintptr_t Primal__NewtonIterationApplyAero = 0x7a46938;
         inline constexpr uintptr_t Primal__StoreOutput = 0x7a46a28;
         inline constexpr uintptr_t Primal__StoreOutputForConstraints = 0x7a469e0;
         inline constexpr uintptr_t Primal__StoreOutputForSimBodies = 0x7a46a08;
         inline constexpr uintptr_t RBXMAINWND_4DAAC10B_9C9A_4471_9218_07310329FD0D = 0x76beb50;
         inline constexpr uintptr_t RBXScriptConnection = 0x77c6350;
         inline constexpr uintptr_t RBXScriptSignal = 0x77c6550;
         inline constexpr uintptr_t RBXTRANSPORT_POST_RECEIVE = 0x7871028;
         inline constexpr uintptr_t RBXTRANSPORT_PRE_SEND = 0x78710b0;
         inline constexpr uintptr_t RBX__Graphics__Device__checkThreading = 0x7877f80;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__findBlock = 0x7966a70;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__mergeRenderQueue = 0x7966668;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__processPendingBlock = 0x7966840;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__removeDrawBlock = 0x7966af0;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__removeDynamicObject = 0x7966788;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__replaceDrawBlock = 0x79669b8;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__updateDynamicObjectList = 0x79667e0;
         inline constexpr uintptr_t RBX__Graphics__DispatchScene__updateLiveBlockBounds = 0x7966ba0;
         inline constexpr uintptr_t RBX__Graphics__OctreeItemSet__getItemPlace = 0x7a01a18;
         inline constexpr uintptr_t RBX__Graphics__OctreeItemSet__insert = 0x7a01dc8;
         inline constexpr uintptr_t RBX__Graphics__Octree__allocOctreeNode = 0x7a01bc0;
         inline constexpr uintptr_t RBX__Graphics__Octree__freeOctreeNode = 0x7a01f38;
         inline constexpr uintptr_t RBX__Graphics__Octree__growNodeItemCount = 0x7a01c28;
         inline constexpr uintptr_t RBX__Graphics__Octree__maintenance = 0x7a01a68;
         inline constexpr uintptr_t RBX__Graphics__Octree__maintenance_increaseRootExtent = 0x7a01b10;
         inline constexpr uintptr_t RBX__Graphics__Octree__removeItemFromNode = 0x7a01c88;
         inline constexpr uintptr_t RBX__Graphics__Octree__splitOctreeNode = 0x7a01ea8;
         inline constexpr uintptr_t RBX__Graphics__Octree__update = 0x7a01d00;
         inline constexpr uintptr_t RBX__Graphics__Shadows__ShadowObjectSpotNew__markAllFrustumsAsCached = 0x7970a10;
         inline constexpr uintptr_t RBX__IMessageBus = 0x775c298;
         inline constexpr uintptr_t RBX__Time__sleep = 0x7a07fa0;
         inline constexpr uintptr_t RBX__worker_thread = 0x7894c58;
         inline constexpr uintptr_t RakNet__RecvFromLoop = 0x786d5d0;
         inline constexpr uintptr_t RakNet__UpdateNetworkLoop = 0x786d5e8;
         inline constexpr uintptr_t RakPeer__HandleActiveSystemList = 0x786d650;
         inline constexpr uintptr_t RakPeer__ProcessNetworkPacket = 0x786d2a8;
         inline constexpr uintptr_t SFFlag = 0x78359ac;
         inline constexpr uintptr_t SceneUpdater__UpdatePrepare = 0x7967648;
         inline constexpr uintptr_t SharedTable__Next = 0x77c3fc8;
         inline constexpr uintptr_t TS__ArbiterStep = 0x788dda8;
         inline constexpr uintptr_t TS__CV = 0x788db60;
         inline constexpr uintptr_t TS__CycleResumedCondition = 0x788dba0;
         inline constexpr uintptr_t TS__CycleStartedCondition = 0x788db80;
         inline constexpr uintptr_t TS__GC = 0x788db58;
         inline constexpr uintptr_t TS__InFlightCondition = 0x788db68;
         inline constexpr uintptr_t TS__JobCondition = 0x7894a38;
         inline constexpr uintptr_t TS__JobStep = 0x7895680;
         inline constexpr uintptr_t TS__JobWait = 0x7895690;
         inline constexpr uintptr_t TS__Reschedule = 0x788dc80;
         inline constexpr uintptr_t TS__RescheduleMutex = 0x788dbc0;
         inline constexpr uintptr_t TS__Step = 0x788ddd8;
         inline constexpr uintptr_t TextureManager__PreloadTexture = 0x795c930;
         inline constexpr uintptr_t Thread__BlockingCall = 0x7a79c28;
         inline constexpr uintptr_t Thread__Dispatch = 0x7a79b50;
         inline constexpr uintptr_t WeakThreadRef__Node = 0x77c5f30;
         inline constexpr uintptr_t lua_app_datamodel_teardown = 0x7844608;
         inline constexpr uintptr_t lua_app_starter_script_requires = 0x78451a8;
         inline constexpr uintptr_t lua_app_starter_script_requires_begin = 0x78451c8;
         inline constexpr uintptr_t lua_app_starter_script_requires_end = 0x78451f0;
         inline constexpr uintptr_t lua_container_init = 0x78453e8;
         inline constexpr uintptr_t lua_exception__error_in_error_handling = 0x77edae8;
         inline constexpr uintptr_t lua_exception__not_enough_memory = 0x77edac0;
         inline constexpr uintptr_t lua_exception__runtime_error = 0x77eda80;
         inline constexpr uintptr_t lua_exception__syntax_error = 0x77edaa0;
         inline constexpr uintptr_t lua_exception__unexpected_exception_status = 0x77ed930;
         inline constexpr uintptr_t lua_parse_response_homepage = 0x7845420;
         inline constexpr uintptr_t lua_render_homepage = 0x7845288;
         inline constexpr uintptr_t lua_vm_init = 0x7845198;
         inline constexpr uintptr_t luau_api_error = 0x7a477c8;
         inline constexpr uintptr_t luau_api_method_name = 0x79af200;
         inline constexpr uintptr_t luau_api_tracer = 0x7a47650;
    }

    namespace Job {
         inline constexpr uintptr_t End = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t ScriptContext = 0x1c8;
         inline constexpr uintptr_t Start = 0xc8;
         inline constexpr uintptr_t Type = 0x108;
    }

    namespace JobOffsets {
         inline constexpr uintptr_t scriptContext = 0x1c8;
    }

    namespace JointInstance {
         inline constexpr uintptr_t DescriptorBoundSetter = 0x78;
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace LClosure {
         inline constexpr uintptr_t P = 0x18;
    }

    namespace LRUHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LRUNode {
         inline constexpr uintptr_t AssetID = 0x10;
         inline constexpr uintptr_t CachedItem = 0x38;
         inline constexpr uintptr_t Key = 0x10;
         inline constexpr uintptr_t MeshId = 0x10;
         inline constexpr uintptr_t Next = 0x0;
    }

    namespace Legacy {
         inline constexpr uintptr_t FakeDataModelPointer = 0x940f410;
         inline constexpr uintptr_t VisualEnginePointer = 0x8e898f8;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0xb8;
         inline constexpr uintptr_t Atmosphere = 0x1c8;
         inline constexpr uintptr_t Brightness = 0x104;
         inline constexpr uintptr_t ClockTime = 0xb0;
         inline constexpr uintptr_t ColorShift_Bottom = 0xc4;
         inline constexpr uintptr_t ColorShift_Top = 0xd0;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x10c;
         inline constexpr uintptr_t ExposureCompensation = 0x110;
         inline constexpr uintptr_t FogColor = 0xdc;
         inline constexpr uintptr_t FogEnd = 0x118;
         inline constexpr uintptr_t FogStart = 0x11c;
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t GradientTop = 0x140;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t MoonPosition = 0x174;
         inline constexpr uintptr_t OutdoorAmbient = 0xe8;
         inline constexpr uintptr_t Outlines = 0x135;
         inline constexpr uintptr_t ShadowSoftness = 0x12c;
         inline constexpr uintptr_t ShadowSoftnessCommunity = 0x12c;
         inline constexpr uintptr_t Sky = 0x1b8;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t SunPosition = 0x168;
    }

    namespace LightingParameters {
         inline constexpr uintptr_t GeographicLatitude = 0x120;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t LightDirection = 0x158;
         inline constexpr uintptr_t SkyAmbient = 0x140;
         inline constexpr uintptr_t SkyAmbient2 = 0x124;
         inline constexpr uintptr_t Source = 0x164;
         inline constexpr uintptr_t TrueMoonPosition = 0x174;
         inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LinearVelocity {
         inline constexpr uintptr_t VectorVelocity = 0x22c;
    }

    namespace LocalScript {
         inline constexpr uintptr_t Actor = 0x60;
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t Pointer = 0x178;
         inline constexpr uintptr_t ProtectedString = 0x178;
    }

    namespace LruHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace LruNode {
         inline constexpr uintptr_t CachedItem = 0x38;
         inline constexpr uintptr_t MeshId = 0x10;
         inline constexpr uintptr_t Next = 0x0;
    }

    namespace LuaError {
         inline constexpr uintptr_t ArithError = 0x24e3160;
         inline constexpr uintptr_t CannotIndex = 0x24e3310;
         inline constexpr uintptr_t ConcatError = 0x24e3110;
         inline constexpr uintptr_t forerrorL = 0x24e30d0;
         inline constexpr uintptr_t indexerror = 0x24e3280;
         inline constexpr uintptr_t methoderror = 0x24e3380;
         inline constexpr uintptr_t ordererror = 0x24e3200;
         inline constexpr uintptr_t readonlyerror = 0x24e33c0;
    }

    namespace LuaMemory {
         inline constexpr uintptr_t freeblock = 0x254d590;
         inline constexpr uintptr_t luaM_free = 0x254d650;
         inline constexpr uintptr_t luaM_freegco = 0x254d700;
         inline constexpr uintptr_t luaM_toobig = 0x254d560;
         inline constexpr uintptr_t luaM_visitgco = 0x254d8f0;
         inline constexpr uintptr_t newclasspage = 0x254e6a0;
         inline constexpr uintptr_t newpage = 0x254dd40;
    }

    namespace LuaNode {
         inline constexpr uintptr_t Key = 0x10;
         inline constexpr uintptr_t KeyTtNext = 0x1c;
         inline constexpr uintptr_t Stride = 0x20;
         inline constexpr uintptr_t Value = 0x0;
         inline constexpr uintptr_t ValueTt = 0xc;
    }

    namespace LuaObject {
         inline constexpr uintptr_t c_f = 0x28;
         inline constexpr uintptr_t closure_env = 0x10;
         inline constexpr uintptr_t closure_size = 0x30;
         inline constexpr uintptr_t marked = 0x2;
         inline constexpr uintptr_t memcat = 0x1;
         inline constexpr uintptr_t node_key = 0x10;
         inline constexpr uintptr_t node_size = 0x20;
         inline constexpr uintptr_t node_value = 0x0;
         inline constexpr uintptr_t table_gclist = 0x18;
         inline constexpr uintptr_t table_mask = 0x3;
         inline constexpr uintptr_t tt = 0x0;
         inline constexpr uintptr_t tv_tt = 0xc;
    }

    namespace LuaRaycastParams {
         inline constexpr uintptr_t BruteForceAllSlow = 0x11;
         inline constexpr uintptr_t CollisionGroup = 0x28;
         inline constexpr uintptr_t FilterType = 0x14;
         inline constexpr uintptr_t IgnoreWater = 0x10;
         inline constexpr uintptr_t Margin = 0x8;
         inline constexpr uintptr_t RespectCanCollide = 0x12;
         inline constexpr uintptr_t Size = 0x30;
         inline constexpr uintptr_t SizeGradient = 0xc;
    }

    namespace LuaRefs {
         inline constexpr uintptr_t GetThread = 0x1fce700;
         inline constexpr uintptr_t PushObject = 0x1fd0530;
    }

    namespace LuaState {
         inline constexpr uintptr_t Active = 0x6;
         inline constexpr uintptr_t Base = 0x30;
         inline constexpr uintptr_t BaseCcalls = 0x5a;
         inline constexpr uintptr_t BaseCi = 0x80;
         inline constexpr uintptr_t Ci = 0x40;
         inline constexpr uintptr_t CiEnd = 0x78;
         inline constexpr uintptr_t CiTop = 0x10;
         inline constexpr uintptr_t CoreSlot = 0xc8;
         inline constexpr uintptr_t Global = 0x20;
         inline constexpr uintptr_t GlobalStateStatic = 0x90;
         inline constexpr uintptr_t Gt = 0x70;
         inline constexpr uintptr_t Memcat = 0x4;
         inline constexpr uintptr_t NCcalls = 0x58;
         inline constexpr uintptr_t NCi = 0x4c;
         inline constexpr uintptr_t Namecall = 0x68;
         inline constexpr uintptr_t Next = 0x60;
         inline constexpr uintptr_t OpenUpval = 0x8;
         inline constexpr uintptr_t Stack = 0x38;
         inline constexpr uintptr_t StackLast = 0x28;
         inline constexpr uintptr_t StackSize = 0x48;
         inline constexpr uintptr_t StateSlot = 0x50;
         inline constexpr uintptr_t Status = 0x3;
         inline constexpr uintptr_t Top = 0x18;
         inline constexpr uintptr_t TypeTag = 0x9;
         inline constexpr uintptr_t global = 0x20;
         inline constexpr uintptr_t lua_getfield = 0x15f0350;
         inline constexpr uintptr_t lua_pushstring = 0x24c2dc0;
    }

    namespace LuaTable {
         inline constexpr uintptr_t AbsIndex = 0xc;
         inline constexpr uintptr_t Array = 0x28;
         inline constexpr uintptr_t GCList = 0x18;
         inline constexpr uintptr_t LenN = 0xc;
         inline constexpr uintptr_t Lsizenode = 0x4;
         inline constexpr uintptr_t MetaTable = 0x10;
         inline constexpr uintptr_t Node = 0x20;
         inline constexpr uintptr_t ReadOnly = 0x6;
         inline constexpr uintptr_t SafeEnv = 0x5;
         inline constexpr uintptr_t SizeArray = 0x8;
         inline constexpr uintptr_t TmCache = 0x7;
    }

    namespace LuaVM {
         inline constexpr uintptr_t SetGC = 0x2017940;
         inline constexpr uintptr_t collectgarbage = 0x21a2960;
         inline constexpr uintptr_t lua_gc = 0x24c5950;
    }

    namespace Luau {
         inline constexpr uintptr_t AddFinalizer = 0x24c5560;
         inline constexpr uintptr_t BarrierF = 0x24e2d00;
         inline constexpr uintptr_t CallInternal = 0x24c7c40;
         inline constexpr uintptr_t CallYieldable = 0x24c3e80;
         inline constexpr uintptr_t EventNameTable = 0x6c1d270;
         inline constexpr uintptr_t Execute = 0x2505630;
         inline constexpr uintptr_t ExecuteSingleStep = 0x24f8ad0;
         inline constexpr uintptr_t Freeobj = 0x24e0d70;
         inline constexpr uintptr_t GcStep = 0x24e2460;
         inline constexpr uintptr_t GetLine = 0x24e2d80;
         inline constexpr uintptr_t GetObjectTypeName = 0x255d1f0;
         inline constexpr uintptr_t GetObjectTypeNameString = 0x255d060;
         inline constexpr uintptr_t GetTable = 0x2556790;
         inline constexpr uintptr_t GetTypeName = 0x24c25d0;
         inline constexpr uintptr_t InterruptCheck = 0x250798c;
         inline constexpr uintptr_t InterruptCheckDebug = 0x24f8293;
         inline constexpr uintptr_t LuaC_Step = 0x24e26d0;
         inline constexpr uintptr_t LuaD_throw = 0x24c7b60;
         inline constexpr uintptr_t LuaException = 0x24c79f0;
         inline constexpr uintptr_t LuaH_DummyNode = 0x6c1d1e0;
         inline constexpr uintptr_t LuaLRegister = 0x24d57c0;
         inline constexpr uintptr_t LuaO_NilObject = 0x6c1d328;
         inline constexpr uintptr_t LuaResumeRaw = 0x24cd500;
         inline constexpr uintptr_t Luau_Execute = 0x24f7630;
         inline constexpr uintptr_t NewUserdataTagged = 0x24c5bd0;
         inline constexpr uintptr_t ResumeFinish = 0x24cd390;
         inline constexpr uintptr_t ResumeStart = 0x24cd2e0;
         inline constexpr uintptr_t TypeNameTable = 0x6c1d200;
         inline constexpr uintptr_t WeakObjectRefVtable = 0x740e3c8;
         inline constexpr uintptr_t WeakThreadRefVtable = 0x741e808;
         inline constexpr uintptr_t currfuncname = 0x24d0370;
         inline constexpr uintptr_t luaA_toobject = 0x24c1990;
         inline constexpr uintptr_t luaD_rawrunprotected = 0x24c7b30;
         inline constexpr uintptr_t luaF_freeproto = 0x2553150;
         inline constexpr uintptr_t luaF_newproto = 0x2552280;
         inline constexpr uintptr_t luaG_runerrorL = 0x24e3e90;
         inline constexpr uintptr_t luaL_argerrorL = 0x24d03f0;
         inline constexpr uintptr_t luaO_pushvfstring = 0x2569520;
         inline constexpr uintptr_t lua_clock = 0x254d490;
         inline constexpr uintptr_t lua_pcall = 0x24c3b40;
         inline constexpr uintptr_t lua_pushlstring = 0x24c2dc0;
         inline constexpr uintptr_t lua_pushthread = 0x24c2f00;
         inline constexpr uintptr_t lua_pushvfstring = 0x24c2dc0;
         inline constexpr uintptr_t lua_resume = 0x24cd500;
         inline constexpr uintptr_t lua_xmove = 0x24c2230;
         inline constexpr uintptr_t pseudo2addr = 0x24c18c0;
         inline constexpr uintptr_t require_impl = 0x21a46e0;
    }

    namespace LuauGlobal {
         inline constexpr uintptr_t GCthreshold = 0x0;
         inline constexpr uintptr_t currentwhite = 0x12;
         inline constexpr uintptr_t dummynode = 0x6c1d1e0;
         inline constexpr uintptr_t freegcopages = 0x78;
         inline constexpr uintptr_t freepages = 0x1f8;
         inline constexpr uintptr_t gcopages = 0x1b8;
         inline constexpr uintptr_t gcopages_large = 0x2f00;
         inline constexpr uintptr_t gcpause = 0x60;
         inline constexpr uintptr_t gcstate = 0x11;
         inline constexpr uintptr_t gcstepmul = 0x64;
         inline constexpr uintptr_t gcstepsize = 0x68;
         inline constexpr uintptr_t gray = 0x18;
         inline constexpr uintptr_t grayagain = 0x28;
         inline constexpr uintptr_t mainthread = 0x1e8;
         inline constexpr uintptr_t memcatsizes = 0x3848;
         inline constexpr uintptr_t page_next_all = 0x8;
         inline constexpr uintptr_t page_next_free = 0x18;
         inline constexpr uintptr_t strt_hash = 0x48;
         inline constexpr uintptr_t strt_seed = 0x58;
         inline constexpr uintptr_t strt_shift = 0x54;
         inline constexpr uintptr_t strt_size = 0x40;
         inline constexpr uintptr_t totalbytes = 0x8;
    }

    namespace LuauObject {
         inline constexpr uintptr_t marked = 0x2;
         inline constexpr uintptr_t memcat = 0x1;
         inline constexpr uintptr_t node_key = 0x10;
         inline constexpr uintptr_t node_keytt = 0x1c;
         inline constexpr uintptr_t node_size = 0x20;
         inline constexpr uintptr_t node_value = 0x0;
         inline constexpr uintptr_t page_block = 0x24;
         inline constexpr uintptr_t page_data = 0x40;
         inline constexpr uintptr_t page_next = 0x8;
         inline constexpr uintptr_t page_size = 0x20;
         inline constexpr uintptr_t string_data = 0x18;
         inline constexpr uintptr_t string_len = 0x14;
         inline constexpr uintptr_t table_array = 0x28;
         inline constexpr uintptr_t table_gclist = 0x18;
         inline constexpr uintptr_t table_lsz = 0x4;
         inline constexpr uintptr_t table_mask = 0x3;
         inline constexpr uintptr_t table_node = 0x20;
         inline constexpr uintptr_t table_sizearray = 0x8;
         inline constexpr uintptr_t tt = 0x0;
         inline constexpr uintptr_t tv_tt = 0xc;
    }

    namespace MaterialColors {
         inline constexpr uintptr_t Asphalt = 0x30;
         inline constexpr uintptr_t Basalt = 0x27;
         inline constexpr uintptr_t Brick = 0xf;
         inline constexpr uintptr_t Cobblestone = 0x33;
         inline constexpr uintptr_t Concrete = 0xc;
         inline constexpr uintptr_t CrackedLava = 0x2d;
         inline constexpr uintptr_t Glacier = 0x1b;
         inline constexpr uintptr_t Grass = 0x6;
         inline constexpr uintptr_t Ground = 0x2a;
         inline constexpr uintptr_t Ice = 0x36;
         inline constexpr uintptr_t LeafyGrass = 0x39;
         inline constexpr uintptr_t Limestone = 0x3f;
         inline constexpr uintptr_t Mud = 0x24;
         inline constexpr uintptr_t Pavement = 0x42;
         inline constexpr uintptr_t Rock = 0x18;
         inline constexpr uintptr_t Salt = 0x3c;
         inline constexpr uintptr_t Sand = 0x12;
         inline constexpr uintptr_t Sandstone = 0x21;
         inline constexpr uintptr_t Slate = 0x9;
         inline constexpr uintptr_t Snow = 0x1e;
         inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MaterialLayer {
         inline constexpr uintptr_t ColorData = 0x24;
         inline constexpr uintptr_t FillModeByte = 0x1c;
         inline constexpr uintptr_t Flags2 = 0x10;
         inline constexpr uintptr_t MatFlags = 0x18;
         inline constexpr uintptr_t Param = 0x4;
         inline constexpr uintptr_t Stride = 0x88;
    }

    namespace MemEnforcedLRUCache {
         inline constexpr uintptr_t Head = 0x8;
    }

    namespace MemberKind {
         inline constexpr uintptr_t Property = 0x0;
    }

    namespace MemberMap {
         inline constexpr uintptr_t Mask = 0x200;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t AssetID = 0x68;
         inline constexpr uintptr_t LRUHolder = 0xc0;
         inline constexpr uintptr_t LruHolder = 0xc0;
    }

    namespace MeshData {
         inline constexpr uintptr_t FaceEnd = 0x38;
         inline constexpr uintptr_t FaceStart = 0x30;
         inline constexpr uintptr_t VertexEnd = 0x8;
         inline constexpr uintptr_t VertexStart = 0x0;
    }

    namespace MeshPart {
         inline constexpr uintptr_t FileMesh = 0x138;
         inline constexpr uintptr_t MeshContent = 0x300;
         inline constexpr uintptr_t MeshData = 0x408;
         inline constexpr uintptr_t MeshId = 0x310;
         inline constexpr uintptr_t MeshSize = 0x208;
         inline constexpr uintptr_t RenderFidelity = 0x374;
         inline constexpr uintptr_t RenderMesh = 0x408;
         inline constexpr uintptr_t Texture = 0x340;
         inline constexpr uintptr_t TextureId = 0x340;
         inline constexpr uintptr_t ToMeshData = 0x408;
    }

    namespace MeshResource {
         inline constexpr uintptr_t RangeStride = 0x28;
         inline constexpr uintptr_t Ranges = 0xd0;
         inline constexpr uintptr_t VTableRva = 0x7615900;
    }

    namespace Misc {
         inline constexpr uintptr_t Adornee = 0xd8;
         inline constexpr uintptr_t AnimationId = 0xa8;
         inline constexpr uintptr_t StringLength = 0x10;
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
         inline constexpr uintptr_t PrimaryPart = 0x258;
         inline constexpr uintptr_t Scale = 0x144;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t ByteCode = 0x120;
         inline constexpr uintptr_t CoreScript = 0x130;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t IsCoreScript = 0x95;
         inline constexpr uintptr_t ModuleVmStates = 0x130;
         inline constexpr uintptr_t Pointer = 0x120;
         inline constexpr uintptr_t ProtectedString = 0x120;
         inline constexpr uintptr_t Size = 0x168;
         inline constexpr uintptr_t SlotTagMask = 0x7;
         inline constexpr uintptr_t VmSlotKey = 0x130;
         inline constexpr uintptr_t VmSlotMap = 0x160;
         inline constexpr uintptr_t VmSlotRecord = 0x138;
    }

    namespace ModuleState {
         inline constexpr uintptr_t Loaded = 0x3;
         inline constexpr uintptr_t ResultRef = 0x18;
         inline constexpr uintptr_t Size = 0x28;
         inline constexpr uintptr_t State = 0x0;
         inline constexpr uintptr_t Vm = 0x10;
         inline constexpr uintptr_t WeakRef = 0x1c;
    }

    namespace ModuleStateMap {
         inline constexpr uintptr_t Count = 0x10;
         inline constexpr uintptr_t ListHead = 0x8;
         inline constexpr uintptr_t NodeKey = 0x10;
         inline constexpr uintptr_t NodeNext = 0x0;
         inline constexpr uintptr_t NodeRecord = 0x18;
    }

    namespace MouseService {
         inline constexpr uintptr_t InputObject = 0xe8;
         inline constexpr uintptr_t InputObject2 = 0xf8;
         inline constexpr uintptr_t InputObject2Community = 0xd8;
         inline constexpr uintptr_t InputObjectCommunity = 0xe8;
         inline constexpr uintptr_t MousePosition = 0xbc;
         inline constexpr uintptr_t Sensitivity = 0x214;
         inline constexpr uintptr_t SensitivityPointer = 0x93b5150;
    }

    namespace Movement {
         inline constexpr uintptr_t PrimitiveRenderPosition = 0xe4;
    }

    namespace Movement__Instance {
         inline constexpr uintptr_t VTableRva = 0x7562f58;
         inline constexpr uintptr_t VTableRva = 0x7562f58;
    }

    namespace Movement__InstancedEntity2 {
         inline constexpr uintptr_t CtorRva = 0x437cf30;
         inline constexpr uintptr_t CtorRva = 0x437cf30;
         inline constexpr uintptr_t VTableRva = 0x7618438;
         inline constexpr uintptr_t VTableRva = 0x7618438;
    }

    namespace NativeChams {
         inline constexpr uintptr_t DescGeometry = 0x8;
         inline constexpr uintptr_t DrawWrapperRet = 0x64269f5;
         inline constexpr uintptr_t EntityDrawRet = 0x6418365;
         inline constexpr uintptr_t ItemDesc = 0x10;
         inline constexpr uintptr_t ItemSlot = 0x10;
         inline constexpr uintptr_t WrapperRetStep = 0x60;
    }

    namespace NetworkClient {
         inline constexpr uintptr_t ChannelMask = 0x1c0;
         inline constexpr uintptr_t ClientReplicator = 0xf70;
         inline constexpr uintptr_t Connection = 0xfa8;
    }

    namespace NumberValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace ObjectValue {
         inline constexpr uintptr_t Value = 0xa8;
    }

    namespace PartCluster {
         inline constexpr uintptr_t Cluster = 0x68;
         inline constexpr uintptr_t Update = 0x437c5e0;
         inline constexpr uintptr_t VTableRva = 0x76182f8;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x4e8;
         inline constexpr uintptr_t Brightness = 0x544;
         inline constexpr uintptr_t Drag = 0x548;
         inline constexpr uintptr_t Lifetime = 0x50c;
         inline constexpr uintptr_t LightEmission = 0x560;
         inline constexpr uintptr_t LightEmissionCommunity = 0x560;
         inline constexpr uintptr_t LightInfluence = 0x564;
         inline constexpr uintptr_t LightInfluenceCommunity = 0x564;
         inline constexpr uintptr_t Rate = 0x570;
         inline constexpr uintptr_t RotSpeed = 0x514;
         inline constexpr uintptr_t Rotation = 0x51c;
         inline constexpr uintptr_t Speed = 0x524;
         inline constexpr uintptr_t SpreadAngle = 0x52c;
         inline constexpr uintptr_t Texture = 0x498;
         inline constexpr uintptr_t TimeScale = 0x584;
         inline constexpr uintptr_t TimeScaleCommunity = 0x584;
         inline constexpr uintptr_t VelocityInheritance = 0x588;
         inline constexpr uintptr_t VelocityInheritanceCommunity = 0x588;
         inline constexpr uintptr_t ZOffset = 0x58c;
         inline constexpr uintptr_t ZOffsetCommunity = 0x58c;
    }

    namespace PhysicsActivitySensor {
         inline constexpr uintptr_t Active = 0x250;
    }

    namespace Player {
         inline constexpr uintptr_t AccountAge = 0x394;
         inline constexpr uintptr_t AppearanceDidLoad = 0x3fc;
         inline constexpr uintptr_t CameraMode = 0x3a8;
         inline constexpr uintptr_t Character = 0x2d0;
         inline constexpr uintptr_t CharacterPtr = 0x2d0;
         inline constexpr uintptr_t DataReady = 0x401;
         inline constexpr uintptr_t DisplayName = 0x120;
         inline constexpr uintptr_t FollowUserId = 0x340;
         inline constexpr uintptr_t HealthDisplayDistance = 0x3d0;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x3a0;
         inline constexpr uintptr_t MaxZoomDistanceCommunity = 0x3a0;
         inline constexpr uintptr_t MinZoomDistance = 0x3a4;
         inline constexpr uintptr_t MinZoomDistanceCommunity = 0x3a4;
         inline constexpr uintptr_t ModelInstance = 0x2d0;
         inline constexpr uintptr_t Mouse = 0x1390;
         inline constexpr uintptr_t NameDisplayDistance = 0x3e0;
         inline constexpr uintptr_t Team = 0x310;
         inline constexpr uintptr_t TeamColor = 0x3ec;
         inline constexpr uintptr_t TeamColorCommunity = 0x3ec;
         inline constexpr uintptr_t Teleported = 0x40a;
         inline constexpr uintptr_t UserId = 0xb8;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x92d2ca8;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Hit = 0x140;
         inline constexpr uintptr_t Icon = 0xb0;
         inline constexpr uintptr_t Workspace = 0x138;
    }

    namespace Players {
         inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace PostEffect {
         inline constexpr uintptr_t Enabled = 0x98;
    }

    namespace PreRenderJob {
         inline constexpr uintptr_t DataModel = 0x1b0;
         inline constexpr uintptr_t FakeDataModel = 0x198;
         inline constexpr uintptr_t RealDataModel = 0x38;
         inline constexpr uintptr_t RenderView = 0x1c8;
         inline constexpr uintptr_t Vtable = 0x7531410;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
         inline constexpr uintptr_t CFrame = 0xb0;
         inline constexpr uintptr_t CFrameAlt = 0xf8;
         inline constexpr uintptr_t Flags = 0xa0;
         inline constexpr uintptr_t Geometry = 0x210;
         inline constexpr uintptr_t Link = 0x18;
         inline constexpr uintptr_t Material = 0x256;
         inline constexpr uintptr_t MaterialType = 0x256;
         inline constexpr uintptr_t Orientation = 0xb0;
         inline constexpr uintptr_t Owner = 0x220;
         inline constexpr uintptr_t Part = 0x220;
         inline constexpr uintptr_t Position = 0xd4;
         inline constexpr uintptr_t PrimitiveFlags = 0xa0;
         inline constexpr uintptr_t Rotation = 0xb0;
         inline constexpr uintptr_t Size = 0x1c4;
         inline constexpr uintptr_t Validate = 0x8;
         inline constexpr uintptr_t Version = 0x158;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x2;
         inline constexpr uintptr_t CanCollide = 0x8;
         inline constexpr uintptr_t CanQuery = 0x20;
         inline constexpr uintptr_t CanTouch = 0x10;
    }

    namespace PrimitivePool {
         inline constexpr uintptr_t ArrayBase = 0x10;
    }

    namespace PrimitiveRecord {
         inline constexpr uintptr_t Stride = 0x18;
         inline constexpr uintptr_t Translation = 0x0; // unresolved
    }

    namespace Property {
         inline constexpr uintptr_t EnumDescriptorVftGetValue = 0x110;
         inline constexpr uintptr_t FlagScriptable = 0x10;
         inline constexpr uintptr_t Flags = 0xb4;
         inline constexpr uintptr_t GetSetVftSetter = 0x20;
         inline constexpr uintptr_t LockSlot = 0x44;
         inline constexpr uintptr_t OptionalCoordinateFrameDtor = 0x3950750;
         inline constexpr uintptr_t RefDescriptorVftGetValue = 0x100;
         inline constexpr uintptr_t ValueGetUnavailable = 0xca2cf0;
         inline constexpr uintptr_t ValueSetUnavailable = 0x7f99d0;
    }

    namespace PropertyDescriptor {
         inline constexpr uintptr_t GetSetImpl = 0xb8;
         inline constexpr uintptr_t TType = 0x70;
    }

    namespace ProtectedString {
         inline constexpr uintptr_t Data = 0x18;
         inline constexpr uintptr_t Holder = 0x20;
         inline constexpr uintptr_t HolderData = 0x10;
         inline constexpr uintptr_t HolderSize = 0x28;
         inline constexpr uintptr_t Kind = 0x10;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace Proto {
         inline constexpr uintptr_t AbsLineInfo = 0x30;
         inline constexpr uintptr_t Code = 0x50;
         inline constexpr uintptr_t Cost = 0xe0;
         inline constexpr uintptr_t DebugInsn = 0x90;
         inline constexpr uintptr_t Debugname = 0x40;
         inline constexpr uintptr_t Deoptimized = 0xd8;
         inline constexpr uintptr_t ExecData = 0x8;
         inline constexpr uintptr_t FeedbackVec = 0xc0;
         inline constexpr uintptr_t FeedbackVecSize = 0xc8;
         inline constexpr uintptr_t Field10 = 0x10;
         inline constexpr uintptr_t Field28 = 0x28;
         inline constexpr uintptr_t Field30Byte = 0x30;
         inline constexpr uintptr_t Field40 = 0x40;
         inline constexpr uintptr_t Field88 = 0x88;
         inline constexpr uintptr_t Field90 = 0x90;
         inline constexpr uintptr_t Flags = 0x6;
         inline constexpr uintptr_t Funid = 0xcc;
         inline constexpr uintptr_t IsVararg = 0x3;
         inline constexpr uintptr_t K = 0x48;
         inline constexpr uintptr_t LazyChunk = 0xe8;
         inline constexpr uintptr_t LineInfo = 0x20;
         inline constexpr uintptr_t LineInfoLog2 = 0xbc;
         inline constexpr uintptr_t LocVars = 0x78;
         inline constexpr uintptr_t Marked = 0x2;
         inline constexpr uintptr_t Maxstacksize = 0x4;
         inline constexpr uintptr_t Memcat = 0x1;
         inline constexpr uintptr_t Numparams = 0x7;
         inline constexpr uintptr_t Nups = 0x5;
         inline constexpr uintptr_t Optimized = 0xd0;
         inline constexpr uintptr_t P = 0x18;
         inline constexpr uintptr_t Size = 0xf0;
         inline constexpr uintptr_t SizeCode = 0xb0;
         inline constexpr uintptr_t SizeK = 0xa4;
         inline constexpr uintptr_t SizeLineInfo = 0xa8;
         inline constexpr uintptr_t SizeLocVars = 0x9c;
         inline constexpr uintptr_t SizeP = 0xb4;
         inline constexpr uintptr_t SizeUpvalues = 0xb8;
         inline constexpr uintptr_t Source = 0x68;
         inline constexpr uintptr_t UpValues = 0x88;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x98;
         inline constexpr uintptr_t Enabled = 0x13e;
         inline constexpr uintptr_t GamepadKeyCode = 0x124;
         inline constexpr uintptr_t HoldDuration = 0x128;
         inline constexpr uintptr_t KeyCode = 0x12c;
         inline constexpr uintptr_t KeyboardKeyCode = 0x12c;
         inline constexpr uintptr_t MaxActivationDistance = 0x130;
         inline constexpr uintptr_t ObjectText = 0xd8;
         inline constexpr uintptr_t RequiresLineOfSight = 0x13f;
    }

    namespace RVA {
         inline constexpr uintptr_t HitPropertyGlobal = 0x8ae9fa0;
         inline constexpr uintptr_t LeaNetworkIsSleeping = 0x28ea56;
         inline constexpr uintptr_t LeaPhysicsSenderReg = 0x4bf7bb6;
    }

    namespace RakNet {
         inline constexpr uintptr_t JobToPeerOff = 0x1e0;
         inline constexpr uintptr_t PeerSendSlot = 0x7f;
         inline constexpr uintptr_t PeerVTableSlots = 0x80;
         inline constexpr uintptr_t ReceivedStreamSize = 0x70;
         inline constexpr uintptr_t StreamAppend = 0x2660370;
         inline constexpr uintptr_t StreamCopy = 0x58ee900;
         inline constexpr uintptr_t StreamCreate = 0x58ee420;
         inline constexpr uintptr_t StreamDestroy = 0x2612820;
         inline constexpr uintptr_t StreamSize = 0x58;
    }

    namespace RakNetClientConnection {
         inline constexpr uintptr_t VTableRva = 0x76771d0;
    }

    namespace RakNetConnection {
         inline constexpr uintptr_t VTableRva = 0x76772c8;
    }

    namespace RakNetFactory {
         inline constexpr uintptr_t VTableRva = 0x7677bd8;
    }

    namespace RakPeer {
         inline constexpr uintptr_t VTableRva = 0x75b2a80;
    }

    namespace RakPeerCommands {
         inline constexpr uintptr_t VTableRva = 0x76771b0;
    }

    namespace RakPeerCrypto {
         inline constexpr uintptr_t VTableRva = 0x75b2920;
    }

    namespace RakPeerInterface {
         inline constexpr uintptr_t VTableRva = 0x75b2e88;
    }

    namespace Raycast {
         inline constexpr uintptr_t RaycastBoundFn = 0xa80730;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad36b0;
    }

    namespace RaycastResult {
         inline constexpr uintptr_t Distance = 0x24;
         inline constexpr uintptr_t Hit = 0x38;
         inline constexpr uintptr_t Instance = 0x28;
         inline constexpr uintptr_t Material = 0x20;
         inline constexpr uintptr_t Normal = 0x10;
         inline constexpr uintptr_t Position = 0x0;
         inline constexpr uintptr_t Size = 0x40;
    }

    namespace RbxTransport {
         inline constexpr uintptr_t ChannelConfig = 0x45eceb0;
         inline constexpr uintptr_t RawPayloadDataOff = 0x10;
         inline constexpr uintptr_t RawPayloadLenOff = 0x30;
         inline constexpr uintptr_t SendRaw = 0x45ed1d0;
         inline constexpr uintptr_t SendRawSlot = 0x6;
         inline constexpr uintptr_t SendSlot = 0x7;
         inline constexpr uintptr_t VTableSlotCount = 0x1d;
    }

    namespace RbxTransportClient {
         inline constexpr uintptr_t InterfaceSlotCount = 0xb;
         inline constexpr uintptr_t InterfaceVPtrOff = 0x98;
         inline constexpr uintptr_t InterfaceVTable = 0x76724d0;
         inline constexpr uintptr_t OnReceive = 0x4d24ee0;
         inline constexpr uintptr_t OnReceiveSlot = 0x2;
         inline constexpr uintptr_t OwnerConnOff = 0xf78;
         inline constexpr uintptr_t OwnerConnScanLimit = 0x11f8;
    }

    namespace RbxTransportConnection {
         inline constexpr uintptr_t VTableRva = 0x761b2b8;
    }

    namespace RbxTransportListener {
         inline constexpr uintptr_t VTableRva = 0x76b55f0;
    }

    namespace RbxTransportStatsItem {
         inline constexpr uintptr_t VTableRva = 0x7676628;
    }

    namespace Reflection {
         inline constexpr uintptr_t AccessorGet = 0x18;
         inline constexpr uintptr_t AccessorSet = 0x20;
         inline constexpr uintptr_t BoundFn = 0xb0;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassDescCreatable = 0x240;
         inline constexpr uintptr_t ClassDescFlags = 0x1c4;
         inline constexpr uintptr_t CreatorTable = 0x8c10338;
         inline constexpr uintptr_t DescName = 0x8;
         inline constexpr uintptr_t DescOwner = 0x28;
         inline constexpr uintptr_t EntryValue = 0x8;
         inline constexpr uintptr_t FuncAdjust = 0xb8;
         inline constexpr uintptr_t GetSet = 0xb8;
         inline constexpr uintptr_t LockSlot = 0x20;
         inline constexpr uintptr_t NameTable = 0xb8;
         inline constexpr uintptr_t PropAccessor = 0xb8;
         inline constexpr uintptr_t PropAccessorAlt = 0xc0;
         inline constexpr uintptr_t PropAccessorAltCommunity = 0xc0;
         inline constexpr uintptr_t PropAccessorCommunity = 0xb8;
         inline constexpr uintptr_t TableEmpty = 0x20;
         inline constexpr uintptr_t TableEnd = 0x8;
         inline constexpr uintptr_t TableStart = 0x0;
         inline constexpr uintptr_t TableStride = 0x10;
         inline constexpr uintptr_t TupleCtrlVtable = 0x7433d38;
    }

    namespace Remote {
         inline constexpr uintptr_t FireAllClients = 0x3fe4c00;
         inline constexpr uintptr_t FireClient = 0x3fe49e0;
         inline constexpr uintptr_t FireServer = 0x3fe4850;
         inline constexpr uintptr_t InvokeClient = 0x405c240;
         inline constexpr uintptr_t InvokeServer = 0x405bf50;
    }

    namespace RemoteEvent {
         inline constexpr uintptr_t OwningInstance = 0x8;
         inline constexpr uintptr_t RaiseEvent = 0x1dff390;
         inline constexpr uintptr_t SignatureEndFromDescriptor = 0x118;
         inline constexpr uintptr_t SignatureFromDescriptor = 0x60;
         inline constexpr uintptr_t SignatureNameStart = 0x10;
         inline constexpr uintptr_t SignatureTypeStride = 0x70;
         inline constexpr uintptr_t SignatureTypesStart = 0x8;
         inline constexpr uintptr_t VTableRva = 0x7612330;
    }

    namespace RenderJob {
         inline constexpr uintptr_t DataModel = 0x1d0;
         inline constexpr uintptr_t FakeDataModel = 0x38;
         inline constexpr uintptr_t FrameDt = 0x190;
         inline constexpr uintptr_t FrameDtAltCommunity = 0x190;
         inline constexpr uintptr_t FrameDtCommunity = 0x418;
         inline constexpr uintptr_t RealDataModel = 0x1f0;
         inline constexpr uintptr_t RenderView = 0x1e0;
    }

    namespace RenderQueue {
         inline constexpr uintptr_t AlwaysOnTop = 0x1f;
         inline constexpr uintptr_t AlwaysOnTopAdorns = 0x20;
         inline constexpr uintptr_t Decals = 0xb;
         inline constexpr uintptr_t Glass = 0x13;
         inline constexpr uintptr_t GlassTint = 0x11;
         inline constexpr uintptr_t HighlightPass = 0x110;
         inline constexpr uintptr_t OnTopReadOnlyDepth = 0x1d;
         inline constexpr uintptr_t OnTopWithDepth = 0x1b;
         inline constexpr uintptr_t Opaque = 0x5;
         inline constexpr uintptr_t OpaqueAdorns = 0xd;
         inline constexpr uintptr_t OpaqueCasters = 0x9;
         inline constexpr uintptr_t OpaqueWithAlpha = 0x2;
         inline constexpr uintptr_t Screen = 0x22;
         inline constexpr uintptr_t ScreenOnTopOfBlur = 0x25;
         inline constexpr uintptr_t Terrain = 0x7;
         inline constexpr uintptr_t Transparent = 0x15;
         inline constexpr uintptr_t TransparentCasters = 0x17;
         inline constexpr uintptr_t Water = 0xf;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x10;
         inline constexpr uintptr_t DeviceToSwapChain = 0x80;
         inline constexpr uintptr_t LightingValid = 0x278;
         inline constexpr uintptr_t RenderJobToView = 0x1e0;
         inline constexpr uintptr_t SkyValid = 0x63d;
         inline constexpr uintptr_t SkyboxValid = 0x279;
         inline constexpr uintptr_t ViewMatrix = 0x5ec;
         inline constexpr uintptr_t ViewToDevice = 0x10;
         inline constexpr uintptr_t VisualEngine = 0x20;
    }

    namespace RobloxProperty {
         inline constexpr uintptr_t InternPropertyName = 0x34f7ca0;
         inline constexpr uintptr_t MaxNameId = 0x4000;
         inline constexpr uintptr_t NameId = 0x20;
    }

    namespace RobloxString {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t SsoCapacity = 0xf;
    }

    namespace RobloxThread {
         inline constexpr uintptr_t IdentityStructCapabilities = 0x10;
         inline constexpr uintptr_t IdentityStructCapabilityResolver = 0x1ded120;
         inline constexpr uintptr_t IdentityStructIdentity = 0x0;
    }

    namespace RtcAppConnection {
         inline constexpr uintptr_t VTableRva = 0x75767c0;
    }

    namespace RunService {
         inline constexpr uintptr_t HeartbeatFPS = 0xc8;
         inline constexpr uintptr_t HeartbeatTask = 0xd8;
         inline constexpr uintptr_t MaxBindingsPerNode = 0x2;
         inline constexpr uintptr_t MaxNameLength = 0x400;
         inline constexpr uintptr_t MaxPriorityBuckets = 0x1000;
         inline constexpr uintptr_t MaxRefId = 0x30a8;
         inline constexpr uintptr_t RenderStepBindings = 0x110;
    }

    namespace RunServiceBinding {
         inline constexpr uintptr_t callbackObject = 0x30;
         inline constexpr uintptr_t nameCaps = 0x18;
         inline constexpr uintptr_t nameSize = 0x10;
         inline constexpr uintptr_t stride = 0x50;
    }

    namespace RunServiceBindingTree {
         inline constexpr uintptr_t isNil = 0x19;
         inline constexpr uintptr_t parent = 0x8;
         inline constexpr uintptr_t priority = 0x20;
         inline constexpr uintptr_t right = 0x10;
         inline constexpr uintptr_t vecFirst = 0x28;
         inline constexpr uintptr_t vecLast = 0x30;
    }

    namespace RunServiceCallbackRef {
         inline constexpr uintptr_t functionRefId = 0x34;
         inline constexpr uintptr_t owner = 0x10;
         inline constexpr uintptr_t thread = 0x28;
         inline constexpr uintptr_t threadRefId = 0x30;
    }

    namespace RunningAverageItem {
         inline constexpr uintptr_t Source = 0xc0;
         inline constexpr uintptr_t Value = 0x10;
    }

    namespace SceneRenderer {
         inline constexpr uintptr_t LightingDirty = 0x19a;
         inline constexpr uintptr_t SkyRenderer = 0x700;
    }

    namespace ScreenGui {
         inline constexpr uintptr_t ScreenInsets = 0x510;
         inline constexpr uintptr_t ZIndexBehavior = 0x25c;
    }

    namespace Script {
         inline constexpr uintptr_t ByteCode = 0x178;
         inline constexpr uintptr_t BytecodeCapacity = 0x30;
         inline constexpr uintptr_t BytecodePointer = 0x178;
         inline constexpr uintptr_t BytecodeSize = 0x28;
         inline constexpr uintptr_t CacheKey = 0x0;
         inline constexpr uintptr_t GUID = 0xb8;
         inline constexpr uintptr_t Hash = 0x188;
         inline constexpr uintptr_t Pointer = 0x338;
         inline constexpr uintptr_t RunContext = 0x118;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t CoreState = 0x758;
         inline constexpr uintptr_t DataModel = 0x100;
         inline constexpr uintptr_t ExtraSpaceLink = 0x28;
         inline constexpr uintptr_t GlobalState = 0x11a8;
         inline constexpr uintptr_t LuaState = 0x50;
         inline constexpr uintptr_t LuaState2 = 0x50;
         inline constexpr uintptr_t LuaStateAlt = 0x60;
         inline constexpr uintptr_t ModuleLoader = 0xa90;
         inline constexpr uintptr_t RequireBypass = 0xbe0;
         inline constexpr uintptr_t RequireBypassHolder = 0x100;
         inline constexpr uintptr_t RequireCtxObj = 0x100;
         inline constexpr uintptr_t RequireHop1 = 0x10;
         inline constexpr uintptr_t RequireHop2 = 0x18;
         inline constexpr uintptr_t RequireHop3 = 0x18;
         inline constexpr uintptr_t StartedModules = 0xb28;
         inline constexpr uintptr_t StartedModulesCtrl = 0xad0;
         inline constexpr uintptr_t StateFacet = 0x5b0;
         inline constexpr uintptr_t ThreadHolder = 0x448;
         inline constexpr uintptr_t VmEncryptedLuaState = 0x8;
         inline constexpr uintptr_t VmRegistry = 0x1a0;
         inline constexpr uintptr_t VmState = 0x1738;
         inline constexpr uintptr_t VmWrapper = 0x28;
         inline constexpr uintptr_t VmWrapper2 = 0x50;
    }

    namespace Scripting {
         inline constexpr uintptr_t DataModelCtor = 0x49a16a0;
         inline constexpr uintptr_t DecryptState = 0x200d450;
         inline constexpr uintptr_t DeferTaskPush = 0x21aaca0;
         inline constexpr uintptr_t GetGlobalStateForInstance = 0x20a1350;
         inline constexpr uintptr_t GetLuaStateForInstance = 0x20a1350;
         inline constexpr uintptr_t GetScriptVMState = 0x2019290;
         inline constexpr uintptr_t Impersonator = 0x2017190;
         inline constexpr uintptr_t ImpersonatorAlt = 0x2017190;
         inline constexpr uintptr_t LuaErrorFmt = 0x24e3e90;
         inline constexpr uintptr_t LuaRef = 0x24c64b0;
         inline constexpr uintptr_t LuaTypeError = 0x24d0470;
         inline constexpr uintptr_t LuaVMLoad = 0x200d860;
         inline constexpr uintptr_t Pseudo2Addr = 0x24c18c0;
         inline constexpr uintptr_t RequestCode = 0x200a3e0;
         inline constexpr uintptr_t SchedulerDefer = 0x21abd10;
         inline constexpr uintptr_t TaskDefer = 0x21ac500;
         inline constexpr uintptr_t TaskObjCreate = 0x24c2bf0;
         inline constexpr uintptr_t lua_pcall = 0x24c3b40;
         inline constexpr uintptr_t lua_pushthread = 0x24c2f00;
         inline constexpr uintptr_t lua_resume = 0x24cd500;
    }

    namespace Seat {
         inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace SelectionBox {
         inline constexpr uintptr_t Adornee = 0xe0;
    }

    namespace ShaderManager {
         inline constexpr uintptr_t VTableRva = 0x7618d78;
    }

    namespace SharedString {
         inline constexpr uintptr_t NodeRefCount = 0x40;
         inline constexpr uintptr_t NodeString = 0x18;
         inline constexpr uintptr_t Release = 0x830110;
    }

    namespace SignalSlot {
         inline constexpr uintptr_t disconnected = 0x20;
         inline constexpr uintptr_t engineDisconnect = 0x20;
         inline constexpr uintptr_t functionRefId = 0x34;
         inline constexpr uintptr_t luaThreadRefId = 0x30;
    }

    namespace Signals {
         inline constexpr uintptr_t BeginIteration = 0x4fa8f10;
         inline constexpr uintptr_t EndIteration = 0x4fa8f90;
         inline constexpr uintptr_t IsLegalSendEvent = 0x4c6f130;
         inline constexpr uintptr_t ParallelContext = 0x8a87f60;
         inline constexpr uintptr_t ReplicationFilter = 0x3338;
         inline constexpr uintptr_t SetTupleValue = 0xd123b0;
         inline constexpr uintptr_t TupleFromStack = 0x1f6d630;
    }

    namespace SkateboardController {
         inline constexpr uintptr_t Throttle = 0x104;
    }

    namespace Sky {
         inline constexpr uintptr_t AdvSky = 0x4305b80;
         inline constexpr uintptr_t CelHi = 0x1d0;
         inline constexpr uintptr_t CelLo = 0x200;
         inline constexpr uintptr_t CelestialBodiesShown = 0x238;
         inline constexpr uintptr_t CubeHi = 0x1a0;
         inline constexpr uintptr_t CubeLo = 0xb0;
         inline constexpr uintptr_t CubeTextures = 0x228;
         inline constexpr uintptr_t Draw = 0x42fc580;
         inline constexpr uintptr_t DrawAdv = 0x43052b0;
         inline constexpr uintptr_t DrawCommunity = 0x42fc580;
         inline constexpr uintptr_t DrawCube = 0x416fe50;
         inline constexpr uintptr_t DrawCubeCallA = 0x3536a50;
         inline constexpr uintptr_t DrawCubeCallB = 0x76fb30;
         inline constexpr uintptr_t DrawEnd = 0x430b160;
         inline constexpr uintptr_t DrawSkyEnv = 0x43052b0;
         inline constexpr uintptr_t MoonAngularSize = 0x22c;
         inline constexpr uintptr_t MoonTextureId = 0xb0;
         inline constexpr uintptr_t Setup = 0x42fdb80;
         inline constexpr uintptr_t SetupAlt = 0x43005b0;
         inline constexpr uintptr_t SetupEnd = 0x4303670;
         inline constexpr uintptr_t ShaderSetup = 0x4305b80;
         inline constexpr uintptr_t SkyThread = 0x520;
         inline constexpr uintptr_t SkyboxBk = 0xe0;
         inline constexpr uintptr_t SkyboxDn = 0x110;
         inline constexpr uintptr_t SkyboxFt = 0x140;
         inline constexpr uintptr_t SkyboxLf = 0x170;
         inline constexpr uintptr_t SkyboxOrientation = 0x220;
         inline constexpr uintptr_t SkyboxRt = 0x1a0;
         inline constexpr uintptr_t SkyboxUp = 0x1d0;
         inline constexpr uintptr_t StarCount = 0x230;
         inline constexpr uintptr_t SunAngularSize = 0x234;
         inline constexpr uintptr_t SunAngularSizeCommunity = 0x234;
         inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace SkyRenderer {
         inline constexpr uintptr_t CelestialBodiesShown = 0x17c;
         inline constexpr uintptr_t FaceBk = 0x38;
         inline constexpr uintptr_t FaceDn = 0x58;
         inline constexpr uintptr_t FaceFt = 0x68;
         inline constexpr uintptr_t FaceLf = 0x48;
         inline constexpr uintptr_t FaceRt = 0x18;
         inline constexpr uintptr_t FaceUp = 0x28;
         inline constexpr uintptr_t MoonDirection = 0x1b0;
         inline constexpr uintptr_t MoonSize = 0x1cc;
         inline constexpr uintptr_t MoonTexture = 0x1d0;
         inline constexpr uintptr_t StarsMode = 0x1e0;
         inline constexpr uintptr_t SunDirection = 0x180;
         inline constexpr uintptr_t SunSize = 0x19c;
         inline constexpr uintptr_t SunTexture = 0x1a0;
    }

    namespace SlotWrapper {
         inline constexpr uintptr_t thread = 0x28;
         inline constexpr uintptr_t weak_object_ref = 0x68;
    }

    namespace Sound {
         inline constexpr uintptr_t IsPlaying = 0x118;
         inline constexpr uintptr_t Looped = 0x115;
         inline constexpr uintptr_t PlaybackSpeed = 0xfc;
         inline constexpr uintptr_t RollOffMaxDistance = 0x100;
         inline constexpr uintptr_t RollOffMinDistance = 0x104;
         inline constexpr uintptr_t RollOffMode = 0x108;
         inline constexpr uintptr_t SoundGroup = 0xd0;
         inline constexpr uintptr_t SoundId = 0xb0;
         inline constexpr uintptr_t TimePosition = 0xe0;
         inline constexpr uintptr_t Volume = 0x110;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x1d8;
         inline constexpr uintptr_t Enabled = 0x1d9;
         inline constexpr uintptr_t ForcefieldDuration = 0x1d0;
         inline constexpr uintptr_t Neutral = 0x1da;
         inline constexpr uintptr_t TeamColor = 0x1d4;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t Archivable = 0x94;
         inline constexpr uintptr_t DefinesCapabilities = 0x94;
         inline constexpr uintptr_t MeshId = 0xe0;
         inline constexpr uintptr_t MeshType = 0x130;
         inline constexpr uintptr_t Offset = 0xa0;
         inline constexpr uintptr_t Scale = 0xac;
         inline constexpr uintptr_t TextureId = 0x110;
         inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace StartedModuleSet {
         inline constexpr uintptr_t Count = 0x10;
         inline constexpr uintptr_t Head = 0x8;
         inline constexpr uintptr_t NodeIsNil = 0x19;
         inline constexpr uintptr_t NodeLeft = 0x0;
         inline constexpr uintptr_t NodeParent = 0x8;
         inline constexpr uintptr_t NodeRight = 0x10;
         inline constexpr uintptr_t NodeWeakCtrl = 0x28;
         inline constexpr uintptr_t NodeWeakPtr = 0x20;
    }

    namespace StatsItem {
         inline constexpr uintptr_t Value = 0x98;
    }

    namespace StringValue {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0x98;
         inline constexpr uintptr_t Intensity = 0xa0;
         inline constexpr uintptr_t Spread = 0xa4;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x1d8;
         inline constexpr uintptr_t Color = 0x1c0;
         inline constexpr uintptr_t ColorMap = 0xb0;
         inline constexpr uintptr_t EmissiveMaskContent = 0xd0;
         inline constexpr uintptr_t EmissiveStrength = 0x1dc;
         inline constexpr uintptr_t EmissiveTint = 0x1cc;
         inline constexpr uintptr_t MetalnessMap = 0x110;
         inline constexpr uintptr_t NormalMap = 0x140;
         inline constexpr uintptr_t RoughnessMap = 0x170;
    }

    namespace TString {
         inline constexpr uintptr_t Atom = 0x4;
         inline constexpr uintptr_t Hash = 0x10;
         inline constexpr uintptr_t Marked = 0x2;
         inline constexpr uintptr_t Memcat = 0x1;
         inline constexpr uintptr_t Next = 0x8;
    }

    namespace TValue {
         inline constexpr uintptr_t Size = 0x10;
         inline constexpr uintptr_t Tt = 0xc;
         inline constexpr uintptr_t Value = 0x0;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t MaxFPS = 0xb0;
         inline constexpr uintptr_t MaxFps = 0xb0;
         inline constexpr uintptr_t MaxFpsCommunity = 0xb0;
         inline constexpr uintptr_t Pointer = 0x939fa88;
         inline constexpr uintptr_t StepFunction = 0x406aa30;
    }

    namespace Team {
         inline constexpr uintptr_t BrickColor = 0xa0;
         inline constexpr uintptr_t TeamColor = 0xa0;
    }

    namespace TechniqueArray {
         inline constexpr uintptr_t BeginOffset = 0x10;
         inline constexpr uintptr_t EndOffset = 0x8;
         inline constexpr uintptr_t EntryStride = 0x88;
    }

    namespace Terrain {
         inline constexpr uintptr_t ChunkMeshShape = 0x7532b38;
         inline constexpr uintptr_t Component = 0x180;
         inline constexpr uintptr_t ComponentOffset = 0x180;
         inline constexpr uintptr_t Data = 0x278;
         inline constexpr uintptr_t DataOffset = 0x278;
         inline constexpr uintptr_t GrassLength = 0x218;
         inline constexpr uintptr_t MaterialColors = 0x210;
         inline constexpr uintptr_t MegaClusterInstance = 0x749a398;
         inline constexpr uintptr_t MegaClusterInstance2 = 0x749a3d8;
         inline constexpr uintptr_t RefCountAlloc3 = 0x7532a10;
         inline constexpr uintptr_t RefCountObj2 = 0x75329e8;
         inline constexpr uintptr_t SmoothClusterGeometry = 0x7617618;
         inline constexpr uintptr_t SmoothClusterGeometry2 = 0x76196f0;
         inline constexpr uintptr_t TerrainReadOperation = 0x749a2b0;
         inline constexpr uintptr_t TerrainReadOperation2 = 0x749a308;
         inline constexpr uintptr_t TerrainWriteOperation = 0x7499a98;
         inline constexpr uintptr_t TerrainWriteOperation2 = 0x7499ac0;
         inline constexpr uintptr_t Voxel2Grid = 0x7415458;
         inline constexpr uintptr_t Voxel2Grid2 = 0x7685b10;
         inline constexpr uintptr_t VoxelBuffer = 0x749b798;
         inline constexpr uintptr_t VoxelBuffer2 = 0x749b838;
         inline constexpr uintptr_t WaterColor = 0x208;
         inline constexpr uintptr_t WaterReflectance = 0x220;
         inline constexpr uintptr_t WaterTransparency = 0x224;
         inline constexpr uintptr_t WaterWaveSize = 0x228;
         inline constexpr uintptr_t WaterWaveSpeed = 0x22c;
    }

    namespace Terrain__ChunkMeshShape {
         inline constexpr uintptr_t IndexPtr = 0x38;
         inline constexpr uintptr_t TriangleCount = 0x40;
         inline constexpr uintptr_t VTableRva = 0x7532b38;
         inline constexpr uintptr_t VTableRva = 0x7532b38;
         inline constexpr uintptr_t VertexCount = 0x30;
         inline constexpr uintptr_t VertexPtr = 0x20;
    }

    namespace TestService {
         inline constexpr uintptr_t ErrorCount = 0xe8;
         inline constexpr uintptr_t TestCount = 0xf0;
    }

    namespace TextBox {
         inline constexpr uintptr_t ContentText = 0xa30;
         inline constexpr uintptr_t HasFocus = 0xb5a;
         inline constexpr uintptr_t LocalizedPlaceholderText = 0xa90;
    }

    namespace TextButton {
         inline constexpr uintptr_t AutoButtonColor = 0x6ac;
         inline constexpr uintptr_t ContentText = 0xcb8;
         inline constexpr uintptr_t Font = 0xd58;
         inline constexpr uintptr_t LineHeight = 0xd80;
         inline constexpr uintptr_t LocalizedText = 0xd18;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
         inline constexpr uintptr_t Modal = 0x6ad;
         inline constexpr uintptr_t RichText = 0xda5;
         inline constexpr uintptr_t Selected = 0x6ae;
         inline constexpr uintptr_t Text = 0xd38;
         inline constexpr uintptr_t TextColor3 = 0xd68;
         inline constexpr uintptr_t TextDirection = 0xd88;
         inline constexpr uintptr_t TextScaled = 0xda7;
         inline constexpr uintptr_t TextSize = 0xd8c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
         inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
         inline constexpr uintptr_t TextTransparency = 0xd94;
         inline constexpr uintptr_t TextTruncate = 0xd98;
         inline constexpr uintptr_t TextWrapped = 0xda8;
         inline constexpr uintptr_t TextXAlignment = 0xd9c;
         inline constexpr uintptr_t TextYAlignment = 0xda0;
    }

    namespace TextChannelWindow {
         inline constexpr uintptr_t IsRendering = 0x678;
    }

    namespace TextLabel {
         inline constexpr uintptr_t ContentText = 0xa38;
         inline constexpr uintptr_t Font = 0xad8;
         inline constexpr uintptr_t LineHeight = 0xb00;
         inline constexpr uintptr_t LocalizedText = 0xa98;
         inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
         inline constexpr uintptr_t RichText = 0xb25;
         inline constexpr uintptr_t Text = 0xab8;
         inline constexpr uintptr_t TextColor3 = 0xae8;
         inline constexpr uintptr_t TextDirection = 0xb08;
         inline constexpr uintptr_t TextScaled = 0xb27;
         inline constexpr uintptr_t TextSize = 0xb0c;
         inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
         inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
         inline constexpr uintptr_t TextTransparency = 0xb14;
         inline constexpr uintptr_t TextTruncate = 0xb18;
         inline constexpr uintptr_t TextWrapped = 0xb28;
         inline constexpr uintptr_t TextXAlignment = 0xb1c;
         inline constexpr uintptr_t TextYAlignment = 0xb20;
    }

    namespace TextSource {
         inline constexpr uintptr_t UserId = 0xd8;
    }

    namespace TextureDescriptor {
         inline constexpr uintptr_t ContentCap = 0x38;
         inline constexpr uintptr_t ContentLen = 0x30;
         inline constexpr uintptr_t ContentPtr = 0x20;
         inline constexpr uintptr_t D3dResource = 0x40;
         inline constexpr uintptr_t UrlCap = 0x18;
         inline constexpr uintptr_t UrlLen = 0x10;
         inline constexpr uintptr_t UrlPtr = 0x0;
    }

    namespace TextureManager2 {
         inline constexpr uintptr_t FetchTexturePackTextures = 0x42472b0;
         inline constexpr uintptr_t Offset = 0xb88;
         inline constexpr uintptr_t ProcessPendingRequests = 0x4246430;
         inline constexpr uintptr_t TextureManager = 0x280;
    }

    namespace Textures {
         inline constexpr uintptr_t DecalTexture = 0x1c8;
         inline constexpr uintptr_t Decal_Texture = 0x1c8;
         inline constexpr uintptr_t Texture_Texture = 0x1c8;
    }

    namespace ThirdPartyUserService {
         inline constexpr uintptr_t HasActiveUser = 0xb0;
    }

    namespace Thread {
         inline constexpr uintptr_t State = 0x40;
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x4b0;
         inline constexpr uintptr_t CanBeDroppedCommunity = 0x4b0;
         inline constexpr uintptr_t Enabled = 0x4b1;
         inline constexpr uintptr_t Grip = 0x480;
         inline constexpr uintptr_t GripForward = 0x488;
         inline constexpr uintptr_t GripPos = 0x4a4;
         inline constexpr uintptr_t GripRight = 0x480;
         inline constexpr uintptr_t GripUp = 0x484;
         inline constexpr uintptr_t ManualActivationOnly = 0x4b2;
         inline constexpr uintptr_t RequiresHandle = 0x4b3;
         inline constexpr uintptr_t TextureId = 0x358;
         inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace TouchSend {
         inline constexpr uintptr_t Make = 0x4cc6a80;
         inline constexpr uintptr_t Peer = 0x3be8;
         inline constexpr uintptr_t Push = 0x4d9c110;
         inline constexpr uintptr_t Replicators = 0x7c0;
    }

    namespace TypeInfo {
         inline constexpr uintptr_t TypeNum = 0x40;
    }

    namespace Types {
         inline constexpr uintptr_t AllTypes = 0x9382308;
    }

    namespace UIGradient {
         inline constexpr uintptr_t Color = 0xf0;
         inline constexpr uintptr_t Offset = 0x128;
         inline constexpr uintptr_t Rotation = 0x130;
         inline constexpr uintptr_t Transparency = 0xb8;
    }

    namespace Udata {
         inline constexpr uintptr_t Data = 0x10;
         inline constexpr uintptr_t Len = 0x4;
         inline constexpr uintptr_t Marked = 0x2;
         inline constexpr uintptr_t Memcat = 0x1;
         inline constexpr uintptr_t Meta = 0x8;
         inline constexpr uintptr_t Tag = 0x3;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x310;
    }

    namespace UpVal {
         inline constexpr uintptr_t Next = 0x20;
         inline constexpr uintptr_t V = 0x8;
    }

    namespace UserInputService {
         inline constexpr uintptr_t BottomBarSize = 0xb0;
         inline constexpr uintptr_t NavBarSize = 0xb8;
         inline constexpr uintptr_t RightBarSize = 0xc0;
         inline constexpr uintptr_t StatusBarSize = 0xc8;
         inline constexpr uintptr_t TouchScreenEnabled = 0xdb;
         inline constexpr uintptr_t WindowInputState = 0x290;
    }

    namespace VRService {
         inline constexpr uintptr_t PointerHitCFrame = 0xd0;
         inline constexpr uintptr_t VRDeviceName = 0xb0;
         inline constexpr uintptr_t VREnabled = 0x121;
         inline constexpr uintptr_t VRSessionActive = 0x122;
    }

    namespace Value {
         inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Variant {
         inline constexpr uintptr_t MgrBool = 0x7562ab0;
         inline constexpr uintptr_t MgrCFrame = 0x7562d30;
         inline constexpr uintptr_t MgrColor3 = 0x7562a50;
         inline constexpr uintptr_t MgrDouble = 0x7562960;
         inline constexpr uintptr_t MgrFloat = 0x7562ac8;
         inline constexpr uintptr_t MgrInstance = 0x7562b10;
         inline constexpr uintptr_t MgrInt = 0x7562ae0;
         inline constexpr uintptr_t MgrString = 0x7562978;
         inline constexpr uintptr_t MgrUDim2 = 0x75623c8;
         inline constexpr uintptr_t MgrVector2 = 0x75629a8;
         inline constexpr uintptr_t MgrVector3 = 0x7562990;
         inline constexpr uintptr_t Size = 0x50;
         inline constexpr uintptr_t Storage = 0x10;
         inline constexpr uintptr_t TypeBool = 0x9381d20;
         inline constexpr uintptr_t TypeCFrame = 0x9382500;
         inline constexpr uintptr_t TypeColor3 = 0x9382180;
         inline constexpr uintptr_t TypeDouble = 0x9381e60;
         inline constexpr uintptr_t TypeFloat = 0x9381d70;
         inline constexpr uintptr_t TypeInstance = 0x9381be0;
         inline constexpr uintptr_t TypeInt = 0x9381dc0;
         inline constexpr uintptr_t TypeString = 0x9381eb0;
         inline constexpr uintptr_t TypeUDim2 = 0x9380e00;
         inline constexpr uintptr_t TypeVector2 = 0x9381f50;
         inline constexpr uintptr_t TypeVector3 = 0x9381f00;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t MaxSpeed = 0x208;
         inline constexpr uintptr_t Occupant = 0x1f0;
         inline constexpr uintptr_t SteerFloat = 0x20c;
         inline constexpr uintptr_t ThrottleFloat = 0x210;
         inline constexpr uintptr_t Torque = 0x214;
         inline constexpr uintptr_t TurnSpeed = 0x218;
    }

    namespace ViewBase {
         inline constexpr uintptr_t VTableRva = 0x7616998;
    }

    namespace ViewportFrame {
         inline constexpr uintptr_t CurrentCamera = 0x4a0;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t EntityManager = 0x790;
         inline constexpr uintptr_t FakeDataModel = 0xaf0;
         inline constexpr uintptr_t Pointer = 0x8e898f8;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t SceneRenderer = 0xbe8;
         inline constexpr uintptr_t SceneUpdater = 0xb40;
         inline constexpr uintptr_t ShaderList = 0x80;
         inline constexpr uintptr_t ShaderManager = 0xbb8;
         inline constexpr uintptr_t ShaderProgram = 0x28;
         inline constexpr uintptr_t TextureManager2 = 0xb88;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace VoiceChat {
         inline constexpr uintptr_t Internal = 0x76987e0;
         inline constexpr uintptr_t Service = 0x7697c08;
    }

    namespace VoiceChat__Internal {
         inline constexpr uintptr_t VTableRva = 0x76987e0;
         inline constexpr uintptr_t VTableRva = 0x76987e0;
    }

    namespace VoiceChat__Service {
         inline constexpr uintptr_t VTableRva = 0x7697c08;
         inline constexpr uintptr_t VTableRva = 0x7697c08;
    }

    namespace WaitingHybridScriptsJob {
         inline constexpr uintptr_t Type = 0x108;
    }

    namespace WeakThreadRef {
         inline constexpr uintptr_t Thread = 0x10;
    }

    namespace Weld {
         inline constexpr uintptr_t Part0 = 0x100;
         inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t Part0 = 0xa0;
         inline constexpr uintptr_t Part1 = 0xb0;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x40;
         inline constexpr uintptr_t CurrentTextBox = 0x48;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t DistributedGameTime = 0x4f0;
         inline constexpr uintptr_t FindPartOnRayDescriptorRva = 0x8ad4270;
         inline constexpr uintptr_t FindPartOnRayWithIgnoreListDescriptorRva = 0x8ad4350;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad36b0;
         inline constexpr uintptr_t ReadOnlyGravity = 0xa28;
         inline constexpr uintptr_t Terrain = 0x4e0;
         inline constexpr uintptr_t World = 0x430;
         inline constexpr uintptr_t WorldCommunity = 0x430;
    }

    namespace World {
         inline constexpr uintptr_t AirProperties = 0x2b0;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x28c;
         inline constexpr uintptr_t FallenPartsDestroyHeightCommunity = 0x28c;
         inline constexpr uintptr_t Gravity = 0x298;
         inline constexpr uintptr_t GravityCommunity = 0x298;
         inline constexpr uintptr_t Primitives = 0x320;
         inline constexpr uintptr_t PrimitivesCommunity = 0x320;
         inline constexpr uintptr_t WorldSteps = 0x8f0;
         inline constexpr uintptr_t worldStepsPerSec = 0x8f0;
    }

    namespace WorldRoot {
         inline constexpr uintptr_t DistributedGameTime = 0x4f0;
         inline constexpr uintptr_t FindPartBoundDesc = 0x8ad4270;
         inline constexpr uintptr_t FindPartIgnoreBoundDesc = 0x8ad4350;
         inline constexpr uintptr_t FindPartOnRayDescriptorRva = 0x8ad4270;
         inline constexpr uintptr_t FindPartOnRayWithIgnoreListDescriptorRva = 0x8ad4350;
         inline constexpr uintptr_t FindPartWhitelistBoundDesc = 0x8ad4430;
         inline constexpr uintptr_t RaycastBoundDesc = 0x8ad36b0;
         inline constexpr uintptr_t RaycastBoundDescCommunity = 0x8ad36b0;
         inline constexpr uintptr_t RaycastBoundFn = 0xb0;
         inline constexpr uintptr_t RaycastBoundFnCommunity = 0xb0;
         inline constexpr uintptr_t RaycastBoundFnRva = 0xa80730;
         inline constexpr uintptr_t RaycastDescriptorRva = 0x8ad36b0;
         inline constexpr uintptr_t StepWorldRva = 0x15f1dd0;
         inline constexpr uintptr_t VbPtr = 0xa0;
    }

    namespace _Facet_base {
         inline constexpr uintptr_t VTableRva = 0x6b310a8;
    }

    namespace global_State {
         inline constexpr uintptr_t mainthread = 0x1e8;
    }

    namespace lua_State {
         inline constexpr uintptr_t active = 0x6;
         inline constexpr uintptr_t activememcat = 0x4;
         inline constexpr uintptr_t base = 0x30;
         inline constexpr uintptr_t baseCcalls = 0x5a;
         inline constexpr uintptr_t base_ci = 0x80;
         inline constexpr uintptr_t ci = 0x40;
         inline constexpr uintptr_t end_ci = 0x78;
         inline constexpr uintptr_t gclist = 0x60;
         inline constexpr uintptr_t global = 0x20;
         inline constexpr uintptr_t gt = 0x70;
         inline constexpr uintptr_t nCcalls = 0x58;
         inline constexpr uintptr_t openupval = 0x8;
         inline constexpr uintptr_t size_ci = 0x4c;
         inline constexpr uintptr_t stack = 0x38;
         inline constexpr uintptr_t stack_last = 0x28;
         inline constexpr uintptr_t stacksize = 0x48;
         inline constexpr uintptr_t status = 0x3;
         inline constexpr uintptr_t top = 0x18;
    }

}
