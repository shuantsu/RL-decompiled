/* sub_14144f8e0 @ 0x14144f8e0
 * 797 bytes, 52 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144f92c sub_141453860
 *   0x14144f93f sub_14144e120
 *   0x14144f9b8 sub_141455330
 *   0x14144f9f2 sub_1413b1650
 *   0x14144fa04 (indirect)
 *   0x14144fa56 sub_1413f0880
 *   0x14144fa80 sub_141455890
 *   0x14144fa96 sub_1413b1650
 *   0x14144faa8 (indirect)
 *   0x14144fab8 sub_1413b1650
 *   0x14144faca (indirect)
 *   0x14144fb9a sub_1414501f0
 *   0x14144fbad sub_141454c90
 *   0x14144fbd8 sub_1413b1650
 *   0x14144fbea (indirect)
 * structure: 29 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14144f8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14144ff60_1; /* likely: accessed elsewhere (types.h) */

struct s_14144f8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_0) == 70, "");

struct s_14144f8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_32) == 16, "");

struct s_14144f8e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_33) == 4, "");

struct s_14144f8e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_34) == 16, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

struct s_14144f8e0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_35) == 4, "");

struct s_14144f8e0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_36) == 4, "");

struct s_14144f8e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_37) == 16, "");

struct s_14144f8e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_38) == 16, "");

struct s_14144f8e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f8e0_39) == 16, "");

