/* sub_141211490 @ 0x141211490
 * 718 bytes, 52 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412114ac __chkstk
 *   0x141211511 sub_1411ec540
 *   0x14121152a sub_1411ec790
 *   0x141211535 sub_1402790a0
 *   0x141211549 sub_1411ec540
 *   0x141211566 sub_1411ec790
 *   0x141211577 sub_1411ffb00
 *   0x141211586 sub_1411ec540
 *   0x1412115e9 sub_1411ffb00
 *   0x14121165d sub_1411ec540
 *   0x14121166b sub_1411ec790
 *   0x14121167c sub_1411ffb00
 *   0x14121168e sub_1411ec540
 *   0x1412116ab sub_1411ec540
 *   0x1412116ec sub_1411ec540
 *   0x1412116fb sub_1411ec790
 *   0x14121170a sub_1411ec540
 *   0x141211719 sub_1411ec790
 *   0x141211724 sub_14123c5a0
 *   0x141211737 sub_1411ec540
 *   0x141211746 sub_1411ec540
 * structure: 32 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141211490(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141211490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_1) == 152, "");

struct s_141211490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[39];
    uint64_t f0x100_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_0) == 264, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141211490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141211490_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_32) == 28, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_141211490_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffb00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_33) == 16, "");

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_141211490_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411ffb00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_34) == 24, "");

struct s_141211490_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411ffb00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_35) == 24, "");

struct s_141211490_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffb00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211490_36) == 16, "");

struct s_14123c5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123c5a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141211490 sub_141211490 (718 bytes)
// likely: the result (heuristic)
int32_t sub_141211490(struct s_141211490_0 *a1, struct s_141211490_1 *a2, uint8_t a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v6, v15, v17, v20, v25;
    struct s_141211490_32 *v3;
    struct s_1411ffb00_1 *v4;
    struct s_1411ec790_0 *v5;
    struct s_141211490_33 *v7;
    int32_t v8, v18, v19, v22, v23;
    void *v9, *v24;
    struct s_141211490_34 *v10;
    struct s_141211490_35 *v11;
    struct s_1411ffb00_0 *v12, *v14;
    struct s_1411ec790_0 *v13;
    struct s_14123c5a0_0 *v16;
    struct s_141211490_36 *v21;

    __chkstk();
    v1 = a2->f0x90_32;
    if ((v1 & 0x10) != 0) {
        return 0;
    }
    if ((a1->f0xd8_8 & 0x10) == 0) {
        if ((v1 & 8) != 0) {
            return 0;
        }
    } else if ((v1 & 4) != 0) {
        return 0;
    }
    *(uint32_u *)a4 = a2->f0x94_32;
    if ((int32_t)sub_1411ec540(a1->f0x100_64) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_141211490_32 *)sub_1411ec790(a1->f0x100_64, v2);
            v4 = (struct s_1411ffb00_1 *)sub_1402790a0(a2);
            v5 = (struct s_1411ec790_0 *)v3->f0x10_64;
            if (v5 != NULL) {
                if ((int32_t)sub_1411ec540(v5) < 1) goto L_b37;
                v6 = 0;
                for (;;) {
                    v7 = (struct s_141211490_33 *)sub_1411ec790(v3->f0x10_64, v6);
                    if (v7->f0x0_32 != 4) goto continue_b12;
                    if ((uint32_t)sub_1411ffb00(v7->f0x8_64, v4) == 0) goto L_b17;
                continue_b12:
                    v8 = v6 + 1;
                    if (v8 < (int32_t)sub_1411ec540(v3->f0x10_64)) {
                        v6 = v8;
                    } else {
                        break;
                    }
                }
                goto L_b37;
            }
            if ((a3 & 0x20) == 0) goto continue_b38;
        L_b17:
            v9 = (void *)a2->f0x88_64;
            if (v9 == NULL) {
                *(uint32_u *)a4 = *(uint32_u *)a4 & v3->f0x18_32;
                return 1;
            }
            v10 = (struct s_141211490_34 *)v3->f0x0_64;
            v11 = *(ptr_u *)v9;
            if (v10 == NULL || v11 == NULL) {
                *(uint32_u *)a4 = *(uint32_u *)a4 & v3->f0x18_32;
                return 1;
            }
            if (v10->f0x0_32 != 1) {
                if (v11->f0x0_32 != 1) {
                    v12 = NULL;
                    v13 = NULL;
                } else {
                    v12 = (struct s_1411ffb00_0 *)v11->f0x10_64;
                    if (v12 == NULL) goto continue_b38;
                    v13 = (struct s_1411ec790_0 *)v10->f0x8_64;
                }
            } else {
                v12 = (struct s_1411ffb00_0 *)v10->f0x10_64;
                if (v12 == NULL) goto continue_b38;
                if (v11->f0x0_32 == 1) {
                    v14 = (struct s_1411ffb00_0 *)v11->f0x10_64;
                    if (v14 == NULL) goto continue_b38;
                    if ((uint32_t)sub_1411ffb00(v12, v14) != 0) goto continue_b38;
                    *(uint32_u *)a4 = *(uint32_u *)a4 & v3->f0x18_32;
                    return 1;
                }
                v13 = (struct s_1411ec790_0 *)v11->f0x8_64;
            }
            if (v12 == NULL) {
                if ((int32_t)sub_1411ec540(v10->f0x8_64) < 1) goto continue_b38;
                v15 = 0;
                for (;;) {
                    v16 = (struct s_14123c5a0_0 *)sub_1411ec790(v10->f0x8_64, v15);
                    if ((int32_t)sub_1411ec540(v11->f0x8_64) < 1) goto continue_b48;
                    v17 = 0;
                    for (;;) {
                        if ((uint32_t)sub_14123c5a0(v16, sub_1411ec790(v11->f0x8_64, v17)) == 0) {
                            *(uint32_u *)a4 = *(uint32_u *)a4 & v3->f0x18_32;
                            return 1;
                        }
                        v18 = v17 + 1;
                        if (v18 < (int32_t)sub_1411ec540(v11->f0x8_64)) {
                            v17 = v18;
                        } else {
                            break;
                        }
                    }
                continue_b48:
                    v19 = v15 + 1;
                    if (v19 < (int32_t)sub_1411ec540(v10->f0x8_64)) {
                        v15 = v19;
                    } else {
                        break;
                    }
                }
            } else if ((int32_t)sub_1411ec540(v13) >= 1) {
                v20 = 0;
                for (;;) {
                    v21 = (struct s_141211490_36 *)sub_1411ec790(v13, v20);
                    if (v21->f0x0_32 == 4) {
                        if ((uint32_t)sub_1411ffb00(v12, v21->f0x8_64) == 0) {
                            *(uint32_u *)a4 = *(uint32_u *)a4 & v3->f0x18_32;
                            return 1;
                        }
                    }
                    v22 = v20 + 1;
                    if (v22 < (int32_t)sub_1411ec540(v13)) {
                        v20 = v22;
                    } else {
                        break;
                    }
                }
            }
        L_b37:
        continue_b38:
            v23 = v2 + 1;
            if (v23 < (int32_t)sub_1411ec540(a1->f0x100_64)) {
                v2 = v23;
            } else {
                break;
            }
        }
    }
    v24 = (void *)a2->f0x88_64;
    if ((v24 == NULL || *(uint64_u *)v24 == 0) && (a3 & 0x20) != 0) {
        v25 = 1;
    } else {
        v25 = 0;
    }
    return v25;
}
