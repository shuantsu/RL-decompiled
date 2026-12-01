/* sub_140ff6030 @ 0x140ff6030
 * 52 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425188fa g_1425188fa write 1
 *   0x142518920 g_142518920 read 8
 *   0x142518928 g_142518928 read 4
 * interface:
 *   signature: void sub_140ff6030(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff6030 sub_140ff6030 (52 bytes)
// likely: that there is no result (heuristic)
void sub_140ff6030(void *a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_142518920;
    v2 = v1 + ((uint64_t)*(uint32_u *)&g_142518928 << 3);
    if (v1 == v2) {
        return;
    }
    while (*(uint64_u *)v1 != (uint64_t)a1) {
        v1 = v1 + 8;
        if (v1 == v2) {
            return;
        }
    }
    *(uint64_u *)v1 = 0;
    *(uint8_t *)&g_1425188fa = 1;
    return;
}
