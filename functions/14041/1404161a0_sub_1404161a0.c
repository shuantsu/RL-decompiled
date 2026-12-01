/* sub_1404161a0 @ 0x1404161a0
 * 2625 bytes, 75 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140416237 sub_1402790b0
 *   0x140416251 (indirect)
 *   0x140416265 (indirect)
 *   0x14041627b (indirect)
 *   0x140416285 sub_140979000
 *   0x1404162ca (indirect)
 *   0x14041634b sub_1402c4250
 *   0x14041636d class_141a61f78::class_141a61f78
 *   0x140416384 sub_1402c4250
 *   0x14041639c (indirect)
 *   0x1404163bd class_141a60c50::class_141a60c50 (2)
 *   0x1404163f2 (indirect)
 *   0x140416402 sub_140978fa0
 *   0x14041644c sub_1402c4250
 *   0x140416463 class_141a61388::class_141a61388
 *   0x14041647a sub_1402c4250
 *   0x140416498 (indirect)
 *   0x1404164b0 (indirect)
 *   0x1404164cc class_141a612a8::class_141a612a8
 *   0x1404164f1 (indirect)
 *   0x140416504 (indirect)
 *   0x140416511 sub_1402c4250
 *   0x14041652f class_141a61930::class_141a61930
 *   0x140416541 sub_140416f50
 *   0x14041655e sub_140414100
 *   0x140416590 (indirect)
 *   0x14041659a sub_140979000
 *   0x1404165ab sub_140414340
 *   0x1404166a0 sub_1402c4250
 *   0x1404166b4 class_141a611b8::class_141a611b8
 *   0x14041671f sub_14038b9a0
 *   0x140416735 sub_14027f9b0
 *   0x140416771 sub_140285e20
 *   0x14041679a sub_14096d970
 *   0x1404167b9 (indirect)
 *   0x1404167c1 (indirect)
 *   0x1404167cd (indirect)
 *   0x1404167fa sub_14038b9a0
 *   0x140416810 sub_14027f9b0
 *   0x140416832 (indirect)
 *   0x140416855 (indirect)
 *   0x140416866 (indirect)
 *   0x14041686e (indirect)
 *   0x140416907 (indirect)
 *   0x14041691b (indirect)
 *   0x140416934 (indirect)
 *   0x140416945 (indirect)
 *   0x140416982 sub_1402c4250
 *   0x140416998 class_141a624a0::class_141a624a0
 *   0x1404169c5 (indirect)
 *   0x1404169dd (indirect)
 *   0x1404169f9 (indirect)
 *   0x140416a07 (indirect)
 *   0x140416a1c sub_1402c4250
 *   0x140416a2e class_141a60b88::class_141a60b88
 *   0x140416a77 (indirect)
 *   0x140416a89 sub_14027f5e0
 *   0x140416a99 (indirect)
 *   0x140416ab0 (indirect)
 *   0x140416af5 (indirect)
 *   0x140416b03 (indirect)
 *   0x140416b2b sub_140324820
 *   0x140416b4e sub_140324820
 *   0x140416b73 sub_140324820
 *   0x140416b96 sub_140324820
 *   0x140416ba8 __security_check_cookie
 * structure: 33 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x141a60df0 g_141a60df0 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1404161a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404161a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1404161a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_1) == 104, "");

struct s_1404161a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1404161a0_33 * */
    uint8_t _pad_0x98[241];
    uint8_t f0x189_8;
    uint8_t _pad_0x18a[62];
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[110];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[68];
    uint64_t f0x288_64; /* struct s_1404161a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_32) == 656, "");

struct s_140979000_1; /* likely: accessed elsewhere (types.h) */

struct s_1404161a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_33) == 180, "");

struct s_1404161a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_34) == 276, "");

struct class_141a60df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x30_32, f0x40_32 */

struct class_141a61930; /* likely: a class, its layout is in types.h */

struct s_140282a40_1; /* likely: accessed elsewhere (types.h) */

struct class_141a611b8; /* likely: a class, its layout is in types.h */

struct s_14038b9a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140285e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1404161a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_35) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct class_141a624a0; /* likely: a class, its layout is in types.h */

struct class_141a60b88; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xfc_32, f0x100_32, f0x110_64, f0x128_32 */

