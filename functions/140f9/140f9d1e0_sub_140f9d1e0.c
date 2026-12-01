/* sub_140f9d1e0 @ 0x140f9d1e0
 * 29 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238f028 g_14238f028 read|write 4
 *   0x142518904 g_142518904 write 4
 * interface:
 *   signature: i32@rax sub_140f9d1e0(i16 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9d1e0 sub_140f9d1e0 (29 bytes)
// likely: the result (heuristic)
int32_t sub_140f9d1e0(uint16_t a1, int32_t a2)
{
    if (a2 <= *(int32_u *)&g_14238f028) {
        *(uint32_u *)&g_142518904 = a1;
        *(uint32_u *)&g_14238f028 = a2;
    }
    return 1;
}
