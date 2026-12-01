/* sub_141706cd0 @ 0x141706cd0
 * 395 bytes, 25 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141706e34 sub_1416f6900
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420685a0 " GMT"
 *   0x1420685a8 "%.4s-%.2s-%.2s %.2s:%.2s:%c%c%s%.*s%s%.*s"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142010d38 g_142010d38 addr
 *   0x142016b68 g_142016b68 addr
 *   0x1420685a4 g_1420685a4 addr
 * interface:
 *   signature: i64@rax sub_141706cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141706cd0 sub_141706cd0 (395 bytes)
// likely: the result (heuristic)
uint64_t sub_141706cd0(void *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    void *v1, *v7;
    uint8_t v2;
    int8_t v3, v5, v9;
    uint64_t v4, v6, v8, v10;

    if ((uint64_t)a1 >= a2) {
        v1 = a1;
    } else {
        v1 = a1;
        for (;;) {
            v2 = *(uint8_t *)v1 - 48;
            if (v2 > 9) {
                r8 = v2;
                break;
            }
            v1 = v1 + 1;
            if ((uint64_t)v1 >= a2) {
                r8 = v2;
                break;
            }
        }
    }
    v3 = 48;
    v4 = (uint64_t)v1 - (uint64_t)a1;
    if (v4 == 12) {
        v5 = 48;
    } else {
        if (v4 != 13) {
            if (v4 != 14) {
                return 0;
            }
            v3 = *(uint8_t *)(v1 - 2);
        }
        v5 = *(uint8_t *)(v1 - 1);
    }
    if ((uint64_t)v1 >= a2) {
        v6 = (uint64_t)&g_141f45ceb;
        v7 = v1;
        v8 = 0;
    } else {
        if (((*(uint8_t *)v1 - 44) & 0xfd) != 0) {
            v7 = v1;
            v8 = 0;
        } else {
            v7 = v1 + 1;
            do {
                v1 = v1 + 1;
                if ((uint64_t)v1 >= a2) break;
                v9 = *(uint8_t *)v1;
            } while (v9 >= 48 && v9 < 58);
            v8 = (uint64_t)v1 - (uint64_t)v7;
            for (;;) {
                v10 = v8 - 1;
                if (v8 == 1) {
                    v8 = v10;
                    break;
                }
                v8 = v10;
                if (*(uint8_t *)(v7 + v8 - 1) != 48) break;
            }
        }
        if ((uint64_t)v1 >= a2) {
            v6 = (uint64_t)&g_141f45ceb;
        } else if (*(uint8_t *)v1 != 90) {
            v1 = v1 + 1;
            v6 = (uint64_t)&g_142016b68;
        } else {
            v1 = (void *)" GMT";
            a2 = (uint64_t)&g_1420685a4;
            v6 = (uint64_t)&g_141f45ceb;
        }
    }
    return sub_1416f6900("%.4s-%.2s-%.2s %.2s:%.2s:%c%c%s%.*s%s%.*s", a1, a1 + 4, a1 + 6, a1 + 8, a1 + 10, (int32_t)v3, (int32_t)v5, v8 != 0 ? (uint64_t)&g_142010d38 : (uint64_t)&g_141f45ceb, v8, v7, v6, a2 - (uint64_t)v1, v1) /* likely */;
}