struct s_1404161a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_36) == 40, "");

struct s_1404161a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404161a0_37) == 40, "");

// 0x1404161a0 sub_1404161a0 (2625 bytes)
// likely: the result (heuristic)
uint64_t sub_1404161a0(uint64_t a1, struct s_1404161a0_1 *a2)
{
    struct s_1404161a0_32 *v1, *v9, *v56;
    void *v2, *v5, *v7, *v19, *v23, *v34, *v41, *v43, *v44, *v52, *v59;
    int32_t v3, v27, v32, v39;
    uint32_t v4, v8;
    int64_t v6;
    struct s_1404161a0_33 *v10;
    float v11, v13, v14, v16, v17, v18, v35, v36, v37, v45, v46, v47;
    struct s_1404161a0_34 *v12;
    struct class_141a60df0 *v15;
    struct class_141a61930 *v20;
    uint64_t v21, v22, v24, v25, v26, v30, v31, v33, v38, v40, v42, v53, v60, v61, v62, v63;
    struct class_141a611b8 *v28;
    struct class_141a611b8 *v29;
    struct class_141a60b88 *v48;
    struct class_141a60b88 *v49;
    uint128_t v50, v51, v54, v55;
    uint16_t v57;
    struct class_141a624a0 *v58;
    uint8_t local_ba8[16];
    uint8_t local_b98[8];
    uint64_t local_b90;
    uint64_t local_b88;
    uint32_t local_b80;
    uint32_t local_b7c;
    uint32_t local_b78;
    uint64_t local_b70;
    uint8_t local_b68[16];
    uint64_t local_b58;
    uint64_t local_b50;
    uint64_t local_b48;
    uint8_t local_b38[48];
    uint32_t local_b08;
    uint32_t local_b04;
    uint32_t local_b00;
    uint8_t local_af8[16];
    uint8_t local_ae8[16];
    uint8_t local_ad8[16];
    uint8_t local_ac8[16];
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint128_t local_a98;
    uint8_t local_a88[16];
    uint32_t local_a78;
    uint64_t local_a70;
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint64_t local_a28;
    uint128_t local_a18;
    uint32_t local_a08;
    uint32_t local_a04;
    uint8_t local_a00[8];
    uint32_t local_9f8;
    uint32_t local_9f4;
    uint32_t local_9f0;
    uint8_t local_9ec;
    uint128_t local_9e8;
    uint64_t local_9d8;
    uint8_t local_9c8[256];
    uint64_t local_8c8;
    uint8_t local_8c0[8];
    uint8_t local_8b8[2048];
    uint64_t local_b8;
    uint64_t local_a8;

    local_b90 = a1;
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1404161a0_32 *)a2->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x189_8 == 6) {
        return 0;
    }
    local_8c8 = 0;
    *(uint64_u *)local_8c0 = 0;
    local_b8 = 0;
    local_a8 = 0;
    v2 = (void *)sub_1402790b0(a2);
    local_b70 = (uint64_t)v2;
    *(uint64_u *)local_b98 = VCALL(v2, 20)(v2) /* likely */;
    v3 = (uint32_t)VCALL(v2, 19)(v2) /* likely */;
    sub_140979000(local_b38, VCALL(v2, 9)(v2, local_af8) /* likely */);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)local_b98;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            v8 = (uint32_t)VCALL(v7, 23)(v7) /* likely */;
            if (v8 <= 6) {
                switch ((int64_t)(int32_t)v8) {
                case 0:
                    v9 = (struct s_1404161a0_32 *)a2->f0x60_64;
                    v10 = (struct s_1404161a0_33 *)v9->f0x90_64;
                    v11 = v10->f0xa8_f32 * v9->f0x238_f32;
                    v12 = (struct s_1404161a0_34 *)v9->f0x288_64;
                    v13 = v10->f0xac_f32 * v9->f0x23c_f32 * v11 * v12->f0x10c_f32;
                    v14 = v10->f0xb0_f32 * v9->f0x240_f32 * v11 * v12->f0x110_f32;
                    v15 = (struct class_141a60df0 *)sub_1402c4250(64, 16) /* likely */;
                    *(ptr_u *)local_b98 = v15;
                    if (v15 != NULL) {
                        v15 = (struct class_141a60df0 *)class_141a61f78__ctor((struct class_141a61f78 *)v15, v13 * 0.02f, v14 * 0.02f);
                    }
                    break;
                case 1:
                    v15 = (struct class_141a60df0 *)sub_1402c4250(80, 16) /* likely */;
                    local_b58 = (uint64_t)v15;
                    if (v15 != NULL) {
                        v16 = as_f32((uint32_t)VCALL(v7, 40)(v7) /* likely */) * 50.0f * 0.02f - 0.04f;
                        class_141a60c50__ctor_2((struct class_141a60c50 *)v15);
                        v15->vt = (void *)&g_141a60df0;
                        v15->f0x8_32 = 8;
                        v15->f0x30_f32 = v16;
                        v15->f0x40_f32 = v16;
                    }
                    break;
                case 2:
                    VCALL(v7, 40)(v7, local_b68) /* likely */;
                    sub_140978fa0(&local_b80, local_b68);
                    *(float_u *)local_ba8 = as_f32(local_b80) * 0.02f;
                    *(float_u *)&local_ba8[4] = as_f32(local_b7c) * 0.02f;
                    *(float_u *)&local_ba8[8] = as_f32(local_b78) * 0.02f;
                    *(uint32_u *)&local_ba8[12] = 0;
                    v15 = (struct class_141a60df0 *)sub_1402c4250(80, 16) /* likely */;
                    local_b50 = (uint64_t)v15;
                    if (v15 != NULL) {
                        v15 = (struct class_141a60df0 *)class_141a61388__ctor((struct class_141a61388 *)v15, local_ba8);
                    }
                    break;
                case 3:
                    v15 = (struct class_141a60df0 *)sub_1402c4250(80, 16) /* likely */;
                    local_b48 = (uint64_t)v15;
                    if (v15 != NULL) {
                        v17 = as_f32((uint32_t)VCALL(v7, 43)(v7) /* likely */) * 50.0f * 0.02f;
                        v18 = as_f32((uint32_t)VCALL(v7, 41)(v7) /* likely */) * 50.0f * 0.02f;
                        v15 = (struct class_141a60df0 *)class_141a612a8__ctor((struct class_141a612a8 *)v15, v18, v17);
                    }
                    break;
                case 4:
                    goto continue_b35;
                case 5:
                    *(uint64_u *)local_af8 = 0;
                    *(uint64_u *)&local_af8[8] = 0;
                    *(uint128_u *)local_ae8 = 0;
                    *(uint32_u *)local_ad8 = 0;
                    v19 = (void *)VCALL(v7, 41)(v7) /* likely */;
                    VCALL(v19, 0)(v19, local_af8) /* likely */;
                    v20 = (struct class_141a61930 *)sub_1402c4250(160, 16) /* likely */;
                    local_b88 = (uint64_t)v20;
                    if (v20 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct class_141a60df0 *)class_141a61930__ctor(v20, *(uint64_u *)local_ae8, *(uint32_u *)local_af8, *(uint32_u *)&local_af8[8]);
                    }
                    break;
                case 6:
                    v15 = (struct class_141a60df0 *)sub_140416f50(local_b90, v7);
                    break;
                default:
                    __unreachable();
                }
                if (v15 != NULL) {
                    v21 = sub_140414100(local_9c8, 1);
                    v22 = local_8c8;
                    v23 = (void *)((v22 != 0 ? 0 : (uint64_t)local_9c8) | v22);
                    *(ptr_u *)(v23 + ((int64_t)(int32_t)v21 << 3)) = v15;
                    sub_140979000(&local_ab8, VCALL(v7, 10)(v7, local_af8, v23) /* likely */);
                    v24 = sub_140414340(local_8b8, 1);
                    v25 = local_b8;
                    v26 = (v25 | (v25 != 0 ? 0 : (uint64_t)local_8b8)) + ((int64_t)(int32_t)v24 << 6);
                    if (v26 != 0) {
                        *(uint128_u *)v26 = local_ab8;
                        *(uint128_u *)(v26 + 16) = local_aa8;
                        *(uint128_u *)(v26 + 32) = local_a98;
                        *(uint128_u *)(v26 + 48) = *(uint128_u *)local_a88;
                    }
                    if (v4 == 0) {
                        if (0.1f > as_f32((uint32_t)((uint128_t)*(uint32_u *)local_a88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (0.1f > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_a88[4] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                if (0.1f > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_a88[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v4 = 0;
                                    goto continue_b35;
                                }
                            }
                        }
                    }
                    v4 = 1;
                }
            }
        continue_b35:
            v6 = v6 + 1;
        } while (v6 < v3);
        v2 = (void *)local_b70;
    }
    v27 = *(uint32_u *)local_8c0;
    if (v27 != 0) {
        if (v4 != 0 || v27 > 1) {
            v28 = (struct class_141a611b8 *)sub_1402c4250(128, 16) /* likely */;
            local_b88 = (uint64_t)v28;
            if (v28 == NULL) {
                v29 = NULL;
            } else {
                v29 = (struct class_141a611b8 *)class_141a611b8__ctor(v28, 1);
            }
            if (*(int32_u *)local_8c0 >= 1) {
                v30 = 0;
                v31 = 0;
                v32 = 0;
                do {
                    v33 = local_b8;
                    v34 = (void *)(((v33 != 0 ? 0 : (uint64_t)local_8b8) | v33) + v30);
                    v35 = *(float_u *)(v34 + 48) * 0.02f;
                    v36 = *(float_u *)(v34 + 52) * 0.02f;
                    v37 = *(float_u *)(v34 + 56) * 0.02f;
                    *(uint128_u *)local_ba8 = *(uint128_u *)sub_14038b9a0(v34, local_b68);
                    sub_14027f9b0(&local_ab8, local_ba8);
                    *(float_u *)local_a88 = v35;
                    *(float_u *)&local_a88[4] = v36;
                    *(float_u *)&local_a88[8] = v37;
                    *(uint32_u *)&local_a88[12] = 0;
                    v38 = local_8c8;
                    sub_140285e20(v29, &local_ab8, *(uint64_u *)(((v38 != 0 ? 0 : (uint64_t)local_9c8) | v38) + v31));
                    v39 = v32 + 1;
                    v30 = v30 + 64;
                    v31 = v31 + 8;
                    v32 = v39;
                } while (v32 < *(int32_u *)local_8c0);
            }
        } else {
            v40 = local_8c8;
            v29 = *(ptr_u *)((v40 != 0 ? 0 : (uint64_t)local_9c8) | v40);
        }
        v41 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
        v42 = *(uint64_u *)(*(uint64_u *)v41 + 640);
        v43 = *(ptr_u *)VCALL(v2, 20)(v2) /* likely */;
        v44 = (void *)((fn_t)v42)(v41, (uint16_t)VCALL(v43, 20)(v43) /* likely */) /* likely */;
        v45 = as_f32(local_b08) * 0.02f;
        v46 = as_f32(local_b04) * 0.02f;
        v47 = as_f32(local_b00) * 0.02f;
        *(uint128_u *)local_ba8 = *(uint128_u *)sub_14038b9a0(local_b38, local_b68);
        sub_14027f9b0(local_af8, local_ba8);
        *(float_u *)local_ac8 = v45;
        *(float_u *)&local_ac8[4] = v46;
        *(float_u *)&local_ac8[8] = v47;
        *(uint32_u *)&local_ac8[12] = 0;
        if ((uint8_t)VCALL(v2, 29)(v2, local_ba8) /* likely */ == 0) {
            v48 = (struct class_141a60b88 *)sub_1402c4250(304, 16) /* likely */;
            local_b88 = (uint64_t)v48;
            if (v48 == NULL) {
                v49 = NULL;
            } else {
                v49 = (struct class_141a60b88 *)class_141a60b88__ctor(v48);
            }
            v49->f0x110_64 = (uint64_t)a2;
            v49->f0x128_32 = v49->f0x128_32 + 1;
            *(uint128_u *)((void *)v49 + 16) = *(uint128_u *)local_af8;
            *(uint128_u *)((void *)v49 + 32) = *(uint128_u *)local_ae8;
            *(uint128_u *)((void *)v49 + 48) = *(uint128_u *)local_ad8;
            *(uint128_u *)((void *)v49 + 64) = *(uint128_u *)local_ac8;
            v49->vt->vf2(v49, v29) /* likely */;
            v49->f0xe8_32 = v49->f0xe8_32 | 1;
            sub_14027f5e0(v49, 5);
            if (v44 != NULL) {
                v50 = VCALL(v44, 6)(v44, 5) /* likely */;
                v49->f0x128_32 = v49->f0x128_32 + 1;
                v49->f0xfc_32 = v50;
                v51 = VCALL(v44, 10)(v44) /* likely */;
                v49->f0x128_32 = v49->f0x128_32 + 1;
                v49->f0x100_32 = v51;
            }
            v52 = *(ptr_u *)(local_b90 + 32);
            VCALL(v52, 8)(v52, v49, (uint32_t)shl16(1, *(uint8_t *)(a2->f0x60_64 + 393) & 0x1f) | 0xffff0000, 0xffff) /* likely */;
        } else {
            *(uint128_u *)local_ba8 = 0;
            v53 = (uint64_t)v29->vt->vf8__purecall;
            v54 = VCALL(v2, 46)(v2) /* likely */;
            ((fn_t)v53)(v29, v54, local_ba8) /* likely */;
            local_a78 = (uint32_t)VCALL(v2, 46)(v2) /* likely */;
            local_a70 = 0;
            local_a28 = (uint64_t)v29;
            local_a18 = *(uint128_u *)local_ba8;
            *(uint64_u *)local_a00 = 0x3f000000;
            local_9f8 = 0;
            local_9f4 = 0x3f4ccccd;
            local_9f0 = 0x3f800000;
            local_9ec = 0;
            local_9e8 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3ba3d70a);
            local_9d8 = 0;
            local_a68 = *(uint128_u *)local_af8;
            local_a58 = *(uint128_u *)local_ae8;
            local_a48 = *(uint128_u *)local_ad8;
            v55 = *(uint128_u *)local_ac8;
            local_a38 = v55;
            local_a08 = (uint32_t)VCALL(v2, 53)(v2, v55) /* likely */;
            local_a04 = (uint32_t)VCALL(v2, 55)(v2) /* likely */;
            if (v44 != NULL) {
                *(uint32_u *)local_a00 = (uint32_t)VCALL(v44, 6)(v44) /* likely */;
                local_9f8 = (uint32_t)VCALL(v44, 10)(v44) /* likely */;
            }
            v56 = (struct s_1404161a0_32 *)a2->f0x60_64;
            v57 = shl16(1, v56->f0x189_8 & 0x1f);
            *(uint32_u *)local_b98 = ((uint32_t)v56->f0x1c8_16 << 16) | v57;
            v58 = (struct class_141a624a0 *)sub_1402c4250(992, 16) /* likely */;
            local_b88 = (uint64_t)v58;
            if (v58 == NULL) {
                v49 = NULL;
            } else {
                v49 = (struct class_141a60b88 *)class_141a624a0__ctor(v58, &local_a78);
            }
            v49->f0x110_64 = (uint64_t)a2;
            v59 = *(ptr_u *)(local_b90 + 32);
            VCALL(v59, 20)(v59, v49, v57, *(uint16_u *)&local_b98[2]) /* likely */;
            v49->f0xe8_32 = v49->f0xe8_32 | 8;
            if ((uint8_t)VCALL(v2, 91)(v2, 128) /* likely */ != 0) {
                v49->f0xe8_32 = v49->f0xe8_32 | 2;
            }
            VCALL(v2, 89)(v2, 128) /* likely */;
            VCALL(v2, 21)(v2, 0) /* likely */;
        }
        if ((uint8_t)VCALL(v2, 27)(v2, 1) /* likely */ != 0) {
            v49->f0xe8_32 = v49->f0xe8_32 | 4;
        }
        local_a8 = 0;
        v60 = local_b8;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
            local_b8 = 0;
        }
        *(uint64_u *)local_8c0 = 0;
        v61 = local_8c8;
        if (v61 != 0) {
            sub_140324820(v61) /* likely */;
        }
        return (uint64_t)v49;
    }
    local_a8 = 0;
    v62 = local_b8;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_b8 = 0;
    }
    *(uint64_u *)local_8c0 = 0;
    v63 = local_8c8;
    if (v63 != 0) {
        sub_140324820(v63) /* likely */;
    }
    return 0;
}
