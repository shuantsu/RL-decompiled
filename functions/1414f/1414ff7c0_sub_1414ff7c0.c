/* sub_1414ff7c0 @ 0x1414ff7c0
 * 1035 bytes, 63 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff812 sub_1414eec80
 *   0x1414ff869 sub_1415005f0
 *   0x1414ff879 sub_141533150
 *   0x1414ff8aa sub_1413cda30
 *   0x1414ff8de (indirect)
 *   0x1414ff8f6 sub_1414fd6f0
 *   0x1414ff94c sub_1414ff7c0
 *   0x1414ff95c sub_141533150
 *   0x1414ff98e sub_1413cda30
 *   0x1414ff9c2 (indirect)
 *   0x1414ffa59 sub_141517940
 *   0x1414ffa7b sub_1414e77a0
 *   0x1414ffae3 (indirect)
 *   0x1414ffb12 sub_14151f780
 *   0x1414ffb3c sub_14151f780
 *   0x1414ffb49 sub_1414e77a0
 *   0x1414ffb5e sub_1415147e0
 *   0x1414ffb7f sub_14151f780
 *   0x1414ffba0 sub_14151f780
 *   0x1414ffbaf sub_1414e77a0
 * structure: 38 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i64@rax sub_1414ff7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414ff7c0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414ff7c0_36 * */
    uint64_t f0x10_64; /* struct s_1414ff7c0_37 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_2) == 25, "");

struct s_1414ff7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ff7c0_38 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ff7c0_34 * */
    uint64_t f0xe8_64; /* struct s_1414ff7c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_0) == 240, "");

struct s_1414ff7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ff7c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_32) == 48, "");

struct s_1414ff7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_33) == 32, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ff7c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ff7c0_35 * */
    uint8_t _pad_0x28[66];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_34) == 110, "");

struct s_1414ff7c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_35) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ff7c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_36) == 28, "");

struct s_1414ff7c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_37) == 28, "");

struct s_1414ff7c0_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414ff7c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_38) == 16, "");

struct s_1414ff7c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_39) == 28, "");

struct s_1414e77a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ff7c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_40) == 28, "");

struct s_1414ff7c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_41) == 28, "");

struct s_1414ff7c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_42) == 28, "");

struct s_1414ff7c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff7c0_43) == 28, "");

