/* sub_141711490 @ 0x141711490
 * 358 bytes, 29 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * strings:
 *   0x14206bc40 "0123456789ABCDEF"
 * interface:
 *   signature: i64@rax sub_141711490(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141711490 sub_141711490 (358 bytes)
// likely: the result (heuristic)
void *sub_141711490(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    int32_t v2, v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t v6, v7;

    v1 = a2 - 1;
    *(uint8_t *)v1 = 0;
    if ((uint64_t)v1 <= a1) {
        return v1;
    }
    v2 = 0;
    v3 = 1;
    v4 = 0;
    while (a4 != 0 || v2 < v3) {
        if (a3 == 1) {
            v5 = a4 / 10;
            v6 = *(uint8_t *)("0123456789ABCDEF" - v5 * 10 + a4);
            v1 = v1 - 1;
            *(uint8_t *)v1 = v6;
        } else {
            if (a3 == 2) {
                v3 = 2;
                v5 = a4 / 10;
                v7 = *(uint8_t *)("0123456789ABCDEF" - v5 * 10 + a4);
                v1 = v1 - 1;
            } else {
                if (a3 != 3) {
                    if (a3 != 4) {
                        if (a3 != 5) {
                            v5 = 0;
                            goto L_b19;
                        }
                        if (v4 == 0) {
                            v5 = a4 / 10;
                            if (a4 == v5 * 10) {
                                v2 = v2 + 1;
                                v3 = 5;
                                goto L_b20;
                            }
                        }
                        v1 = v1 - 1;
                        v5 = a4 / 10;
                        *(uint8_t *)v1 = *(uint8_t *)("0123456789ABCDEF" - v5 * 10 + a4);
                        v4 = 1;
                        v2 = v2 + 1;
                        v3 = 5;
                        goto L_b20;
                    }
                    v3 = 2;
                }
                v7 = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)a4 & 0xf));
                v1 = v1 - 1;
                v5 = a4 >> 4;
            }
            *(uint8_t *)v1 = v7;
        }
    L_b19:
        v2 = v2 + 1;
        if (a3 != 5) {
            a4 = v5;
            goto continue_b26;
        }
    L_b20:
        if (v2 != 5) {
            a4 = v5;
            goto continue_b26;
        }
        if ((uint64_t)v1 <= a1) break;
        if (v4 == 0) {
            if (v5 != 0) {
                a4 = v5;
            } else {
                v1 = v1 - 1;
                *(uint8_t *)v1 = 48;
                a4 = v5;
            }
        } else {
            v1 = v1 - 1;
            *(uint8_t *)v1 = 46;
            a4 = v5;
        }
    continue_b26:
        if ((uint64_t)v1 <= a1) break;
    }
    return v1;
}
