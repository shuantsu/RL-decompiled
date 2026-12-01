/* sub_14148e530 @ 0x14148e530
 * 1006 bytes, 49 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148e572 sub_1413f1ba0
 *   0x14148e5a7 sub_14148c290
 *   0x14148e5da sub_14135f680
 *   0x14148e5e9 sub_14135f700
 *   0x14148e61c sub_1413f1020
 *   0x14148e630 sub_14135f680
 *   0x14148e669 sub_1413f10b0
 *   0x14148e6b7 (indirect)
 *   0x14148e6c8 sub_14135f700
 *   0x14148e71f sub_1413741d0
 *   0x14148e747 sub_1413f10b0
 *   0x14148e78f (indirect)
 *   0x14148e7a7 (indirect)
 *   0x14148e7b6 sub_1413741b0
 *   0x14148e7cb sub_141373e20
 *   0x14148e7fa (indirect)
 *   0x14148e821 (indirect)
 *   0x14148e846 sub_1413f10b0
 *   0x14148e86d sub_14135f3c0
 *   0x14148e89a (indirect)
 *   0x14148e8a5 sub_14135f700
 *   0x14148e8af sub_1413743b0
 *   0x14148e8bf (indirect)
 *   0x14148e8cf sub_14135f700
 *   0x14148e8f2 sub_141494200
 * structure: 26 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420165a0 "Missing font \"%s\" in \"%s\". Search log:\n%s"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14148e530(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148e530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14148e530_33 * */
    uint64_t f0x8_64; /* struct s_14148e530_32 * */
    uint64_t f0x10_64; /* struct s_1413f1ba0_1 * */
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e530_1) == 32, "");

struct s_14148e530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[264];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[17];
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[1];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e530_0) == 332, "");

struct s_1413f1ba0_1; /* likely: accessed elsewhere (types.h) */

struct s_14148e530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e530_32) == 68, "");

struct s_14148e530_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14148e530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e530_33) == 8, "");

struct s_14148e530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e530_34) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

