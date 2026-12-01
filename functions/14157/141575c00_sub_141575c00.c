/* sub_141575c00 @ 0x141575c00
 * 210 bytes, 21 blocks, 70 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * globals:
 *   0x142026884 g_142026884 addr|indexed
 * interface:
 *   signature: i32@rax sub_141575c00(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141575c00 sub_141575c00 (210 bytes)
// likely: the result (heuristic)
int32_t sub_141575c00(int32_t a1, int32_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3, v7;
    uint64_t v4, v6;
    int64_t v5;

    v1 = (uint32_t)a1 & 0x80000003;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = ((uint32_t)(v1 - 1) | 0xfffffffc) + 1;
    }
    if (v2 != 0) {
        v3 = 0;
        v4 = (uint64_t)(v3 != 0) * 48 + (uint64_t)g_142026884;
        v5 = 0;
        v6 = 0;
    } else {
        if (a1 == a1 / 100 * 100) {
            if (a1 != a1 / 400 * 400) {
                v7 = 0;
                goto L_b7;
            }
        }
        v7 = 1;
    L_b7:
        v4 = (uint64_t)(v7 != 0) * 48 + (uint64_t)g_142026884;
        v5 = 0;
        v6 = 0;
    }
    do {
        if (*(int32_u *)(v4 - 4) > a2) break;
        if (*(int32_u *)v4 > a2) {
            return v6 + 1;
        }
        if (*(int32_u *)(v4 + 4) > a2) {
            return v6 + 2;
        }
        if (*(int32_u *)(v4 + 8) > a2) {
            return v6 + 3;
        }
        if (*(int32_u *)(v4 + 12) > a2) {
            return v6 + 4;
        }
        if (*(int32_u *)(v4 + 16) > a2) {
            return v6 + 5;
        }
        v5 = v5 + 6;
        v6 = (uint32_t)v6 + 6;
        v4 = v4 + 24;
    } while (v5 < 12);
    return v6;
}
