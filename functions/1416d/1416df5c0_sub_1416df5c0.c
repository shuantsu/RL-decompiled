/* sub_1416df5c0 @ 0x1416df5c0
 * 684 bytes, 38 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df800 memcpy (import)
 * structure: 25 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060210 "0123456789ABCDEF"
 * globals:
 *   0x142060110 g_142060110 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_1416df5c0(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416df5c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df5c0_3) == 192, "");

// 0x1416df5c0 sub_1416df5c0 (684 bytes)
// likely: the result (heuristic)
uint64_t sub_1416df5c0(uint64_t a1, uint64_t a2, uint8_t a3, struct s_1416df5c0_3 *a4)
{
    bool v1, v13, v20;
    uint64_t v2, v3, v4, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v21;
    void *v5;
    int8_t v6;
    uint8_t v7;
    uint32_t v15;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a4->f0xb0_64 < a4->f0xb8_64;
    v2 = 0;
    while (v1) {
        v3 = a4->f0xb0_64;
        v4 = v3 + (uint64_t)a4;
        v5 = (void *)(v4 + 192);
        v6 = *(uint8_t *)v5;
        *(uint8_t *)shadow_0 = v6;
        *(uint8_t *)&shadow_0[1] = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)((uint64_t)v6 >> 4) & 0xf));
        v7 = *(uint8_t *)(g_142060110 + (uint8_t)v6);
        *(uint8_t *)&shadow_0[2] = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)(uint8_t)v6 & 0xf));
        if (v7 == 1) {
            v8 = 1;
            v9 = 1;
        } else if (v7 == 2) {
            v10 = a4->f0xb8_64;
            v11 = v3 + 1;
            if (v11 < v10 || a3 == 0) {
                if (v3 + 3 <= v10) {
                    v12 = v11 + (uint64_t)a4;
                    if (*(uint8_t *)(g_142060110 + *(uint8_t *)(v12 + 192)) != 3 || *(uint8_t *)(g_142060110 + *(uint8_t *)(v12 + 193)) != 4) {
                        v8 = 1;
                        v9 = 1;
                    } else {
                        *(uint8_t *)shadow_0 = 61;
                        v8 = 3;
                        v9 = 1;
                    }
                } else {
                    v13 = a3 != 0;
                    if (-1 - (int32_t)-(int32_t)v13 == -1) break;
                    if (v13) {
                        v8 = 1;
                        v9 = 1;
                    } else {
                        *(uint8_t *)shadow_0 = 61;
                        v8 = 3;
                        v9 = 1;
                    }
                }
            } else {
                *(uint8_t *)shadow_0 = 61;
                v8 = 3;
                v9 = 1;
            }
        } else if (v7 != 3) {
            *(uint8_t *)shadow_0 = 61;
            v8 = 3;
            v9 = 1;
        } else {
            v14 = a4->f0xb8_64;
            if (v3 < v14 || a3 == 0) {
                if (v3 + 2 <= v14) {
                    if (*(uint8_t *)(g_142060110 + *(uint8_t *)v5) != 3) {
                        *(uint8_t *)shadow_0 = 61;
                        v8 = 3;
                        v9 = 1;
                    } else if (*(uint8_t *)(g_142060110 + *(uint8_t *)(v4 + 193)) != 4) {
                        *(uint8_t *)shadow_0 = 61;
                        v8 = 3;
                        v9 = 1;
                    } else {
                        *(uint8_t *)&shadow_0[1] = 10;
                        v8 = 2;
                        v9 = 2;
                    }
                } else {
                    v15 = -1 - (int32_t)-(int32_t)(a3 != 0);
                    if (v15 == -1) break;
                    if (v15 == 1) {
                        *(uint8_t *)&shadow_0[1] = 10;
                        v8 = 2;
                        v9 = 2;
                    } else {
                        *(uint8_t *)shadow_0 = 61;
                        v8 = 3;
                        v9 = 1;
                    }
                }
            } else {
                *(uint8_t *)&shadow_0[1] = 10;
                v8 = 2;
                v9 = 2;
            }
        }
        if (*(uint8_t *)(shadow_0 + v8 - 1) != 10) {
            v16 = a4->f0xa8_64 + v8;
            if (v16 == 76) {
                v17 = a4->f0xb8_64;
                v18 = a4->f0xb0_64 + v9;
                if (v18 < v17 || a3 == 0) {
                    if (v18 + 2 <= v17) {
                        v19 = v18 + (uint64_t)a4;
                        if (*(uint8_t *)(g_142060110 + *(uint8_t *)(v19 + 192)) != 3) {
                            *(uint32_u *)shadow_0 = 0xa0d3d;
                            v8 = 3;
                            v9 = 0;
                            goto L_b32;
                        }
                        if (*(uint8_t *)(g_142060110 + *(uint8_t *)(v19 + 193)) != 4) {
                            *(uint32_u *)shadow_0 = 0xa0d3d;
                            v8 = 3;
                            v9 = 0;
                            goto L_b32;
                        }
                    } else {
                        v20 = a3 != 0;
                        if (-1 - (int32_t)-(int32_t)v20 == -1) break;
                        if (v20) {
                            *(uint32_u *)shadow_0 = 0xa0d3d;
                            v8 = 3;
                            v9 = 0;
                            goto L_b32;
                        }
                    }
                }
            }
            if (v16 >= 77) {
                *(uint32_u *)shadow_0 = 0xa0d3d;
                v8 = 3;
                v9 = 0;
            }
        }
    L_b32:
        if (v8 > a2) break;
        memcpy(a1, shadow_0, v8) /* likely */;
        a4->f0xa8_64 = a4->f0xa8_64 + v8;
        v21 = *(uint8_t *)(shadow_0 + v8 - 1) == 10 ? 0 : a4->f0xa8_64;
        a4->f0xb0_64 = a4->f0xb0_64 + v9;
        a4->f0xa8_64 = v21;
        v1 = a4->f0xb0_64 < a4->f0xb8_64;
        a2 = a2 - v8;
        a1 = a1 + v8;
        v2 = v2 + v8;
    }
    return v2;
}
