/* sub_140fa17a0 @ 0x140fa17a0
 * 24 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238f240 g_14238f240 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_140fa17a0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa17a0 sub_140fa17a0 (24 bytes)
// likely: the result (heuristic)
int8_t sub_140fa17a0(void *a1, uint8_t a2)
{
    return *(uint8_t *)(g_14238f240 + (a2 + ((uint64_t)((uint32_t)*(uint8_t *)a1 - 1) << 3)));
}
