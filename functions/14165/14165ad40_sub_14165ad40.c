/* sub_14165ad40 @ 0x14165ad40
 * 798 bytes, 40 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165ad85 sub_1413c4da0
 *   0x14165adb2 sub_141640f40
 *   0x14165adc3 sub_141570df0
 *   0x14165add5 sub_1413c5580
 *   0x14165adfa sub_1413c4ca0
 *   0x14165ae16 sub_14163b440
 *   0x14165ae2b sub_1416394b0
 *   0x14165ae4f sub_1415707d0
 *   0x14165aedd sub_141611280
 *   0x14165af08 sub_141543270
 *   0x14165af17 sub_1413c5580
 *   0x14165af26 sub_1413c5580
 *   0x14165af47 (indirect)
 *   0x14165afa1 (indirect)
 *   0x14165afb6 sub_141622590
 *   0x14165afee (indirect)
 *   0x14165b008 sub_141650390
 *   0x14165b039 (indirect)
 *   0x14165b042 sub_141650390
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14165ad40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165ad40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_2) == 24, "");

struct s_14165ad40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14165ad40_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_1) == 16, "");

struct s_14165ad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14165ad40_33 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[239];
    uint64_t f0x1a0_64; /* struct s_14165ad40_41 * */
    uint64_t f0x1a8_64; /* struct s_14165ad40_32 * */
    uint64_t f0x1b0_64; /* struct s_14165ad40_36 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_14165ad40_37 * */
    uint8_t _pad_0x1f0[168];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_0) == 672, "");

struct s_14165ad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_32) == 48, "");

struct s_14165ad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_34) == 28, "");

struct s_14165ad40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_35) == 36, "");

struct s_14165ad40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14165ad40_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_36) == 64, "");

struct s_14165ad40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141570df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_37) == 208, "");

struct s_141570df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_38) == 28, "");

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_39) == 208, "");

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_40) == 28, "");

struct s_14165ad40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_41) == 64, "");

struct s_14165ad40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_42) == 32, "");

struct s_14165ad40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_43) == 32, "");

struct s_14165ad40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_44) == 36, "");

struct s_14165ad40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_45) == 28, "");

struct s_14165ad40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_46) == 28, "");

struct s_14165ad40_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ad40_47) == 28, "");

// 0x14165ad40 sub_14165ad40 (798 bytes)
// likely: the result (heuristic)
uint64_t sub_14165ad40(struct s_14165ad40_0 *a1, struct s_14165ad40_1 *a2, struct s_14165ad40_2 *a3)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v10, v13, v29, v30, v31, v33, v39;
    struct s_14165ad40_32 *v2;
    struct s_14165ad40_34 *v3;
    struct s_14165ad40_35 *v4;
    struct s_141570df0_0 *v5;
    struct s_14165ad40_36 *v6;
    uint32_t v7, v19, v21, v23, v27, v32, v35, v37, v38, v41;
    void *v8, *v24, *v28, *v34, *v36, *v40, *v42;
    struct s_14165ad40_33 *v9;
    struct s_14165ad40_38 *v11;
    struct s_14163b440_0 *v12;
    struct s_14165ad40_39 *v14;
    struct s_14165ad40_40 *v15;
    struct s_14165ad40_41 *v16;
    int64_t v17;
    struct s_14165ad40_44 *v18;
    struct s_14165ad40_45 *v20;
    struct s_14165ad40_46 *v22;
    struct s_14165ad40_47 *v25;
    uint128_t v26;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_28 = r15;
    v1 = a3->f0x10_64;
    v2 = (struct s_14165ad40_32 *)a1->f0x1a8_64;
    v3 = (struct s_14165ad40_34 *)sub_1413c4da0(*(uint64_u *)(a1->f0x10_64 + 504), v1 != 0 ? v1 : (uint64_t)&g_141f45ceb);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_14165ad40_35 *)shadow_1;
    if (v4->f0x20_32 != 0) {
        v5 = *(ptr_u *)(a1->f0x1e8_64 + 200);
        v6 = (struct s_14165ad40_36 *)sub_141570df0(v5, 0, &shadow_1, sub_141640f40()) /* likely */;
        v4 = (struct s_14165ad40_35 *)shadow_1;
    } else {
        v6 = (struct s_14165ad40_36 *)a1->f0x1b0_64;
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    v8 = (void *)a3->f0x8_64;
    v9 = (struct s_14165ad40_33 *)a1->f0x10_64;
    v10 = 0xffffffffffffffff;
    do {
        v10 = v10 + 1;
    } while (*(uint8_t *)(v8 + v10) != 0);
    v11 = (struct s_14165ad40_38 *)sub_1413c4ca0(v9->f0x1f8_64, v8, v10, 0);
    shadow_0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    v12 = (struct s_14163b440_0 *)v2->f0x28_64;
    if (v12 != NULL) {
        v13 = sub_14163b440(v12, &shadow_0, v6);
        if (v13 != 0) goto L_b10;
    }
    v13 = sub_1416394b0((void *)v2 + 48, &shadow_0, v6);
    if (v13 != 0) {
    L_b10:
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) goto L_b21;
    }
    v14 = (struct s_14165ad40_39 *)sub_1415707d0(a1->f0x298_64, &shadow_0, v6);
    if (v14 != NULL) {
        v15 = (struct s_14165ad40_40 *)shadow_0;
        v16 = (struct s_14165ad40_41 *)a1->f0x1a0_64;
        shadow_2 = (uint64_t)v14;
        local_a8 = (uint64_t)v15;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        local_a0 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
            v6 = (struct s_14165ad40_36 *)local_a0;
        }
        v17 = v6->f0x28_64 << 60;
        *(ptr_u *)local_98 = &local_a8;
        *(ptr_u *)&local_98[8] = &shadow_2;
        sub_141611280((void *)v16 + 48, v16->f0x38_64, local_98, (uint32_t)(v17 >> 60) ^ (uint64_t)((*(uint32_u *)(v6->f0x38_64 + 28) & 0xffffff) << 2) ^ (*(uint32_u *)(local_a8 + 28) & 0xffffff));
        v18 = (struct s_14165ad40_44 *)local_a0;
        if (v18 != NULL) {
            if (((uint8_t)(uint64_t)v18 & 1) == 0) {
                v19 = v18->f0x20_32;
                if ((v19 & 0x3fffff) != 0) {
                    v18->f0x20_32 = v19 - 1;
                    sub_141543270(v18);
                }
            } else {
                local_a0 = (uint64_t)v18 - 1;
            }
        }
        v20 = (struct s_14165ad40_45 *)local_a8;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
    }
