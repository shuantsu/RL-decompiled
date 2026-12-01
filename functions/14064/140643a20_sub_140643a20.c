/* sub_140643a20 @ 0x140643a20
 * 26 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422cf554 g_1422cf554 write 4
 *   0x1424fb4d8 g_1424fb4d8 read|write 4
 * interface:
 *   signature: void sub_140643a20(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140643a20 sub_140643a20 (26 bytes)
void sub_140643a20(uint32_t a1, int32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_1424fb4d8;
    *(uint32_u *)&g_1422cf554 = a1;
    *(uint32_u *)&g_1424fb4d8 = v1 >= a2 ? *(uint32_u *)&g_1424fb4d8 : (uint32_t)a2;
    return;
}