// 0x14148e530 sub_14148e530 (1006 bytes)
// likely: the result (heuristic)
struct s_14135f680_0 *sub_14148e530(struct s_14148e530_0 *a1, struct s_14148e530_1 *a2, uint8_t a3)
{
    struct s_1413f1ba0_1 *v1;
    void *v2, *v6, *v17, *v26, *v28, *v31, *v32, *v34, *v35, *v36, *v38, *v43, *v44, *v46, *v47;
    struct s_14135f680_0 *v3, *v10, *v19, *v48, *v49;
    struct s_14148e530_33 *v4, *v50;
    struct s_14148e530_34 *v5;
    int64_t v7;
    uint64_t v8, v16, v18, v20, v25, v39, v40, v41, v42;
    struct s_14135f680_0 *v9;
    struct s_14148e530_32 *v11, *v21;
    uint16_t v12;
    uint8_t v13, v14, v15, v22, v23, v24;
    struct s_14135f700_0 *v27;
    struct s_141373e20_1 *v29;
    uint32_t v30, v33, v37, v45;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    *(uint32_u *)shadow_1 = 0;
    if (a2->f0x18_64 != 0) {
        v1 = (struct s_1413f1ba0_1 *)a2->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1413f1ba0(a2->f0x8_64, v1) != 0) {
                v2 = (void *)a2 + 8;
                v3 = (struct s_14135f680_0 *)a2->f0x18_64;
                a2->f0x10_64 = *(uint64_u *)v2;
                return v3;
            }
        }
    }
    v4 = (struct s_14148e530_33 *)a2->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_14148e530_34 *)v4->f0x0_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = sub_14148c290(v4, (void *)a2 + 8, v5->f0x8_64 & a2->f0x8_64);
            if (v7 < 0) {
                v6 = NULL;
            } else {
                v6 = (void *)v5 + ((v7 * 3 + 3) << 3);
            }
        }
        v8 = v6 == NULL ? 0 : (uint64_t)v6 + 8;
        if (v8 != 0) {
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                sub_14135f680(v9);
            }
            v10 = (struct s_14135f680_0 *)a2->f0x18_64;
            if (v10 != NULL) {
                sub_14135f700(v10);
            }
            a2->f0x18_64 = *(uint64_u *)v8;
            v2 = (void *)a2 + 8;
            v3 = (struct s_14135f680_0 *)a2->f0x18_64;
            a2->f0x10_64 = *(uint64_u *)v2;
            return v3;
        }
    }
    v11 = (struct s_14148e530_32 *)a2->f0x8_64;
    v12 = v11->f0x42_16;
    if (((uint8_t)(v12 >> 11) & 1) == 0) {
        *(uint64_u *)shadow_1 = a1->f0x18_64;
        if ((((uint8_t)v12 >> 2) & 1) == 0) {
            v13 = a3;
        } else {
            v14 = v11->f0x40_8;
            v15 = a1->f0x149_8;
            v16 = sub_1413f10b0(v11);
            v17 = *(ptr_u *)shadow_1;
            v18 = VCALL(v17, 1)(v17, (*(uint64_u *)v16 & 0xfffffffffffffffc) + 12, ((((uint32_t)v15 & 0x20) | ((uint32_t)v14 & 2)) >> 1) | ((uint32_t)-(int32_t)((v14 & 1) != 0) & 2), ~(uint8_t)(v12 >> 12) & 1, 0) /* likely */;
            v19 = (struct s_14135f680_0 *)a2->f0x18_64;
            if (v19 != NULL) {
                sub_14135f700(v19);
            }
            v13 = shadow_2;
            a2->f0x18_64 = v18;
        }
        if (a2->f0x18_64 != 0) goto L_b43;
        if (v13 == 0) {
            if ((a1->f0x14b_8 & 0x10) == 0) {
                if (a1->f0x130_64 != 0) {
                    v20 = *(uint64_u *)&g_14251f348;
                    local_78 = 1;
                    sub_1413741d0(&local_70, v20);
                    v21 = (struct s_14148e530_32 *)a2->f0x8_64;
                    v22 = a1->f0x149_8;
                    v23 = v21->f0x40_8;
                    v24 = (uint8_t)(v21->f0x42_16 >> 12) & 1;
                    v25 = sub_1413f10b0(v21);
                    v26 = *(ptr_u *)shadow_1;
                    v27 = (struct s_14135f700_0 *)VCALL(v26, 1)(v26, (*(uint64_u *)v25 & 0xfffffffffffffffc) + 12, ((((uint32_t)v22 & 0x20) | ((uint32_t)v23 & 2)) >> 1) | ((uint32_t)-(int32_t)((v23 & 1) != 0) & 2), v24 ^ 1, &local_78) /* likely */;
                    v28 = (void *)a1->f0x20_64;
                    if (v28 == NULL) {
                        v29 = (struct s_141373e20_1 *)sub_1413741b0(&local_88);
                        v30 = 2;
                    } else {
                        v29 = (struct s_141373e20_1 *)VCALL(v28, 13)(v28, &local_80) /* likely */;
                        v30 = 1;
                    }
                    sub_141373e20(&shadow_3, v29);
                    if (((uint8_t)v30 & 2) != 0) {
                        v30 = v30 & 0xfffffffd;
                        v31 = (void *)(local_88 & 0xfffffffffffffffc);
                        v32 = v31 + 8;
                        v33 = *(uint32_u *)v32;
                        *(uint32_u *)v32 = v33 - 1;
                        if (v33 == 1) {
                            v34 = *(ptr_u *)&g_14251f348;
                            VCALL(v34, 12)(v34, v31) /* likely */;
                        }
                    }
                    if (((uint8_t)v30 & 1) != 0) {
                        v35 = (void *)(local_80 & 0xfffffffffffffffc);
                        v36 = v35 + 8;
                        v37 = *(uint32_u *)v36;
                        *(uint32_u *)v36 = v37 - 1;
                        if (v37 == 1) {
                            v38 = *(ptr_u *)&g_14251f348;
                            VCALL(v38, 12)(v38, v35) /* likely */;
                        }
                    }
                    v39 = local_70;
                    v40 = shadow_3 & 0xfffffffffffffffc;
                    v41 = sub_1413f10b0(a2->f0x8_64);
                    sub_14135f3c0(a1->f0x130_64, "Missing font \"%s\" in \"%s\". Search log:\n%s", (*(uint64_u *)v41 & 0xfffffffffffffffc) + 12, v40 + 12, v39 != 0 ? v39 : (uint64_t)&g_141f45ceb) /* likely */;
                    v42 = shadow_3;
                    a1->f0x14b_8 = a1->f0x14b_8 | 0x10;
                    v43 = (void *)(v42 & 0xfffffffffffffffc);
                    v44 = v43 + 8;
                    v45 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = v45 - 1;
                    if (v45 == 1) {
                        v46 = *(ptr_u *)&g_14251f348;
                        VCALL(v46, 12)(v46, v43) /* likely */;
                    }
                    if (v27 != NULL) {
                        sub_14135f700(v27);
                    }
                    sub_1413743b0(&local_70);
                }
            }
        }
        v47 = *(ptr_u *)shadow_1;
        v48 = (struct s_14135f680_0 *)VCALL(v47, 2)(v47) /* likely */;
    } else {
        v48 = (struct s_14135f680_0 *)sub_1413f1020(v11);
        if (v48 != NULL) {
            sub_14135f680(v48);
        }
    }
    v49 = (struct s_14135f680_0 *)a2->f0x18_64;
    if (v49 == NULL) {
        a2->f0x18_64 = (uint64_t)v48;
    } else {
        sub_14135f700(v49);
        a2->f0x18_64 = (uint64_t)v48;
    }
L_b43:
    v50 = (struct s_14148e530_33 *)a2->f0x0_64;
    if (v50 == NULL) {
        v2 = (void *)a2 + 8;
        v3 = (struct s_14135f680_0 *)a2->f0x18_64;
        a2->f0x10_64 = *(uint64_u *)v2;
        return v3;
    }
    sub_141494200(v50, (void *)a2 + 8, (void *)a2 + 24);
    v2 = (void *)a2 + 8;
    v3 = (struct s_14135f680_0 *)a2->f0x18_64;
    a2->f0x10_64 = *(uint64_u *)v2;
    return v3;
}
