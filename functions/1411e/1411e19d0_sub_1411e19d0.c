/* sub_1411e19d0 @ 0x1411e19d0
 * 46 bytes, 7 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239d0c8 g_14239d0c8 read 8
 *   0x14239d0d0 g_14239d0d0 read 8
 *   0x14239d0d8 g_14239d0d8 read 8
 * interface:
 *   signature: void sub_1411e19d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e19d0 sub_1411e19d0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1411e19d0(void *a1, void *a2, void *a3)
{
    if (a1 != NULL) {
        *(uint64_u *)a1 = *(uint64_u *)&g_14239d0c8;
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = *(uint64_u *)&g_14239d0d0;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = *(uint64_u *)&g_14239d0d8;
    }
    return;
}
