/* sub_1402b74a0 @ 0x1402b74a0
 * 115 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b68e0
 * calls:
 *   0x1402b74d9 class_141a624a0::class_141a624a0 (2)
 *   0x1402b74e5 atexit
 *   0x1402b7502 sub_1402c5860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0370 g_1423b0370 addr|arg
 *   0x1423b0750 g_1423b0750 read|write 4
 * interface:
 *   signature: i64@rax sub_1402b74a0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402b74a0 sub_1402b74a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1402b74a0(void)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_1423b0750;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423b0750 = v1 | 1;
        local_18 = 0;
        class_141a624a0__ctor_2((struct class_141a624a0 *)&g_1423b0370, 0.0f, 0, 0, &local_18);
        atexit(sub_141a02120);
    }
    local_18 = 0;
    sub_1402c5860(&g_1423b0370, 0.0f, &local_18);
    return (uint64_t)&g_1423b0370;
}
