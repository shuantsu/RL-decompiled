/* class_141bb02b8::vf1 @ 0x1404ad050
 * name: class_141bb02b8::vf1 (vtable); C name class_141bb02b8__vf1
 * 206 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ad060 class_141bad408::vf1
 *   0x1404ad079 sub_1405674f0
 *   0x1404ad092 sub_1405674f0
 *   0x1404ad0ab sub_1405674f0
 *   0x1404ad0c4 sub_1405674f0
 *   0x1404ad0dd sub_1405674f0
 *   0x1404ad0f6 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba4690 u"DecalLocation"
 *   0x141bb02e0 u"DecalMatrix"
 *   0x141bb02f8 u"DecalOffset"
 *   0x141bb0310 u"DecalLocalBinormal"
 *   0x141bb0338 u"DecalLocalTangent"
 *   0x141bb0360 u"DecalLocalNormal"
 *   0x141bb0388 u"DecalBlendInterval"
 * class: class_141bb02b8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bb02b8 vtable_141bb02b8 [code]
 * interface:
 *   signature: i32@rax class_141bb02b8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

struct class_141bb02b8; /* likely: a class, its layout is in types.h */

// 0x1404ad050 class_141bb02b8__vf1 (206 bytes)
// likely: the result (heuristic)
int32_t class_141bb02b8__vf1(struct class_141bb02b8 *this, struct s_140572440_0 *a2)
{
    class_141bad408__vf1((struct class_141bad408 *)this, a2);
    sub_1405674f0((void *)this + 32, a2, u"DecalMatrix");
    sub_1405674f0((void *)this + 38, a2, u"DecalLocation");
    sub_1405674f0((void *)this + 44, a2, u"DecalOffset");
    sub_1405674f0((void *)this + 50, a2, u"DecalLocalBinormal");
    sub_1405674f0((void *)this + 56, a2, u"DecalLocalTangent");
    sub_1405674f0((void *)this + 62, a2, u"DecalLocalNormal");
    return sub_1405674f0((void *)this + 68, a2, u"DecalBlendInterval");
}