// 0x1414ff7c0 sub_1414ff7c0 (1035 bytes)
// likely: the result (heuristic)
uint64_t sub_1414ff7c0(struct s_1414ff7c0_0 *a1, void *a2, struct s_1414ff7c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v20, v27, v29, v33, v34;
    uint64_t v2, v4, v6, v10, v35, v39, v40, v44;
    struct s_1414ff7c0_32 *v3, *v36;
    struct s_1414ff7c0_34 *v5, *v8, *v38, *v42;
    struct s_1413cda30_0 *v7;
    void *v9, *v17, *v19, *v21, *v23, *v43;
    uint8_t v11, v14, v24, v25, v31;
    struct s_1414ff7c0_36 *v12;
    struct s_1414ff7c0_37 *v13;
    bool v15;
    struct s_1414ff7c0_38 *v16, *v30;
    struct s_1414ff7c0_39 *v18;
    struct s_1414ff7c0_40 *v22;
    struct s_1414ff7c0_41 *v26;
    struct s_1414ff7c0_42 *v28;
    struct s_1414ff7c0_43 *v32;
    struct s_1414ff7c0_33 *v37;
    struct s_1413cda30_0 *v41;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    *(uint64_u *)local_78 = a5;
    *(uint64_u *)&local_78[8] = a6;
    v1 = a7;
    *(ptr_u *)local_90 = a2;
    local_68 = v1;
    local_88 = (uint64_t)a3;
    local_80 = a4;
    v2 = sub_1414eec80(a1, local_90);
    *(uint8_t *)&a7 = v2;
    if ((uint8_t)v2 == 0 || a3->f0x0_8 != 9) {
        if (a3->f0x0_8 != 12) {
            return v2;
        }
        v3 = (struct s_1414ff7c0_32 *)a1->f0xe8_64;
        v4 = *(uint64_u *)shadow_3;
        *(uint8_t *)local_90 = 0;
        if ((uint8_t)sub_1414ff7c0(a1, *(uint64_u *)(v3->f0x28_64 + 24) + 800, local_90, v4, 0, 0, 0) /* likely */ == 0) {
            v5 = (struct s_1414ff7c0_34 *)a1->f0xe0_64;
        } else {
            v6 = sub_141533150(local_90, a1);
            if (v6 != 0) {
                a5 = v6 + 32;
                if (v6 != -32) goto L_b28;
            }
            if (*(uint8_t *)local_90 != 7) {
                a5 = 0;
                goto L_b28;
            }
            v7 = (struct s_1413cda30_0 *)local_88;
            if (v7 == NULL) {
                a5 = 0;
                goto L_b28;
            }
            v8 = (struct s_1414ff7c0_34 *)sub_1413cda30(v7, *(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16));
            if (v8 == NULL) {
                a5 = 0;
                goto L_b28;
            }
            v5 = v8->f0x6a_8 >> 7 != 0 ? v8 : NULL;
        }
        if (v5 == NULL) {
            a5 = 0;
        } else {
            v9 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
            v10 = VCALL(v9, 1)(v9) /* likely */;
            if (v10 == 0) {
                a5 = 0;
            } else {
                a5 = v10 + 8;
            }
        }
    L_b28:
        v11 = a3->f0x0_8;
        *(uint8_t *)shadow_3 = 0;
        if (v11 != 12) {
            *(uint128_u *)local_60 = 0;
            a6 = *(uint64_u *)&local_60[8];
            local_98 = *(uint64_u *)local_60;
        } else {
            v12 = (struct s_1414ff7c0_36 *)a3->f0x8_64;
            local_98 = (uint64_t)v12;
            if (v12 != NULL) {
                v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
            }
            v13 = (struct s_1414ff7c0_37 *)a3->f0x10_64;
            a6 = 0;
            if (v13 != NULL) {
                v14 = a3->f0x18_8 & 1;
                a6 = (uint64_t)v13;
                v15 = v14 != 0;
                *(uint8_t *)shadow_3 = v15;
                if (!v15) {
                    v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        }
        a1->f0x8_64 = a1->f0x8_64 + 32;
        if (a1->f0x8_64 >= a1->f0x18_64) {
            sub_141517940((void *)a1 + 8);
        }
        v16 = (struct s_1414ff7c0_38 *)a1->f0x8_64;
        if (v16 != NULL) {
            v17 = (void *)shadow_1;
            v16->f0x0_8 = 5;
            v18 = *(ptr_u *)v17;
            v16->f0x8_64 = (uint64_t)v18;
            v18->f0x18_32 = v18->f0x18_32 + 1;
        }
        sub_1414e77a0(shadow_2);
        v19 = (void *)shadow_2;
        *(ptr_u *)local_60 = (void *)&g_14201a6a0;
        local_50 = a5;
        *(uint8_t *)v19 = 0;
        v20 = (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5);
        local_30 = (uint64_t)a1;
        v21 = (void *)local_98;
        v22 = (struct s_1414ff7c0_40 *)a6;
        *(ptr_u *)&local_60[8] = v19;
        local_24 = v20;
        v23 = *(ptr_u *)v21;
        local_38 = 0;
        *(uint128_u *)local_48 = 0;
        local_28 = 1;
        VTCALL(v23, 10)(v21, local_60, v22, 0) /* likely */;
        v24 = local_38;
        *(ptr_u *)local_60 = (void *)&g_14201a6a0;
        if ((v24 & 2) != 0) {
            v25 = v24;
        } else {
            v26 = *(ptr_u *)local_48;
            if (v26 == NULL) {
                v25 = v24;
            } else {
                v27 = v26->f0x18_32;
                if ((v27 & 0x3ffffff) == 0) {
                    v25 = v24;
                } else {
                    v26->f0x18_32 = v27 - 1;
                    sub_14151f780(v26);
                    v25 = local_38;
                }
            }
        }
        *(uint64_u *)local_48 = 0;
        if ((v25 & 1) == 0) {
            v28 = *(ptr_u *)&local_48[8];
            if (v28 != NULL) {
                v29 = v28->f0x18_32;
                if ((v29 & 0x3ffffff) != 0) {
                    v28->f0x18_32 = v29 - 1;
                    sub_14151f780(v28);
                }
            }
        }
        v30 = (struct s_1414ff7c0_38 *)a1->f0x8_64;
        if (v30->f0x0_8 >= 5) {
            sub_1414e77a0(v30);
        }
        a1->f0x8_64 = a1->f0x8_64 - 32;
        if (a1->f0x8_64 < a1->f0x10_64) {
            sub_1415147e0((void *)a1 + 8);
        }
        v31 = *(uint8_t *)shadow_3;
        if ((v31 & 2) == 0) {
            v32 = (struct s_1414ff7c0_43 *)local_98;
            v33 = v32->f0x18_32;
            if ((v33 & 0x3ffffff) != 0) {
                v32->f0x18_32 = v33 - 1;
                sub_14151f780(v32);
            }
        }
        if ((v31 & 1) == 0 && v22 != NULL) {
            v34 = v22->f0x18_32;
            if ((v34 & 0x3ffffff) != 0) {
                v22->f0x18_32 = v34 - 1;
                sub_14151f780(v22);
            }
        }
        if (*(uint8_t *)local_90 < 5) {
            return (uint8_t)a7;
        }
        v35 = (uint64_t)local_90;
    } else {
        v36 = (struct s_1414ff7c0_32 *)a1->f0xe8_64;
        *(uint8_t *)local_60 = 0;
        local_80 = a4;
        local_88 = (uint64_t)local_60;
        v37 = (struct s_1414ff7c0_33 *)v36->f0x28_64;
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
        *(uint64_u *)local_90 = v37->f0x18_64 + 800;
        if ((uint8_t)sub_1415005f0(a1, local_90) == 0) {
            v38 = (struct s_1414ff7c0_34 *)a1->f0xe0_64;
        } else {
            v39 = sub_141533150(local_60, a1);
            if (v39 != 0) {
                if (v39 != -32) {
                    v40 = v39 + 32;
                    goto L_b13;
                }
            }
            if (*(uint8_t *)local_60 != 7) {
                v40 = 0;
                goto L_b13;
            }
            v41 = *(ptr_u *)&local_60[8];
            if (v41 == NULL) {
                v40 = 0;
                goto L_b13;
            }
            v42 = (struct s_1414ff7c0_34 *)sub_1413cda30(v41, *(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16));
            if (v42 == NULL) {
                v40 = 0;
                goto L_b13;
            }
            v38 = v42->f0x6a_8 >> 7 != 0 ? v42 : NULL;
        }
        if (v38 == NULL) {
            v40 = 0;
        } else {
            v43 = (void *)v38 + ((uint64_t)v38->f0x6d_8 << 2);
            v44 = VCALL(v43, 1)(v43) /* likely */;
            if (v44 != 0) {
                v40 = v44 + 8;
            } else {
                v40 = 0;
            }
        }
    L_b13:
        sub_1414fd6f0(a3, a1, v40, a3);
        if (*(uint8_t *)local_60 < 5) {
            return (uint8_t)a7;
        }
        v35 = (uint64_t)local_60;
    }
    sub_1414e77a0(v35);
    return (uint8_t)a7;
}
