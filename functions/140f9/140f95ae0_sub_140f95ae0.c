/* sub_140f95ae0 @ 0x140f95ae0
 * 131 bytes, 11 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425183a8 g_1425183a8 read 8
 *   0x1425183b0 g_1425183b0 read 4
 *   0x1425183b8 g_1425183b8 read 8
 *   0x1425183c0 g_1425183c0 read 4
 * interface:
 *   signature: i8@rax sub_140f95ae0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f95ae0 sub_140f95ae0 (131 bytes)
// likely: the result (heuristic)
int8_t sub_140f95ae0(uint32_t a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1425183a8;
    v2 = ((uint64_t)*(uint32_u *)&g_1425183b0 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a1) {
            v1 = v1 + 32;
            if ((uint64_t)v1 == v2) break;
        }
    }
    if (((uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8) != 0) {
        return 1;
    }
    v3 = *(ptr_u *)&g_1425183b8;
    v4 = v3 + (uint64_t)*(uint32_u *)&g_1425183c0 * 40;
    if (v3 != v4) {
        while (*(uint32_u *)v3 != a1) {
            v3 = v3 + 40;
            if (v3 == v4) break;
        }
    }
    return (v3 == v4 ? 0 : (uint64_t)v3 + 8) != 0;
}
