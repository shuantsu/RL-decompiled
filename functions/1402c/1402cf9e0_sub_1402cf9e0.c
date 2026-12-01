/* sub_1402cf9e0 @ 0x1402cf9e0
 * 113 bytes, 15 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402cf9e0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402cf9e0 sub_1402cf9e0 (113 bytes)
// likely: the result (heuristic)
int32_t sub_1402cf9e0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;

    if (a2 > 0x7fff) {
        return 0xffffffff;
    }
    if (a1 != 1) {
        if (a1 != 2) {
            if (a1 != 4) {
                if (a1 != 8) {
                    if (a1 != 7 || a2 != 0) {
                        return 0xffffffff;
                    }
                    return 24;
                }
                v1 = (uint32_t)a2 * 13;
            } else {
                v1 = a2 << 3;
            }
        } else {
            v2 = (uint32_t)a2 * 11 + 1;
            v1 = (v2 - (v2 >> 31)) >> 1;
        }
    } else {
        v1 = (int32_t)(((uint64_t)(uint32_t)(a2 * 5) << 1) + 2) / 3;
    }
    if ((int32_t)v1 < 32768) {
        return v1;
    }
    return 0xffffffff;
}
