/* sub_141214a10 @ 0x141214a10
 * 102 bytes, 15 blocks, 34 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141214a10(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141214a10 sub_141214a10 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141214a10(int32_t a1, int32_t a2)
{
    uint32_t v1;
    int32_t v2;

    if (a1 < 15360) {
        if (a1 < 7680) {
            if (a1 < 3072) {
                if (a1 < 2048) {
                    if (a1 < 1024) {
                        return 0;
                    }
                    v1 = 80;
                } else {
                    v1 = 112;
                }
            } else {
                v1 = 128;
            }
        } else {
            v1 = 192;
        }
    } else {
        v1 = 256;
    }
    if (a2 == -1) {
        return v1;
    }
    v2 = (a2 - (a2 >> 31)) >> 1;
    if (v2 < 80) {
        return 0;
    }
    return v2 >= (int32_t)v1 ? v1 : (uint32_t)v2;
}
