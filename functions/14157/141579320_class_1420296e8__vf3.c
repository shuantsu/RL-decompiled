/* class_1420296e8::vf3 @ 0x141579320
 * name: class_1420296e8::vf3 (vtable); C name class_1420296e8__vf3
 * 2371 bytes, 154 blocks, 655 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157936a sub_141641ca0
 *   0x141579380 sub_141613380
 *   0x14157938b sub_14165b0e0
 *   0x14157939a sub_1413c5580
 *   0x1415793ca sub_141646000
 *   0x1415793e1 (indirect)
 *   0x1415793f5 sub_14164b700
 *   0x141579402 sub_141622590
 *   0x141579423 sub_141650600
 *   0x14157943e sub_141645fd0
 *   0x141579452 sub_141564270
 *   0x141579465 sub_14164b700
 *   0x141579472 sub_141622590
 *   0x14157948f sub_141650600
 *   0x141579496 sub_141650390
 *   0x1415794ba sub_141625d40
 *   0x1415794d5 sub_1413c5580
 *   0x1415794e7 sub_141622670
 *   0x1415794f6 sub_1413c5580
 *   0x141579520 sub_141645fd0
 *   0x14157953a sub_1413741d0
 *   0x14157955e sub_141374ba0
 *   0x141579575 (indirect)
 *   0x1415795a0 sub_1413c4fb0
 *   0x1415795b4 sub_141622670
 *   0x1415795c3 sub_1413c5580
 *   0x1415795cc sub_1413743b0
 *   0x1415795eb sub_141646000
 *   0x14157960e sub_14155ef60
 *   0x141579628 sub_141622670
 *   0x141579637 sub_1413c5580
 *   0x14157965b sub_141575930
 *   0x1415796a1 (indirect)
 *   0x1415796ce sub_14028ee20
 *   0x1415796ff sub_141543270
 *   0x141579741 (indirect)
 *   0x141579757 class_142027670::class_142027670 (2)
 *   0x1415797c0 sub_141646ff0
 *   0x1415797f6 sub_141543270
 *   0x14157980c sub_1413c5580
 *   0x14157981a sub_1413c5580
 *   0x14157982e sub_141577d60
 *   0x141579865 (indirect)
 *   0x14157987f sub_1413c5580
 *   0x141579891 sub_1413c5580
 *   0x1415798cd sub_141625d40
 *   0x1415798ef sub_141646000
 *   0x14157990a sub_141645fd0
 *   0x141579916 sub_141644f70
 *   0x14157994e sub_141575930
 *   0x14157996a sub_141576dd0
 *   0x141579987 sub_141650600
 *   0x14157998e sub_141650390
 *   0x1415799fb sub_14028ee20
 *   0x141579a3f (indirect)
 *   0x141579a59 class_1420296e8::class_1420296e8
 *   0x141579a6e sub_1413c5580
 *   0x141579a89 sub_141622a80
 *   0x141579a9d sub_141577430
 *   0x141579abd sub_141650600
 *   0x141579ac4 sub_141650390
 *   0x141579af9 sub_141543270
 *   0x141579b0c (indirect)
 *   0x141579b2a sub_141543270
 *   0x141579b61 (indirect)
 *   0x141579b77 sub_1413c5580
 *   0x141579b86 (indirect)
 *   0x141579b9f sub_141577430
 *   0x141579bc3 sub_141543270
 *   0x141579bd9 sub_141577430
 *   0x141579bee sub_1413c5580
 *   0x141579c0b sub_141650600
 *   0x141579c12 sub_141650390
 *   0x141579c2f sub_141650600
 *   0x141579c36 sub_141650390
 * structure: 84 ifs, 0 switches, 3 loops, 19 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142029220 g_142029220 stored
 *   0x142029520 g_142029520 stored
 * class: class_1420296e8 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

struct s_141579320_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141579320_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_2) == 40, "");

struct s_141579320_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141579320_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_3) == 24, "");

struct s_141579320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141579320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_32) == 136, "");

struct s_141579320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141579320_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[368];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_33) == 656, "");

struct s_141579320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141579320_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_34) == 512, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141579320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_35) == 28, "");

struct s_141579320_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_36) == 8, "");

struct s_141579320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_37) == 92, "");

struct s_141579320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_38) == 28, "");

struct s_141579320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_39) == 28, "");

struct s_141645fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141579320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_40) == 104, "");

struct s_141579320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_41) == 28, "");

struct s_141579320_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_42) == 28, "");

struct s_141646000_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ef60_0; /* likely: accessed elsewhere (types.h) */

