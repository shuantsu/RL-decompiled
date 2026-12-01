/* sub_1413b1110 @ 0x1413b1110
 * 330 bytes, 31 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b1169 sub_1413b1070
 *   0x1413b1177 sub_1413b1070
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a17d0 g_1423a17d0 read|addr|indexed 2
 *   0x1423a17d2 g_1423a17d2 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_1413b1110(i32 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413b1110 sub_1413b1110 (330 bytes)
// likely: the result (heuristic)
int8_t sub_1413b1110(uint64_t a1, uint16_t a2, uint16_t a3)
{
    bool v1;
    int64_t v2, v3, v4, v8, v9, v10;
    uint64_t v5, v6, v11, v12;
    uint16_t v7, v13;

    if (a2 == 0) {
        return 0;
    }
    if ((a2 > 32 || !(((uint64_t)0x100002200 >> ((uint64_t)a2 & 0x3f)) & 1)) && a2 != 0x3000) {
        if ((uint8_t)sub_1413b1070(a1, a3) == 0) {
            if ((uint8_t)sub_1413b1070((uint8_t)a1, a2) == 0 && a2 != 45) {
                return 0;
            }
        }
    }
    if ((a3 <= 32 && ((uint64_t)0x100002200 >> ((uint64_t)a3 & 0x3f)) & 1) || a3 == 0x3000) {
        return 0;
    }
    v1 = ((uint32_t)a1 & 2) == 0;
    if (!v1) {
        v2 = 112;
        v3 = 0;
        do {
            v4 = v2 - v3;
            v5 = ((v4 - (v4 >> 63)) >> 1) + v3;
            v6 = v5 << 2;
            v7 = *(uint16_u *)(g_1423a17d0 + v6);
            if (a3 == v7) {
                if ((*(uint8_t *)(g_1423a17d2 + v6) & 1) == 0) break;
                return 0;
            }
            if (a3 >= v7) {
                v3 = v5 + 1;
            } else {
                v2 = v5 - 1;
            }
        } while (v3 <= v2);
    }
    if (v1) {
        return 1;
    }
    v8 = 112;
    v9 = 0;
    for (;;) {
        v10 = v8 - v9;
        v11 = ((v10 - (v10 >> 63)) >> 1) + v9;
        v12 = v11 << 2;
        v13 = *(uint16_u *)(g_1423a17d0 + v12);
        if (a2 == v13) break;
        if (a2 >= v13) {
            v9 = v11 + 1;
        } else {
            v8 = v11 - 1;
        }
        if (v9 > v8) {
            return 1;
        }
    }
    if (((*(uint8_t *)(g_1423a17d2 + v12) >> 1) & 1) != 0) {
        return 0;
    }
    return 1;
}
