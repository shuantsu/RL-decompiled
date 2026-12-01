/* class_141bb0160::vf10 @ 0x1404b9970
 * name: class_141bb0160::vf10 (vtable); C name class_141bb0160__vf10
 * 166 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9985 sub_14057c700
 *   0x1404b9996 sub_1409ac920
 *   0x1404b99a5 sub_140560eb0
 *   0x1404b99b4 sub_140560eb0
 *   0x1404b99c3 sub_140560eb0
 *   0x1404b99d2 sub_140560eb0
 *   0x1404b99e1 sub_140560eb0
 *   0x1404b99f0 sub_140560eb0
 *   0x1404b99ff sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb0160 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141bb0160 vtable_141bb0160 [code]
 * interface:
 *   signature: i32@rax class_141bb0160__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bb0160; /* likely: a class, its layout is in types.h */

// 0x1404b9970 class_141bb0160__vf10 (166 bytes)
// likely: the result (heuristic)
int32_t class_141bb0160__vf10(struct class_141bb0160 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_1409ac920(a2, (void *)this + 280);
    sub_140560eb0(a2, (void *)this + 912) /* likely */;
    sub_140560eb0(a2, (void *)this + 918) /* likely */;
    sub_140560eb0(a2, (void *)this + 924) /* likely */;
    sub_140560eb0(a2, (void *)this + 930) /* likely */;
    sub_140560eb0(a2, (void *)this + 936) /* likely */;
    sub_140560eb0(a2, (void *)this + 942) /* likely */;
    sub_140560fb0(a2, (void *)this + 948) /* likely */;
    return v1;
}
