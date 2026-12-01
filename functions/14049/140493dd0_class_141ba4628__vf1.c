/* class_141ba4628::vf1 @ 0x140493dd0
 * name: class_141ba4628::vf1 (vtable); C name class_141ba4628__vf1
 * 295 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140493dee sub_1405674f0
 *   0x140493e07 sub_1405674f0
 *   0x140493e20 sub_1405674f0
 *   0x140493e39 sub_1405674f0
 *   0x140493e52 sub_1405674f0
 *   0x140493e6b sub_1405674f0
 *   0x140493e84 sub_140567530
 *   0x140493e9d sub_1405674f0
 *   0x140493eb6 sub_1405674f0
 *   0x140493ecf sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba3d48 u"LocalToWorld"
 *   0x141ba4520 u"WorldToLocal"
 *   0x141ba4540 u"BoneMatrices"
 *   0x141ba4560 u"BoneIndexOffsetAndScale"
 *   0x141ba4590 u"MeshOrigin"
 *   0x141ba45a8 u"MeshExtension"
 *   0x141ba45c8 u"PreviousBoneMatrices"
 *   0x141ba45f8 u"bUsePerBoneMotionBlur"
 *   0x141ba4650 u"BoneToDecalRow0"
 *   0x141ba4670 u"BoneToDecalRow1"
 *   0x141ba4690 u"DecalLocation"
 * class: class_141ba4628 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ba4628 vtable_141ba4628 [code]
 * interface:
 *   signature: i32@rax class_141ba4628__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4628; /* likely: a class, its layout is in types.h */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140493dd0 class_141ba4628__vf1 (295 bytes)
// likely: the result (heuristic)
int32_t class_141ba4628__vf1(struct class_141ba4628 *this, struct s_140572440_0 *a2)
{
    sub_1405674f0((void *)this + 8, a2, u"LocalToWorld");
    sub_1405674f0((void *)this + 14, a2, u"WorldToLocal");
    sub_1405674f0((void *)this + 20, a2, u"BoneMatrices");
    sub_1405674f0((void *)this + 26, a2, u"BoneIndexOffsetAndScale");
    sub_1405674f0((void *)this + 32, a2, u"MeshOrigin");
    sub_1405674f0((void *)this + 38, a2, u"MeshExtension");
    sub_140567530((void *)this + 44, a2, u"PreviousBoneMatrices");
    sub_1405674f0((void *)this + 50, a2, u"bUsePerBoneMotionBlur");
    sub_1405674f0((void *)this + 56, a2, u"BoneToDecalRow0");
    sub_1405674f0((void *)this + 62, a2, u"BoneToDecalRow1");
    return sub_1405674f0((void *)this + 68, a2, u"DecalLocation");
}
