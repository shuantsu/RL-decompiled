/* sub_1413980b0 @ 0x1413980b0
 * 481 bytes, 39 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139825a sub_141397690
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413980b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413980b0 sub_1413980b0 (481 bytes)
// likely: the result (heuristic)
uint64_t sub_1413980b0(int64_t a1, void *a2, int64_t a3)
{
    void *v1, *v5, *v7, *v10;
    int64_t v2, v4, v9, v12;
    int8_t v3;
    uint8_t v6, v8, v11, v13, v14, v15, v16, v17;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a3 == -1) {
        if (a1 < 1) {
            return (uint64_t)a2 - (uint64_t)a2;
        }
        for (;;) {
            a1 = a1 - 1;
            if ((uint32_t)sub_141397690(&shadow_1) == 0) break;
            if (a1 <= 0) {
                return shadow_1 - (uint64_t)a2;
            }
        }
        return shadow_1 - (uint64_t)a2;
    }
    if (a3 < 1) {
        return (uint64_t)a2 - (uint64_t)a2;
    }
    v1 = a2;
    v2 = 0;
    while (a1 >= 1) {
        v3 = *(uint8_t *)v1;
        v4 = v2 + 1;
        v5 = v1 + 1;
        if (v3 > -1) {
            v2 = v4;
            v1 = v5;
            goto continue_b32;
        }
        if ((v3 & 0xe0) != 192) {
            if ((v3 & 0xf0) != 224) {
                if ((v3 & 0xf8) != 240) {
                    if ((v3 & 0xfc) != 248) {
                        if ((v3 & 0xfe) != 252) {
                            v2 = v4;
                            v1 = v5;
                            goto continue_b32;
                        }
                        v6 = *(uint8_t *)v5;
                        if (v6 == 0) {
                            v2 = v4;
                            v1 = v5;
                            goto continue_b32;
                        }
                        if ((v6 & 0xc0) != 128) {
                            v2 = v4;
                            v1 = v5;
                            goto continue_b32;
                        }
                        v7 = v1 + 2;
                        v8 = *(uint8_t *)v7;
                        v9 = v2 + 2;
                        if (v8 == 0 || (v8 & 0xc0) != 128) {
                            v2 = v9;
                            v1 = v7;
                            goto continue_b32;
                        }
                        v10 = v1 + 3;
                        v11 = *(uint8_t *)v10;
                        v12 = v2 + 3;
                        if (v11 == 0 || (v11 & 0xc0) != 128) {
                            v2 = v12;
                            v1 = v10;
                            goto continue_b32;
                        }
                        v5 = v1 + 4;
                        v13 = *(uint8_t *)v5;
                        v4 = v2 + 4;
                        if (v13 != 0 && (v13 & 0xc0) == 128) goto L_b28;
                        v2 = v4;
                        v1 = v5;
                        goto continue_b32;
                    }
                    v14 = *(uint8_t *)v5;
                    if (v14 == 0 || (v14 & 0xc0) != 128) {
                        v2 = v4;
                        v1 = v5;
                        goto continue_b32;
                    }
                    v5 = v1 + 2;
                    v4 = v2 + 2;
                }
                v15 = *(uint8_t *)v5;
                if (v15 == 0 || (v15 & 0xc0) != 128) {
                    v2 = v4;
                    v1 = v5;
                    goto continue_b32;
                }
                v5 = v5 + 1;
                v4 = v4 + 1;
            }
            v16 = *(uint8_t *)v5;
            if (v16 == 0 || (v16 & 0xc0) != 128) {
                v2 = v4;
                v1 = v5;
                goto continue_b32;
            }
        L_b28:
            v5 = v5 + 1;
            v4 = v4 + 1;
        }
        v17 = *(uint8_t *)v5;
        if (v17 == 0 || (v17 & 0xc0) != 128) {
            v2 = v4;
            v1 = v5;
        } else {
            v2 = v4 + 1;
            v1 = v5 + 1;
        }
    continue_b32:
        if (v2 >= a3) break;
        a1 = a1 - 1;
    }
    return (uint64_t)v1 - (uint64_t)a2;
}
