/* class_141bf0e88::vf0 @ 0x14054f7c0
 * name: class_141bf0e88::vf0 (vtable); C name class_141bf0e88__vf0
 * 35 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054f7c4 sub_140a7a170
 *   0x14054f7d3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bf0e88 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141bf0e88 vtable_141bf0e88 [code]
 * interface:
 *   signature: i32@rax class_141bf0e88__vf0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054f7c0 class_141bf0e88__vf0 (35 bytes)
// likely: the result (heuristic)
int32_t class_141bf0e88__vf0(void)
{
    void *v1;

    sub_140a7a170();
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 83)(v1) /* likely */;
    return 1;
}
