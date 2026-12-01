/* sub_14119e070 @ 0x14119e070
 * 136 bytes, 17 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14119e070(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119e070 sub_14119e070 (136 bytes)
// likely: the result (heuristic)
int32_t sub_14119e070(int32_t a1, int32_t a2)
{
    uint32_t v1, v2;
    int32_t v3;

    if (a1 == 256 || ((uint32_t)a1 & 0xffffff00) == 0xfe00) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (a2 == 256 || ((uint32_t)a2 & 0xffffff00) == 0xfe00) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v1 == 0) {
        if (v2 != 0) {
            if (a1 != 0) {
                return 0;
            }
            if (v2 != 0) {
                return 1;
            }
        }
        v3 = a1 != 0 ? a1 : 768;
        if (v3 == 768 || v3 > 768 || (a2 != 0 ? a2 : 772) < 768) {
            return 1;
        }
    } else if (v2 != 0 || a2 == 0) {
        return 1;
    }
    return 0;
}