struct s_141579320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_43) == 28, "");

struct s_141579320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_44) == 28, "");

struct s_141579320_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141579320_49 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141579320_48 * */
    uint64_t f0x48_64; /* struct class_4193 * */
    uint64_t f0x50_64; /* struct s_141579320_50 * */
    uint64_t f0x58_64; /* struct s_141579320_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_45) == 96, "");

struct s_141575930_0; /* likely: accessed elsewhere (types.h) */

struct s_141579320_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_46) == 36, "");

struct s_141579320_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_47) == 28, "");

struct s_141579320_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_48) == 28, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141579320_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141646ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_49) == 136, "");

struct s_141646ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_141579320_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_50) == 36, "");

struct s_141579320_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_51) == 440, "");

struct s_141579320_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_52) == 36, "");

struct s_141579320_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_53) == 36, "");

struct s_141579320_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579320_54) == 28, "");

// 0x141579320 class_1420296e8__vf3 (2371 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf3(struct class_1420296e8 *this, void *a2, struct s_141579320_2 *a3, struct s_141579320_3 *a4)
{
    struct s_141579320_33 *v1;
    struct s_141579320_34 *v2;
    uint32_t v3, v6, v9, v13, v15, v18, v19, v23, v24, v26, v34, v36, v38, v39, v43, v44, v46, v48, v49,
        v50, v51, v59, v64, v80, v81, v82, v86, v87, v88, v89, v91;
    struct s_141579320_36 *v4;
    uint64_t v5, v7, v8, v10, v21, v22, v29, v35, v53, v54, v56, v66, v67, v68, v72, v77, v83;
    struct s_141579320_37 *v11, *v16, *v60;
    struct s_141579320_38 *v12;
    struct s_141579320_39 *v14;
    uint8_t v17, v20, v27, v37, v40, v45, v71;
    uint128_t v25;
    struct s_141579320_32 *v28, *v70;
    struct s_141579320_48 *v30, *v74;
    void *v31, *v55, *v75;
    struct class_1420296e8 *v32;
    struct class_1420296e8 *v33;
    struct s_141579320_52 *v41;
    struct s_141579320_53 *v42;
    struct s_141579320_54 *v47;
    struct s_141579320_40 *v52;
    struct s_141579320_41 *v57;
    struct s_141579320_42 *v58;
    struct s_14155ef60_0 *v61;
    struct s_141579320_43 *v62;
    struct s_141579320_44 *v63;
    struct s_141579320_45 *v65, *v76;
    struct s_141579320_46 *v69;
    struct s_141579320_47 *v73, *v84, *v85;
    struct s_141579320_50 *v78, *v79;
    struct s_141579320_35 *v90;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    *(ptr_u *)local_50 = v1;
    v2 = (struct s_141579320_34 *)v1->f0x10_64;
    if (*(uint8_t *)sub_141641ca0(&shadow_0, a3, local_30) == 0) {
        v3 = (a4->f0x0_32 & 0x1f) - 12;
        local_c8 = 0;
        local_c0 = 0;
        if (v3 <= 3) {
            if ((uint8_t)sub_141646000(a4->f0x10_64) != 0) {
                v4 = (struct s_141579320_36 *)a4->f0x10_64;
                v5 = *(uint64_u *)VCALL(v4, 35)(v4, &shadow_0, 0) /* likely */;
                *(uint32_u *)local_80 = 0;
                *(uint64_u *)&local_80[8] = 0;
                sub_14164b700(local_80, v5);
                sub_141622590(&local_c8, local_80);
                v6 = *(uint32_u *)local_80;
                if ((uint8_t)(v6 & 0x1f) < 10) goto L_b20;
                if (((uint8_t)(v6 >> 9) & 1) == 0) {
                    v7 = (uint64_t)local_80;
                    sub_141650390(v7);
                    goto L_b20;
                }
                sub_141650600(local_80);
                goto L_b20;
            }
        }
        if ((a4->f0x0_32 & 0x1f) - 12 <= 3) {
            if ((uint8_t)sub_141645fd0(a4->f0x10_64) != 0) {
                v8 = *(uint64_u *)sub_141564270(a4->f0x10_64, &shadow_0, 0) /* likely */;
                *(uint32_u *)local_80 = 0;
                *(uint64_u *)&local_80[8] = 0;
                sub_14164b700(local_80, v8);
                sub_141622590(&local_c8, local_80);
                v9 = *(uint32_u *)local_80;
                if ((uint8_t)(v9 & 0x1f) < 10) goto L_b20;
                if (((uint8_t)(v9 >> 9) & 1) == 0) {
                    v10 = (uint64_t)local_80;
                    sub_141650390(v10);
                    goto L_b20;
                }
                sub_141650600(local_80);
                goto L_b20;
            }
        }
        v11 = (struct s_141579320_37 *)v2->f0x1f8_64;
        *(ptr_u *)local_80 = (void *)v11 + 64;
        v11->f0x58_32 = v11->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(a4, &shadow_0, local_80) == 0) {
            v12 = *(ptr_u *)local_80;
            *(uint8_t *)a2 = 0;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 != 1) goto L_b147;
            sub_1413c5580(v12);
            goto L_b147;
        }
        sub_141622670(&local_c8, local_80);
        v14 = *(ptr_u *)local_80;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
    L_b20:
        if (((uint8_t)(a3->f0x0_32 >> 3) & 1) == 0) {
            local_a0 = 0;
            local_a8 = 0;
            v16 = (struct s_141579320_37 *)v2->f0x1f8_64;
            local_88 = (uint64_t)v16 + 64;
            v16->f0x58_32 = v16->f0x58_32 + 1;
            if (*(uint8_t *)sub_141625d40((void *)a3 + 16, &shadow_0, &local_88) == 0) {
                v17 = 0;
                *(uint8_t *)a2 = v17;
            } else {
                v18 = local_c8;
                if ((v18 & 0x1f) - 12 > 3) {
                    v19 = v18;
                } else {
                    if ((uint8_t)sub_141646000(local_b8) != 0) {
                        v20 = 0;
                        goto L_b90;
                    }
                    v19 = local_c8;
                }
                if ((v19 & 0x1f) - 12 <= 3) {
                    if ((uint8_t)sub_141645fd0(local_b8) != 0) {
                        v20 = 0;
                        goto L_b90;
                    }
                }
                if ((uint8_t)sub_141644f70(a3) != 0) {
                    v20 = 0;
                } else {
                    v20 = 1;
                }
            L_b90:
                v21 = this->f0x90_64;
                v22 = v21 - 1;
                while (v21 != 0) {
                    if ((uint8_t)sub_141575930(*(uint64_u *)(this->f0x88_64 + (v22 << 3)), a3) == 0) goto continue_b101;
                    v23 = local_a8;
                    if (((uint8_t)v23 & 0x1f) == 0) {
                        v24 = v23;
                    } else {
                        sub_141576dd0((void *)this + 136, (int64_t)*(int32_u *)local_98);
                        v24 = local_a8;
                    }
                    if ((uint8_t)(v24 & 0x1f) >= 10) {
                        if (((uint8_t)(v24 >> 9) & 1) == 0) {
                            sub_141650390(&local_a8);
                        } else {
                            sub_141650600(&local_a8);
                        }
                        v24 = local_a8;
                    }
                    *(uint32_u *)local_80 = v22;
                    v25 = *(uint128_u *)local_80;
                    local_a8 = (v24 & 0xffffffe2) | 2;
                    *(uint128_u *)local_98 = v25;
                continue_b101:
                    v22 = v22 - 1;
                    v21 = v21 - 1;
                }
                v26 = local_a8;
                if (((uint8_t)v26 & 0x1f) == 0) {
                    *(uint32_u *)local_80 = this->f0x90_64;
                    local_a8 = (v26 & 0xffffffe2) | 2;
                    *(uint128_u *)local_98 = *(uint128_u *)local_80;
                    if (v20 == 0) {
                        v27 = *(uint8_t *)sub_141577430(this, &shadow_0, (int64_t)*(int32_u *)local_98, &local_c8);
                        *(uint8_t *)a2 = v27;
                        goto L_b141;
                    }
                    v28 = (struct s_141579320_32 *)this->f0x28_64;
                    if ((a3->f0x0_32 & 3) > 1 || a3->f0x8_64 == 0) {
                        v29 = v1->f0x288_64;
                    } else {
                        v29 = sub_14028ee20(a3);
                    }
                    if (v29 == 0) {
                        v29 = *(uint64_u *)(*(uint64_u *)local_50 + 432);
                    }
                    v30 = (struct s_141579320_48 *)a3->f0x20_64;
                    shadow_0 = (uint64_t)v30;
                    v30->f0x18_32 = v30->f0x18_32 + 1;
                    v31 = *(ptr_u *)(v28->f0x80_64 + 56);
                    v32 = (struct class_1420296e8 *)VCALL(v31, 10)(v31, 160, 0) /* likely */;
                    if (v32 == NULL) {
                        v33 = NULL;
                    } else {
                        v33 = (struct class_1420296e8 *)class_1420296e8__ctor(v32, v28, v29, &shadow_0, this);
                    }
                    v34 = v30->f0x18_32;
                    v30->f0x18_32 = v34 - 1;
                    if (v34 == 1) {
                        sub_1413c5580(v30);
                    }
                    *(uint32_u *)local_50 = 0;
                    local_48 = 0;
                    sub_141622a80(local_50, v33);
                    v35 = sub_141577430(this, &shadow_0, (int64_t)*(int32_u *)local_98, local_50);
                    v36 = *(uint32_u *)local_50;
                    v37 = *(uint8_t *)v35;
                    if ((uint8_t)(v36 & 0x1f) >= 10) {
                        if (((uint8_t)(v36 >> 9) & 1) == 0) {
                            sub_141650390(local_50);
                        } else {
                            sub_141650600(local_50);
                        }
                    }
                    if (v37 == 0) {
                        *(uint8_t *)a2 = v37;
                        if (v33 == NULL || ((uint8_t)(uint64_t)v33 & 1) != 0) goto L_b141;
                        v38 = v33->f0x20_32;
                        if ((v38 & 0x3fffff) == 0) goto L_b141;
                        v33->f0x20_32 = v38 - 1;
                        sub_141543270(v33);
                        goto L_b141;
                    }
                    v33->vt->vf21(v33, v29) /* likely */;
                    if (((uint8_t)(uint64_t)v33 & 1) == 0) {
                        v39 = v33->f0x20_32;
                        if ((v39 & 0x3fffff) != 0) {
                            v33->f0x20_32 = v39 - 1;
                            sub_141543270(v33);
                        }
                    }
                }
                if (v20 == 0) {
                    v40 = *(uint8_t *)sub_141577430(this, &shadow_0, (int64_t)*(int32_u *)local_98, &local_c8);
                    *(uint8_t *)a2 = v40;
                } else {
                    v41 = *(ptr_u *)(this->f0x88_64 + ((int64_t)*(int32_u *)local_98 << 3));
                    if (v41 != NULL) {
                        v41->f0x20_32 = (v41->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    VCALL(v41, 42)(v41, 0) /* likely */;
                    v42 = (struct s_141579320_53 *)local_b8;
                    v42->f0x18_32 = v42->f0x18_32 + 1;
                    v43 = v42->f0x18_32;
                    v42->f0x18_32 = v43 - 1;
                    v44 = v42->f0x20_32;
                    if (v43 == 1) {
                        sub_1413c5580(v42);
                    }
                    if (v44 == 0) {
                        v45 = 1;
                    } else if ((uint32_t)VCALL(v41, 26)(v41) /* likely */ != 1) {
                        v45 = 1;
                    } else {
                        v45 = *(uint8_t *)sub_141577430(v41, &shadow_0, 0, &local_c8);
                    }
                    if (((uint8_t)(uint64_t)v41 & 1) != 0) {
                        *(uint8_t *)a2 = v45;
                    } else {
                        v46 = v41->f0x20_32;
                        if ((v46 & 0x3fffff) == 0) {
                            *(uint8_t *)a2 = v45;
                        } else {
                            v41->f0x20_32 = v46 - 1;
                            sub_141543270(v41);
                            *(uint8_t *)a2 = v45;
                        }
                    }
                }
            }
        L_b141:
            v47 = (struct s_141579320_54 *)local_88;
            v48 = v47->f0x18_32;
            v47->f0x18_32 = v48 - 1;
            if (v48 == 1) {
                sub_1413c5580(v47);
            }
            v49 = local_a8;
            if ((uint8_t)(v49 & 0x1f) >= 10) {
                if (((uint8_t)(v49 >> 9) & 1) == 0) {
                    sub_141650390(&local_a8);
                } else {
                    sub_141650600(&local_a8);
                }
            }
        } else {
            v50 = local_c8;
            if ((v50 & 0x1f) - 12 > 3) {
                v51 = v50;
            } else {
                if ((uint8_t)sub_141645fd0(local_b8) != 0) {
                    v52 = (struct s_141579320_40 *)local_b8;
                    sub_1413741d0(local_80, v1->f0x38_64);
                    v53 = v52->f0x60_64;
                    if (v53 != 0) {
                        v54 = 0;
                        do {
                            if (v54 != 0) {
                                sub_141374ba0(local_80, 32);
                            }
                            v55 = *(ptr_u *)(v52->f0x58_64 + (v54 << 3));
                            VCALL(v55, 24)(v55, local_80, 0) /* likely */;
                            v54 = v54 + 1;
                        } while (v54 < v53);
                    }
                    v56 = *(uint64_u *)local_80;
                    v57 = (struct s_141579320_41 *)sub_1413c4fb0(v2->f0x1f8_64, v56 != 0 ? v56 : (uint64_t)&g_141f45ceb, *(uint64_u *)&local_80[8]);
                    shadow_0 = (uint64_t)v57;
                    v57->f0x18_32 = v57->f0x18_32 + 1;
                    sub_141622670(&local_c8, &shadow_0);
                    v58 = (struct s_141579320_42 *)shadow_0;
                    v59 = v58->f0x18_32;
                    v58->f0x18_32 = v59 - 1;
                    if (v59 == 1) {
                        sub_1413c5580(v58);
                    }
                    sub_1413743b0(local_80);
                    v1 = *(ptr_u *)local_50;
                    goto L_b38;
                }
                v51 = local_c8;
            }
            if ((v51 & 0x1f) - 12 <= 3) {
                if ((uint8_t)sub_141646000(local_b8) != 0) {
                    v60 = (struct s_141579320_37 *)v2->f0x1f8_64;
                    v61 = (struct s_14155ef60_0 *)local_b8;
                    shadow_0 = (uint64_t)v60 + 64;
                    v60->f0x58_32 = v60->f0x58_32 + 1;
                    sub_14155ef60(v61, &shadow_0);
                    goto L_b36;
                }
            }
            v62 = (struct s_141579320_43 *)local_b8;
            shadow_0 = (uint64_t)v62;
            v62->f0x18_32 = v62->f0x18_32 + 1;
        L_b36:
            sub_141622670(&local_c8, &shadow_0);
            v63 = (struct s_141579320_44 *)shadow_0;
            v64 = v63->f0x18_32;
            v63->f0x18_32 = v64 - 1;
            if (v64 == 1) {
                sub_1413c5580(v63);
            }
        L_b38:
            if (this->f0x78_64 == 0) {
                v65 = NULL;
            } else {
                v66 = 0;
                v65 = NULL;
                do {
                    v67 = v66 << 3;
                    if ((uint8_t)sub_141575930(*(uint64_u *)(this->f0x70_64 + v67), a3) == 0) goto continue_b47;
                    if (v65 != NULL) {
                        if (*(uint8_t *)this->vt->vf8(this, &shadow_0, a3) /* likely */ == 0) {
                            *(uint8_t *)a2 = 0;
                            goto L_b52;
                        }
                    } else {
                        v68 = this->f0x70_64 + v67;
                        if (v68 == (uint64_t)local_50) goto continue_b47;
                        v69 = *(ptr_u *)v68;
                        if (v69 != NULL) {
                            v69->f0x20_32 = (v69->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        v65 = *(ptr_u *)v68;
                    }
                continue_b47:
                    v66 = v66 + 1;
                } while (v66 < this->f0x78_64);
                if (v65 != NULL) goto L_b75;
            }
            v70 = (struct s_141579320_32 *)this->f0x28_64;
            v71 = (uint8_t)a3->f0x0_32 & 3;
            shadow_0 = (uint64_t)v70;
            if (v71 > 1) {
                v72 = v1->f0x288_64;
            } else {
                v72 = sub_14028ee20(a3);
                v70 = (struct s_141579320_32 *)shadow_0;
            }
            if (v72 == 0) {
                v72 = v1->f0x1b0_64;
            }
            v73 = (struct s_141579320_47 *)local_b8;
            v73->f0x18_32 = v73->f0x18_32 + 1;
            v74 = (struct s_141579320_48 *)a3->f0x20_64;
            v74->f0x18_32 = v74->f0x18_32 + 1;
            v75 = *(ptr_u *)(v70->f0x80_64 + 56);
            v76 = (struct s_141579320_45 *)VCALL(v75, 10)(v75, 96, 0) /* likely */;
            if (v76 != NULL) {
                class_142027670__ctor_2((struct class_142027670 *)v76, shadow_0);
                v76->f0x0_64 = (uint64_t)&g_142029220;
                v76->f0x40_64 = (uint64_t)v74;
                v74->f0x18_32 = v74->f0x18_32 + 1;
                v76->f0x48_64 = (uint64_t)this;
                this->f0x20_32 = (this->f0x20_32 + 1) & 0x8fbfffff;
                v76->f0x0_64 = (uint64_t)&g_142029520;
                v76->f0x50_64 = 0;
                v76->f0x58_64 = (uint64_t)v73;
                v73->f0x18_32 = v73->f0x18_32 + 1;
                v77 = sub_141646ff0(*(uint64_u *)(v76->f0x28_64 + 128), &shadow_0, 0, v72 + 56, v72 + 72);
                v78 = (struct s_141579320_50 *)v76->f0x50_64;
                v79 = *(ptr_u *)v77;
                if (v79 != v78) {
                    if (v78 != NULL) {
                        if (((uint8_t)(uint64_t)v78 & 1) == 0) {
                            v80 = v78->f0x20_32;
                            if ((v80 & 0x3fffff) != 0) {
                                v78->f0x20_32 = v80 - 1;
                                sub_141543270(v78);
                            }
                        } else {
                            v76->f0x50_64 = (uint64_t)v78 - 1;
                        }
                    }
                    v76->f0x50_64 = (uint64_t)v79;
                }
                v65 = v76;
            }
            v81 = v74->f0x18_32;
            v74->f0x18_32 = v81 - 1;
            if (v81 == 1) {
                sub_1413c5580(v74);
            }
            v82 = v73->f0x18_32;
            v73->f0x18_32 = v82 - 1;
            if (v82 == 1) {
                sub_1413c5580(v73);
            }
            sub_141577d60((void *)this + 112, (void *)this + 112, this->f0x78_64 + 1);
            v83 = this->f0x70_64 + ((this->f0x78_64 - 1) << 3);
            if (v83 == 0) {
                this->vt->vf21(this, v72) /* likely */;
            } else {
                *(ptr_u *)v83 = v65;
                if (v65 == NULL) {
                    this->vt->vf21(this, v72) /* likely */;
                } else {
                    v65->f0x20_32 = (v65->f0x20_32 + 1) & 0x8fbfffff;
                    this->vt->vf21(this, v72) /* likely */;
                }
            }
        L_b75:
            v84 = (struct s_141579320_47 *)local_b8;
            v84->f0x18_32 = v84->f0x18_32 + 1;
            v84->f0x18_32 = v84->f0x18_32 + 1;
            v85 = (struct s_141579320_47 *)v65->f0x58_64;
            v86 = v85->f0x18_32;
            v85->f0x18_32 = v86 - 1;
            if (v86 == 1) {
                sub_1413c5580(v85);
            }
            v65->f0x58_64 = (uint64_t)v84;
            v87 = v84->f0x18_32;
            v84->f0x18_32 = v87 - 1;
            if (v87 == 1) {
                sub_1413c5580(v84);
            }
            *(uint8_t *)a2 = 1;
            if (v65 == NULL) goto L_b147;
        L_b52:
            if (((uint8_t)(uint64_t)v65 & 1) == 0) {
                v88 = v65->f0x20_32;
                if ((v88 & 0x3fffff) != 0) {
                    v65->f0x20_32 = v88 - 1;
                    sub_141543270(v65);
                }
            }
        }
    L_b147:
        v89 = local_c8;
        if ((uint8_t)(v89 & 0x1f) >= 10) {
            if (((uint8_t)(v89 >> 9) & 1) == 0) {
                sub_141650390(&local_c8);
            } else {
                sub_141650600(&local_c8);
            }
        }
    } else {
        sub_14165b0e0(v1, sub_141613380(local_50, 1087, v1));
        v90 = (struct s_141579320_35 *)local_48;
        v91 = v90->f0x18_32;
        v90->f0x18_32 = v91 - 1;
        if (v91 == 1) {
            sub_1413c5580(v90);
        }
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
