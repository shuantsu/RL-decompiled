/* sub_1414b4ce0 @ 0x1414b4ce0
 * 1744 bytes, 66 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b4d24 (indirect)
 *   0x1414b4d83 sub_141533150
 *   0x1414b4de3 sub_1413c4ca0
 *   0x1414b4e01 (indirect)
 *   0x1414b4e12 sub_1413c5580
 *   0x1414b4e2e sub_141532de0
 *   0x1414b4e79 sub_1413c4ca0
 *   0x1414b4e97 (indirect)
 *   0x1414b4ea8 sub_1413c5580
 *   0x1414b4eba sub_141532de0
 *   0x1414b4f05 sub_1413c4ca0
 *   0x1414b4f23 (indirect)
 *   0x1414b4f34 sub_1413c5580
 *   0x1414b4f46 sub_141532de0
 *   0x1414b4f91 sub_1413c4ca0
 *   0x1414b4faf (indirect)
 *   0x1414b4fc0 sub_1413c5580
 *   0x1414b4fd2 sub_141532de0
 *   0x1414b501d sub_1413c4ca0
 *   0x1414b503b (indirect)
 *   0x1414b504c sub_1413c5580
 *   0x1414b505e sub_141532de0
 *   0x1414b50a9 sub_1413c4ca0
 *   0x1414b50c7 (indirect)
 *   0x1414b50d8 sub_1413c5580
 *   0x1414b50ea sub_141532de0
 *   0x1414b5135 sub_1413c4ca0
 *   0x1414b5153 (indirect)
 *   0x1414b5164 sub_1413c5580
 *   0x1414b5176 sub_141532de0
 *   0x1414b51c1 sub_1413c4ca0
 *   0x1414b51df (indirect)
 *   0x1414b51f0 sub_1413c5580
 *   0x1414b5202 sub_141532de0
 *   0x1414b5251 sub_1413c4ca0
 *   0x1414b526f (indirect)
 *   0x1414b5280 sub_1413c5580
 *   0x1414b5297 sub_141532de0
 *   0x1414b52e6 sub_1413c4ca0
 *   0x1414b5304 (indirect)
 *   0x1414b5314 sub_1413c5580
 *   0x1414b5326 sub_141532de0
 *   0x1414b5354 sub_1413f6200
 *   0x1414b536b sub_1414e77a0
 *   0x1414b5384 sub_14151f780
 *   0x1414b538c sub_14135f700
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019938 "textColor"
 *   0x142019948 "backgroundColor"
 *   0x142020d08 "indexBackgroundColor"
 *   0x142020d20 "selectedTextColor"
 *   0x142020d38 "selectedTextBackgroundColor"
 *   0x142020d58 "selectedIndexBackgroundColor"
 *   0x142020d78 "fontSize"
 *   0x142020d88 "readingWindowTextColor"
 *   0x142020da0 "readingWindowBackgroundColor"
 *   0x142020dc0 "readingWindowFontSize"
 * interface:
 *   signature: void sub_1414b4ce0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b4ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414b4ce0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_0) == 64, "");

struct s_1414b4ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414b4ce0_33 * */
    uint64_t f0xe8_64; /* struct s_1414b4ce0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_32) == 240, "");

struct s_1414b4ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b4ce0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_33) == 40, "");

struct s_1414b4ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b4ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_34) == 24, "");

struct s_1414b4ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_35) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b4ce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_36) == 40, "");

struct s_1414b4ce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b4ce0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_37) == 48, "");

struct s_1414b4ce0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b4ce0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_38) == 32, "");

struct s_1414b4ce0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_39) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b4ce0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_40) == 28, "");

struct s_1414b4ce0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_41) == 28, "");

struct s_1414b4ce0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_42) == 28, "");

struct s_1414b4ce0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_43) == 28, "");

struct s_1414b4ce0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_44) == 28, "");

struct s_1414b4ce0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_45) == 28, "");

struct s_1414b4ce0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_46) == 28, "");

struct s_1414b4ce0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_47) == 28, "");

struct s_1414b4ce0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_48) == 28, "");

struct s_1414b4ce0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_49) == 28, "");

struct s_1414b4ce0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_50) == 28, "");

struct s_1414b4ce0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_51) == 28, "");

struct s_1414b4ce0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_52) == 28, "");

struct s_1414b4ce0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_53) == 28, "");

struct s_1414b4ce0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_54) == 28, "");

struct s_1414b4ce0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_55) == 28, "");

struct s_1414b4ce0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_56) == 28, "");

struct s_1414b4ce0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_57) == 28, "");

struct s_1414b4ce0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_58) == 28, "");

struct s_1414b4ce0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4ce0_59) == 28, "");

// 0x1414b4ce0 sub_1414b4ce0 (1744 bytes)
// likely: that there is no result (heuristic)
void sub_1414b4ce0(struct s_1414b4ce0_0 *a1)
{
    void *v1;
    struct s_14135f700_0 *v2;
    struct s_1414b4ce0_32 *v3;
    uint32_t v4, v7, v11, v16, v21, v26, v31, v36, v41, v46, v51, v56, v58;
    struct s_141533150_0 *v5;
    struct s_1414b4ce0_36 *v6;
    struct s_1414b4ce0_40 *v8;
    uint64_t v9, v14, v19, v24, v29, v34, v39, v44, v49, v54;
    struct s_1414b4ce0_41 *v10;
    uint128_t v12, v17, v22, v27, v32, v37, v42, v47, v52, v57;
    struct s_1414b4ce0_42 *v13;
    struct s_1414b4ce0_43 *v15;
    struct s_1414b4ce0_44 *v18;
    struct s_1414b4ce0_45 *v20;
    struct s_1414b4ce0_46 *v23;
    struct s_1414b4ce0_47 *v25;
    struct s_1414b4ce0_48 *v28;
    struct s_1414b4ce0_49 *v30;
    struct s_1414b4ce0_50 *v33;
    struct s_1414b4ce0_51 *v35;
    struct s_1414b4ce0_52 *v38;
    struct s_1414b4ce0_53 *v40;
    struct s_1414b4ce0_54 *v43;
    struct s_1414b4ce0_55 *v45;
    struct s_1414b4ce0_56 *v48;
    struct s_1414b4ce0_57 *v50;
    struct s_1414b4ce0_58 *v53;
    struct s_1414b4ce0_59 *v55;
    uint8_t local_78;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint16_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414b4ce0_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v6 = (struct s_1414b4ce0_36 *)sub_141533150(v5, v3);
    if (v6 == NULL) {
        sub_14135f700(v2);
        return;
    }
    v7 = v6->f0x18_32;
    local_30 = 0;
    local_78 = 0;
    v6->f0x18_32 = (v7 + 1) & 0x8fffffff;
    v8 = (struct s_1414b4ce0_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "textColor", 9, 0);
    shadow_0 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v10 = (struct s_1414b4ce0_41 *)shadow_0;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    if ((uint8_t)v9 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v12);
        shadow_0 = v12;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 1;
            local_58 = f64_to_i64_trunc(as_f64((uint64_t)v12));
        }
    }
    v13 = (struct s_1414b4ce0_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "backgroundColor", 15, 0);
    shadow_0 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    v14 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v15 = (struct s_1414b4ce0_43 *)shadow_0;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    if ((uint8_t)v14 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v17);
        shadow_0 = v17;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 2;
            local_54 = f64_to_i64_trunc(as_f64((uint64_t)v17));
        }
    }
    v18 = (struct s_1414b4ce0_44 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "indexBackgroundColor", 20, 0);
    shadow_0 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v20 = (struct s_1414b4ce0_45 *)shadow_0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if ((uint8_t)v19 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v22);
        shadow_0 = v22;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 4;
            local_50 = f64_to_i64_trunc(as_f64((uint64_t)v22));
        }
    }
    v23 = (struct s_1414b4ce0_46 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "selectedTextColor", 17, 0);
    shadow_0 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    v24 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v25 = (struct s_1414b4ce0_47 *)shadow_0;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    if ((uint8_t)v24 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v27);
        shadow_0 = v27;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 8;
            local_4c = f64_to_i64_trunc(as_f64((uint64_t)v27));
        }
    }
    v28 = (struct s_1414b4ce0_48 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "selectedTextBackgroundColor", 27, 0);
    shadow_0 = (uint64_t)v28;
    v28->f0x18_32 = v28->f0x18_32 + 1;
    v29 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v30 = (struct s_1414b4ce0_49 *)shadow_0;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    if ((uint8_t)v29 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v32);
        shadow_0 = v32;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 0x10;
            local_48 = f64_to_i64_trunc(as_f64((uint64_t)v32));
        }
    }
    v33 = (struct s_1414b4ce0_50 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "selectedIndexBackgroundColor", 28, 0);
    shadow_0 = (uint64_t)v33;
    v33->f0x18_32 = v33->f0x18_32 + 1;
    v34 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v35 = (struct s_1414b4ce0_51 *)shadow_0;
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_1413c5580(v35);
    }
    if ((uint8_t)v34 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v37);
        shadow_0 = v37;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 0x20;
            local_44 = f64_to_i64_trunc(as_f64((uint64_t)v37));
        }
    }
    v38 = (struct s_1414b4ce0_52 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "fontSize", 8, 0);
    shadow_0 = (uint64_t)v38;
    v38->f0x18_32 = v38->f0x18_32 + 1;
    v39 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v40 = (struct s_1414b4ce0_53 *)shadow_0;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    if ((uint8_t)v39 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v42);
        shadow_0 = v42;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 0x40;
            local_38 = f64_to_i64_trunc(as_f64((uint64_t)v42));
        }
    }
    v43 = (struct s_1414b4ce0_54 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "readingWindowTextColor", 22, 0);
    shadow_0 = (uint64_t)v43;
    v43->f0x18_32 = v43->f0x18_32 + 1;
    v44 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v45 = (struct s_1414b4ce0_55 *)shadow_0;
    v46 = v45->f0x18_32;
    v45->f0x18_32 = v46 - 1;
    if (v46 == 1) {
        sub_1413c5580(v45);
    }
    if ((uint8_t)v44 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v47);
        shadow_0 = v47;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 0x80;
            local_40 = f64_to_i64_trunc(as_f64((uint64_t)v47));
        }
    }
    v48 = (struct s_1414b4ce0_56 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "readingWindowBackgroundColor", 28, 0);
    shadow_0 = (uint64_t)v48;
    v48->f0x18_32 = v48->f0x18_32 + 1;
    v49 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v50 = (struct s_1414b4ce0_57 *)shadow_0;
    v51 = v50->f0x18_32;
    v50->f0x18_32 = v51 - 1;
    if (v51 == 1) {
        sub_1413c5580(v50);
    }
    if ((uint8_t)v49 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v52);
        shadow_0 = v52;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 0x100;
            local_3c = f64_to_i64_trunc(as_f64((uint64_t)v52));
        }
    }
    v53 = (struct s_1414b4ce0_58 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), "readingWindowFontSize", 21, 0);
    shadow_0 = (uint64_t)v53;
    v53->f0x18_32 = v53->f0x18_32 + 1;
    v54 = VCALL(&v6->f0x20_64, 4)((void *)v6 + 32, a1->f0x30_64, &shadow_0, &local_78) /* likely */;
    v55 = (struct s_1414b4ce0_59 *)shadow_0;
    v56 = v55->f0x18_32;
    v55->f0x18_32 = v56 - 1;
    if (v56 == 1) {
        sub_1413c5580(v55);
    }
    if ((uint8_t)v54 != 0) {
        sub_141532de0(&local_78, a1->f0x30_64, /*out xmm0*/ &v57);
        shadow_0 = v57;
        if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
            local_30 = local_30 | 0x200;
            local_34 = f64_to_i64_trunc(as_f64((uint64_t)v57));
        }
    }
    sub_1413f6200(v2, &local_58);
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    v58 = v6->f0x18_32;
    if ((v58 & 0x3ffffff) != 0) {
        v6->f0x18_32 = v58 - 1;
        sub_14151f780(v6);
    }
    sub_14135f700(v2);
    return;
}
