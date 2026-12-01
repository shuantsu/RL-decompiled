/* sub_1411e5480 @ 0x1411e5480
 * 450 bytes, 33 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5491 __chkstk
 *   0x1411e54b0 sub_1411e45a0
 *   0x1411e54df sub_141236b40
 *   0x1411e54e9 sub_1411e82c0
 *   0x1411e54fd sub_1411eccf0
 *   0x1411e551e sub_1411ec200
 *   0x1411e553b sub_1411ec790
 *   0x1411e5556 sub_1411ec540
 *   0x1411e5567 sub_1411ec790
 *   0x1411e558b sub_1411ffa80
 *   0x1411e559a sub_141200580
 *   0x1411e55b2 sub_141200450
 *   0x1411e55c6 sub_1411ffaa0
 *   0x1411e55e1 sub_1411ec620
 *   0x1411e55f6 sub_1411eccb0
 *   0x1411e560d sub_1411e4540
 *   0x1411e562a sub_1411e4540
 * structure: 19 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e5480(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5090_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec200_0 * */
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5480_0) == 160, "");

struct s_1411e5480_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411e82c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5480_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffa80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5480_33) == 16, "");

struct s_1411ffa80_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5480 sub_1411e5480 (450 bytes)
// likely: the result (heuristic)
int32_t sub_1411e5480(struct s_1411e5480_0 *a1, struct s_1411e82c0_0 *a2, uint32_t a3)
{
    struct s_1411e5480_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v14, v15, v17, v18, v20;
    uint64_t v3, v5, v16, v19;
    struct s_1411ec200_0 *v4;
    int32_t v9, v10;
    struct s_1411e5480_33 *v13;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1411e5480_32 *)sub_1411e45a0();
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x0_32 = (uint32_t)(a3 != 0) + 1;
    v1->f0x8_64 = (uint64_t)a2;
    v2 = v1->f0x0_32;
    if (v2 == 1) {
        v3 = sub_1411e82c0(a2);
    } else if (v2 != 2) {
        v3 = 1;
    } else {
        v3 = sub_141236b40(a2);
    }
    if ((uint32_t)v3 != 0) {
        if ((uint32_t)sub_1411eccf0(a1->f0x98_64) != 0) {
            v4 = (struct s_1411ec200_0 *)a1->f0x8_64;
            v5 = sub_1411ec200(v4, v1);
            if ((int32_t)v5 < 0) {
                v6 = (uint32_t)sub_1411ec620(a1->f0x8_64, v1);
                v7 = v6;
                v8 = v6 != 0;
            } else {
                if (v1->f0x0_32 - 1 < 2) {
                    v9 = (uint32_t)sub_1411ec540(v4);
                    v10 = v5;
                    v11 = v5;
                    for (;;) {
                        if (v10 >= v9) {
                            v12 = (uint32_t)sub_1411ec620(a1->f0x8_64, v1);
                            v7 = v12;
                            v8 = v12 != 0;
                            goto L_b28;
                        }
                        v13 = (struct s_1411e5480_33 *)sub_1411ec790(v4, v11);
                        v14 = v13->f0x0_32;
                        if (v14 != v1->f0x0_32) {
                            v15 = (uint32_t)sub_1411ec620(a1->f0x8_64, v1);
                            v7 = v15;
                            v8 = v15 != 0;
                            goto L_b28;
                        }
                        if (v14 != 0) {
                            if (v14 == 1) {
                                v16 = sub_141200580(v13->f0x8_64, v1->f0x8_64);
                            } else {
                                if (v14 != 2) goto L_b21;
                                v16 = sub_1411ffa80(v13->f0x8_64, v1->f0x8_64);
                            }
                            if ((uint32_t)v16 != 0) {
                                v17 = (uint32_t)sub_1411ec620(a1->f0x8_64, v1);
                                v7 = v17;
                                v8 = v17 != 0;
                                goto L_b28;
                            }
                        }
                    L_b21:
                        v18 = v1->f0x0_32;
                        if (v18 != 1) {
                            if (v18 != 2) break;
                            v19 = sub_1411ffaa0(v13->f0x8_64, v1->f0x8_64);
                        } else {
                            v19 = sub_141200450(v13->f0x8_64, v1->f0x8_64);
                        }
                        if ((uint32_t)v19 == 0) break;
                        v10 = v11 + 1;
                        v11 = v10;
                    }
                } else {
                    v13 = (struct s_1411e5480_33 *)sub_1411ec790(v4, (uint32_t)v5);
                }
                if (v13 == NULL) {
                    v20 = (uint32_t)sub_1411ec620(a1->f0x8_64, v1);
                    v7 = v20;
                    v8 = v20 != 0;
                } else {
                    v7 = 0;
                    v8 = 1;
                }
            }
        L_b28:
            sub_1411eccb0(a1->f0x98_64);
            if (v7 == 0) {
                sub_1411e4540(v1);
            }
            return v8;
        }
    }
    v1->f0x0_32 = 0;
    sub_1411e4540(v1);
    return 0;
}
