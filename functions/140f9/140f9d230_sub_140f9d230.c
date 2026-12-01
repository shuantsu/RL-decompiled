/* sub_140f9d230 @ 0x140f9d230
 * 38 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238f024 g_14238f024 read|write 4
 *   0x1425189a0 g_1425189a0 write 2
 * interface:
 *   signature: i32@rax sub_140f9d230(i16 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9d230 sub_140f9d230 (38 bytes)
// likely: the result (heuristic)
int32_t sub_140f9d230(uint16_t a1, int32_t a2)
{
    if (a1 == 0) {
        return 31;
    }
    if (a2 <= *(int32_u *)&g_14238f024) {
        *(uint32_u *)&g_14238f024 = a2;
        *(uint16_u *)&g_1425189a0 = a1;
    }
    return 1;
}