L_b21:
    v22 = (struct s_14165ad40_46 *)shadow_0;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    local_88 = 0;
    local_80 = 0;
    v24 = (void *)v14->f0xc8_64;
    VCALL(v24, 12)(v24, &local_88) /* likely */;
    v25 = (struct s_14165ad40_47 *)a2->f0x8_64;
    local_68 = 10;
    local_60 = 0;
    *(ptr_u *)local_58 = v25;
    if ((uint64_t)v25 != v25->f0x8_64 + 104) {
        v25->f0x18_32 = v25->f0x18_32 + 1;
    } else {
        *(uint64_u *)local_98 = 0;
        v26 = *(uint128_u *)local_98;
        local_68 = 12;
        *(uint128_u *)local_58 = v26;
    }
    v27 = a2->f0x0_32;
    v28 = (void *)local_78;
    local_48 = 2;
    local_40 = 0;
    local_38 = v27;
    VCALL(v28, 11)(v28, 2, &local_68) /* likely */;
    a1->f0xb0_8 = 1;
    sub_141622590((void *)a1 + 184, &local_88);
    v29 = (uint64_t)&local_28;
    v30 = 2;
    do {
        v31 = v29 - 32;
        v32 = *(uint32_u *)v31;
        if ((uint8_t)(v32 & 0x1f) < 10) goto continue_b33;
        if (((uint8_t)(v32 >> 9) & 1) == 0) {
            sub_141650390(v31);
        } else {
            v33 = v29 - 24;
            v34 = *(ptr_u *)v33;
            v35 = *(uint32_u *)v34;
            *(uint32_u *)v34 = v35 - 1;
            if (v35 == 1) {
                v36 = *(ptr_u *)&g_14251f348;
                VCALL(v36, 12)(v36, v34) /* likely */;
            }
            *(uint32_u *)v31 = *(uint32_u *)v31 & 0xfffffde0;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)(v29 - 16) = 0;
            *(uint64_u *)(v29 - 8) = 0;
        }
    continue_b33:
        v29 = v31;
        v30 = v30 - 1;
    } while (v30 != 0);
    v37 = local_88;
    v38 = v37 & 0x1f;
    if ((uint8_t)v38 < 10) {
        return v38;
    }
    if (((uint8_t)(v37 >> 9) & 1) == 0) {
        v39 = sub_141650390(&local_88);
    } else {
        v40 = (void *)local_80;
        v41 = *(uint32_u *)v40;
        *(uint32_u *)v40 = v41 - 1;
        if (v41 != 1) {
            v39 = v38;
        } else {
            v42 = *(ptr_u *)&g_14251f348;
            v39 = VCALL(v42, 12)(v42, v40) /* likely */;
        }
    }
    return v39;
}