// 0x14144f8e0 sub_14144f8e0 (797 bytes)
// likely: that there is no result (heuristic)
void sub_14144f8e0(struct s_14144f8e0_0 *a1, struct s_14144ff60_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v14, v15, v16, v26, v27, v28, v31;
    struct s_14144f8e0_33 *v3;
    struct s_14144f8e0_34 *v7;
    uint32_t v11, v21, v23, v36;
    void *v12, *v22, *v24, *v30, *v33, *v34, *v35, *v37;
    int64_t v13;
    struct s_1413f0880_1 *v17;
    struct s_14144f8e0_35 *v18;
    bool v19, v29, v32;
    struct s_14144f8e0_36 *v20;
    struct s_14144f8e0_37 *v25;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a6;
    if (v1 == 0) {
        return;
    }
    sub_141453860(a1, a2, *(uint64_u *)a3 + (a4 << 1), a5, v1);
    sub_14144e120(&local_78, a3 + 32, a3, a4);
    v2 = local_38;
    v3 = (struct s_14144f8e0_33 *)local_60;
    v4 = *(uint64_u *)(local_40 + 8);
    if (v2 < v4) {
        v5 = local_48;
        while (v1 != 0) {
            if ((int64_t)v5 < 0) {
                v6 = *(uint64_u *)local_40;
                local_68 = v4 - v2;
            } else {
                v7 = (struct s_14144f8e0_34 *)local_50;
                if (v5 >= v7->f0x8_64) {
                    v6 = *(uint64_u *)local_40;
                    local_68 = v4 - v2;
                } else {
                    v8 = v7->f0x0_64 + v5 * 24;
                    v9 = *(uint64_u *)v8;
                    v6 = *(uint64_u *)local_40;
                    if (v2 >= v9) {
                        v10 = sub_141455330(&local_78, v6 + (v9 << 1), v9, *(uint64_u *)(v8 + 8), *(uint64_u *)(v8 + 16));
                        v5 = local_48;
                        v2 = local_38;
                        v3 = (struct s_14144f8e0_33 *)local_60;
                        goto L_b15;
                    }
                    local_68 = v9 - v2;
                }
            }
            local_70 = v2;
            local_78 = v6 + (v2 << 1);
            if (v3 == NULL) {
                local_60 = 0;
                v10 = (uint64_t)&local_78;
                v3 = NULL;
            } else {
                v11 = v3->f0x0_32;
                v3->f0x0_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413b1650(v3);
                    v12 = *(ptr_u *)&g_14251f348;
                    VCALL(v12, 12)(v12, v3) /* likely */;
                }
                v5 = local_48;
                v2 = local_38;
                local_60 = 0;
                v10 = (uint64_t)&local_78;
                v3 = NULL;
            }
        L_b15:
            v13 = *(uint64_u *)(v10 + 8);
            v14 = *(uint64_u *)(v10 + 16);
            if (v13 >= a4) {
                v15 = v13 - a4;
            } else {
                v14 = v14 - a4 + v13;
                v15 = 0;
            }
            v16 = v14 < v1 ? v14 : v1;
            v17 = *(ptr_u *)(v10 + 24);
            if (v17 != NULL) {
                v18 = (struct s_14144f8e0_35 *)sub_1413f0880(shadow_1, v17);
                local_90 = v16;
                local_98 = a5 + v15;
                v19 = v18 == NULL;
                if (!v19) {
                    v18->f0x0_32 = v18->f0x0_32 + 1;
                }
                local_88 = (uint64_t)v18;
                sub_141455890((void *)a1 + 32, &local_98);
                v20 = (struct s_14144f8e0_36 *)local_88;
                if (v20 != NULL) {
                    v21 = v20->f0x0_32;
                    v20->f0x0_32 = v21 - 1;
                    if (v21 == 1) {
                        sub_1413b1650(v20);
                        v22 = *(ptr_u *)&g_14251f348;
                        VCALL(v22, 12)(v22, v20) /* likely */;
                    }
                }
                if (!v19) {
                    v23 = v18->f0x0_32;
                    v18->f0x0_32 = v23 - 1;
                    if (v23 == 1) {
                        sub_1413b1650(v18);
                        v24 = *(ptr_u *)&g_14251f348;
                        VCALL(v24, 12)(v24, v18) /* likely */;
                    }
                }
                v5 = local_48;
                v2 = local_38;
                v3 = (struct s_14144f8e0_33 *)local_60;
            }
            if ((int64_t)v5 >= 0) {
                v25 = (struct s_14144f8e0_37 *)local_50;
                if (v5 < v25->f0x8_64) {
                    v26 = v25->f0x0_64 + v5 * 24;
                    v27 = *(uint64_u *)v26;
                    if (v2 < v27) {
                        local_38 = v27;
                        v2 = v27;
                        goto continue_b35;
                    }
                    v2 = v2 + *(uint64_u *)(v26 + 8);
                    local_38 = v2;
                    if ((int64_t)v5 >= (int64_t)v25->f0x8_64) goto continue_b35;
                    v5 = v5 + 1;
                    local_48 = v5;
                    goto continue_b35;
                }
            }
            v2 = *(uint64_u *)(local_40 + 8);
            local_38 = v2;
        continue_b35:
            v4 = *(uint64_u *)(local_40 + 8);
            if (v2 >= v4) break;
            v1 = v1 - v16;
        }
    }
    v28 = a1->f0x8_64;
    v29 = v28 == 0;
    if (!v29) {
        v30 = (void *)a1->f0x0_64;
        v31 = v28 - 1;
        v32 = v30 == NULL;
        if (v32) {
            v33 = NULL;
        } else if (v31 < v28) {
            v33 = v30 + (v31 << 1);
        } else {
            v33 = NULL;
        }
        if (*(uint16_u *)v33 == 0) {
            if (!v29) {
                if (v32 || v31 >= v28) {
                    v34 = NULL;
                } else {
                    v34 = v30 + (v31 << 1);
                }
                if (*(uint16_u *)v34 == 0) {
                    v28 = v31;
                }
            }
            v35 = (void *)a1 + 32;
            sub_1414501f0(v35, v28, 1);
            sub_141454c90(v35, v28 + 1, 1);
            v3 = (struct s_14144f8e0_33 *)local_60;
        }
    }
    a1->f0x44_16 = a1->f0x44_16 + 1;
    if (v3 != NULL) {
        v36 = v3->f0x0_32;
        v3->f0x0_32 = v36 - 1;
        if (v36 == 1) {
            sub_1413b1650(v3);
            v37 = *(ptr_u *)&g_14251f348;
            VCALL(v37, 12)(v37, v3) /* likely */;
        }
    }
    return;
}
