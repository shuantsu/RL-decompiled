/* class_141d55cd0::vf1 @ 0x140b46720
 * name: class_141d55cd0::vf1 (vtable); C name class_141d55cd0__vf1
 * 203 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b46730 class_141bad408::vf1
 *   0x140b46746 sub_1405674f0
 *   0x140b4675f sub_1405674f0
 *   0x140b46778 sub_1405674f0
 *   0x140b46791 sub_1405674f0
 *   0x140b467aa sub_140567530
 *   0x140b467c3 sub_1405674f0
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d51498 u"GridSize"
 *   0x141d514b0 u"TessellationParameters"
 *   0x141d514e0 u"TessellationFactors1"
 *   0x141d51510 u"TessellationFactors2"
 *   0x141d51540 u"Heightmap"
 *   0x141d51558 u"TexcoordScaleBias"
 *   0x141d51580 u"SplineParameters"
 * class: class_141d55cd0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55cd0 vtable_141d55cd0 [code]
 * interface:
 *   signature: i32@rax class_141d55cd0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

struct class_141d55cd0; /* likely: a class, its layout is in types.h */

// 0x140b46720 class_141d55cd0__vf1 (203 bytes)
// likely: the result (heuristic)
int32_t class_141d55cd0__vf1(struct class_141d55cd0 *this, struct s_140572440_0 *a2)
{
    class_141bad408__vf1((struct class_141bad408 *)this, a2);
    sub_1405674f0((void *)this + 32, a2, u"GridSize");
    sub_1405674f0((void *)this + 38, a2, u"TessellationParameters");
    sub_1405674f0((void *)this + 44, a2, u"TessellationFactors1");
    sub_1405674f0((void *)this + 50, a2, u"TessellationFactors2");
    sub_140567530((void *)this + 68, a2, u"Heightmap");
    sub_1405674f0((void *)this + 56, a2, u"TexcoordScaleBias");
    return sub_1405674f0((void *)this + 62, a2, u"SplineParameters");
}
