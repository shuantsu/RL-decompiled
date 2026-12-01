/* class_141d283c0::vf35 @ 0x140a5b390
 * name: class_141d283c0::vf35 (vtable); C name class_141d283c0__vf35
 * 63 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5b3be atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142501e98 g_142501e98 write|addr 8
 *   0x142501ea0 g_142501ea0 write 8
 *   0x142501ea8 g_142501ea8 read|write 4
 * class: class_141d283c0 (slot 35, overrides _purecall) [likely]
 * vtable slots:
 *   slot 35 of 0x141d283c0 vtable_141d283c0 [code]
 * interface:
 *   signature: i64@rax class_141d283c0__vf35()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5b390 class_141d283c0__vf35 (63 bytes)
// likely: the result (heuristic)
uint64_t class_141d283c0__vf35(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501ea8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501ea8 = v1 | 1;
        *(uint64_u *)&g_142501e98 = 0;
        *(uint64_u *)&g_142501ea0 = 0;
        atexit(sub_141a1cab0);
    }
    return (uint64_t)&g_142501e98;
}
