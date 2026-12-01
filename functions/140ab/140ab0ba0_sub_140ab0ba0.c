/* sub_140ab0ba0 @ 0x140ab0ba0
 * 28 bytes, 4 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14030d470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * interface:
 *   signature: void sub_140ab0ba0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ab0ba0 sub_140ab0ba0 (28 bytes)
void sub_140ab0ba0(void *a1, void *a2)
{
    if (*(uint32_u *)&g_1423b8e18 != 0 || *(uint32_u *)&g_1423b8e04 != 0) {
        return;
    }
    sub_14030d470(a1 + 8, a2); return;
}
