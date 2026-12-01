/* sub_14142acd0 @ 0x14142acd0
 * 1249 bytes, 70 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142ad72 sub_14141d3c0
 *   0x14142adde sub_14141d3c0
 *   0x14142ae38 sub_14141d3c0
 *   0x14142aea7 sub_14141d3c0
 *   0x14142aeff sub_14141df30
 *   0x14142b11c sub_1414210b0
 *   0x14142b139 sub_1414279b0
 *   0x14142b17f sub_1414279b0
 * structure: 36 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142acd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142acd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[720];
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[16];
            uint64_t f0x2e8_64; /* pointer */
            uint8_t _pad_0x2f0[48];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[420];
            uint32_t f0x4c8_32;
            uint8_t _pad_0x4cc[4];
            uint64_t f0x4d0_64;
            uint8_t _pad_0x4d8[8];
            uint64_t f0x4e0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1224];
            uint64_t f0x4c8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142acd0_0) == 1256, "");

struct s_14142acd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14142acd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142acd0_32) == 16, "");

struct s_14142acd0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14142acd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142acd0_33) == 16, "");

struct s_14142acd0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14142acd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142acd0_34) == 16, "");

struct s_14142acd0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142acd0_35) == 8, "");

// 0x14142acd0 sub_14142acd0 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_14142acd0(struct s_14142acd0_0 *a1)
{
    uint64_t v1, v8, v15, v17, v20, v21, v22, v24, v28, v31, v32, v35, v36, v42, v46, v47, v51;
    struct s_14142acd0_32 *v2;
    struct s_14142acd0_33 *v3;
    uint32_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v18, v19, v25, v27, v29, v33, v39, v40, v44,
        v50;
    struct s_14142acd0_34 *v9;
    void *v23, *v43, *v48;
    int64_t v26, v30, v41, v45;
    bool v34;
    struct s_14142acd0_35 *v37, *v38, *v49;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a1->f0x2d0_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((uint64_t)((uint32_t)v1 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v1 >> 4 << 3)));
            if (v2 == NULL) goto continue_b26;
            v3 = (struct s_14142acd0_33 *)v2->f0x8_64;
            v4 = v2->f0x0_32;
            if (v3 == NULL) goto continue_b26;
            v5 = v3->f0x0_32;
            v6 = v4 & 0xfffffff;
            v7 = v5 & 0xfffffff;
            *(uint32_u *)shadow_0 = v6;
            *(uint32_u *)&shadow_0[4] = v7;
            if (v6 != v7) {
                v8 = a1->f0x4c8_64 >> 4;
                if (v8 >= a1->f0x4d0_64) {
                    sub_14141d3c0((void *)a1 + 1216, v8);
                }
                *(uint64_u *)(*(uint64_u *)(a1->f0x4e0_64 + (v8 << 3)) + ((uint64_t)(a1->f0x4c8_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
                a1->f0x4c8_64 = a1->f0x4c8_64 + 1;
            }
            v9 = (struct s_14142acd0_34 *)v3->f0x8_64;
            v10 = v4;
            v11 = v5;
            while (v9 != NULL) {
                v12 = v9->f0x0_32;
                v13 = v12 & 0xfffffff;
                if ((uint8_t)(v12 >> 31) == 0) {
                    v14 = v11 & 0xfffffff;
                    *(uint32_u *)&shadow_2[4] = v13;
                    *(uint32_u *)shadow_2 = v14;
                    if (v14 != v13) {
                        v15 = a1->f0x4c8_64 >> 4;
                        if (v15 >= a1->f0x4d0_64) {
                            sub_14141d3c0((void *)a1 + 1216, v15);
                        }
                        *(uint64_u *)(*(uint64_u *)(a1->f0x4e0_64 + (v15 << 3)) + ((uint64_t)(a1->f0x4c8_32 & 0xf) << 3)) = *(uint64_u *)shadow_2;
                        a1->f0x4c8_64 = a1->f0x4c8_64 + 1;
                    }
                    v11 = v9->f0x0_32;
                } else {
                    v16 = v10 & 0xfffffff;
                    *(uint32_u *)shadow_1 = v13;
                    *(uint32_u *)&shadow_1[4] = v16;
                    if (v13 != v16) {
                        v17 = a1->f0x4c8_64 >> 4;
                        if (v17 >= a1->f0x4d0_64) {
                            sub_14141d3c0((void *)a1 + 1216, v17);
                        }
                        *(uint64_u *)(*(uint64_u *)(a1->f0x4e0_64 + (v17 << 3)) + ((uint64_t)(a1->f0x4c8_32 & 0xf) << 3)) = *(uint64_u *)shadow_1;
                        a1->f0x4c8_64 = a1->f0x4c8_64 + 1;
                    }
                    v10 = v9->f0x0_32;
                }
                v9 = (struct s_14142acd0_34 *)v9->f0x8_64;
            }
            v18 = v11 & 0xfffffff;
            v19 = v10 & 0xfffffff;
            *(uint32_u *)shadow_3 = v18;
            *(uint32_u *)&shadow_3[4] = v19;
            if (v18 == v19) goto continue_b26;
            v20 = a1->f0x4c8_64 >> 4;
            if (v20 >= a1->f0x4d0_64) {
                sub_14141d3c0((void *)a1 + 1216, v20);
            }
            *(uint64_u *)(*(uint64_u *)(a1->f0x4e0_64 + (v20 << 3)) + ((uint64_t)(a1->f0x4c8_32 & 0xf) << 3)) = *(uint64_u *)shadow_3;
            a1->f0x4c8_64 = a1->f0x4c8_64 + 1;
        continue_b26:
            v1 = v1 + 1;
        } while (v1 < a1->f0x2d0_64);
    }
    if (a1->f0x4c8_64 < 2) {
        return;
    }
    sub_14141df30((void *)a1 + 1216, 0, a1->f0x4c8_64, sub_141422600);
    v21 = a1->f0x4c8_64;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = (void *)a1->f0x4e0_64;
            v24 = *(uint64_u *)(v23 + (v22 >> 4 << 3)) + ((uint64_t)((uint32_t)v22 & 0xf) << 3);
            v25 = *(uint32_u *)v24;
            if ((v25 >> 30) & 1) goto continue_b44;
            v26 = a1->f0x4c8_64;
            v27 = *(uint32_u *)(v24 + 4);
            if (v26 < 1) {
                v28 = 0;
            } else {
                v29 = v27 & 0xfffffff;
                v28 = 0;
                do {
                    v30 = v26 >> 1;
                    v31 = v30 + v28;
                    v32 = *(uint64_u *)(v23 + (v31 >> 4 << 3)) + ((uint64_t)((uint32_t)v31 & 0xf) << 3);
                    v33 = *(uint32_u *)v32 & 0xfffffff;
                    if (v33 != v29) {
                        v34 = v33 < v29;
                    } else {
                        v34 = (*(uint32_u *)(v32 + 4) & 0xfffffff) < (v25 & 0xfffffff);
                    }
                    if (v34) {
                        v26 = v26 + (-1 - v30);
                        v28 = v31 + 1;
                    } else {
                        v26 = v30;
                    }
                } while (v26 > 0);
            }
            if (v28 >= v21) goto continue_b44;
            v35 = *(uint64_u *)(v23 + (v28 >> 4 << 3)) + ((uint64_t)((uint32_t)v28 & 0xf) << 3);
            if (v25 == *(uint32_u *)(v35 + 4) && v27 == *(uint32_u *)v35) {
                *(uint32_u *)v24 = v25 | 0x40000000;
                *(uint32_u *)v35 = *(uint32_u *)v35 | 0x40000000;
            }
        continue_b44:
            v21 = a1->f0x4c8_64;
            v22 = v22 + 1;
        } while (v22 < v21);
    }
    if (a1->f0x4c8_64 == 0) {
        return;
    }
    v36 = 0;
    do {
        v37 = (struct s_14142acd0_35 *)(*(uint64_u *)(a1->f0x4e0_64 + (v36 >> 4 << 3)) + ((uint64_t)((uint32_t)v36 & 0xf) << 3));
        if ((v37->f0x0_32 & 0x40000000) != 0) goto L_b68;
        v38 = v37;
        v39 = 0xffffffff;
        v40 = 0xffffffff;
        for (;;) {
            v41 = a1->f0x4c8_64;
            if (v41 < 1) {
                v42 = 0;
            } else {
                v43 = (void *)a1->f0x4e0_64;
                v44 = v38->f0x4_32 & 0xfffffff;
                v42 = 0;
                do {
                    v45 = v41 >> 1;
                    v46 = v45 + v42;
                    if ((*(uint32_u *)(*(uint64_u *)(v43 + (v46 >> 4 << 3)) + ((uint64_t)((uint32_t)v46 & 0xf) << 3)) & 0xfffffff) >= v44) {
                        v41 = v45;
                    } else {
                        v41 = v41 + (-1 - v45);
                        v42 = v46 + 1;
                    }
                } while (v41 > 0);
            }
            v47 = a1->f0x4c8_64;
            if (v42 >= v47) break;
            v48 = (void *)a1->f0x4e0_64;
            for (;;) {
                v49 = (struct s_14142acd0_35 *)(*(uint64_u *)(v48 + (v42 >> 4 << 3)) + ((uint64_t)((uint32_t)v42 & 0xf) << 3));
                v50 = v49->f0x0_32;
                if (!((v50 >> 30) & 1) && ((v50 ^ v38->f0x4_32) & 0xfffffff) == 0) break;
                v42 = v42 + 1;
                if (v42 >= v47) goto L_b68;
            }
            v51 = sub_1414210b0(a1, v38, v49);
            if (v39 == -1) {
                v40 = a1->f0x320_32 - (uint32_t)v51;
            } else {
                sub_1414279b0(a1, v38, v39, a1->f0x320_32 - (uint32_t)v51);
                v38->f0x0_32 = v38->f0x0_32 | 0x40000000;
            }
            if (v49 == v37) {
                sub_1414279b0(a1, v37, a1->f0x320_32 - 1, v40);
                v37->f0x0_32 = v37->f0x0_32 | 0x40000000;
                break;
            }
            v38 = v49;
            v39 = a1->f0x320_32 - 1;
        }
    L_b68:
        v36 = v36 + 1;
    } while (v36 < a1->f0x4c8_64);
    return;
}
