/* sub_14159a680 @ 0x14159a680
 * 1963 bytes, 44 blocks, 411 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159a6bb sub_141613380
 *   0x14159a6c6 sub_14165ad20
 *   0x14159a6da sub_1413c5580
 *   0x14159a6f8 sub_1416257c0
 *   0x14159a70a sub_1416257c0
 *   0x14159a71c sub_1416257c0
 *   0x14159a72e sub_1416257c0
 *   0x14159a743 sub_1416257c0
 *   0x14159a758 sub_1416257c0
 *   0x14159a76d sub_1416257c0
 *   0x14159a782 sub_1416257c0
 *   0x14159a7d4 sub_141613380
 *   0x14159a7df sub_14165ad20
 *   0x14159a7f3 sub_1413c5580
 *   0x14159a83e sub_141613380
 *   0x14159a849 sub_14165ad20
 *   0x14159a85d sub_1413c5580
 *   0x14159a8ab sub_141613380
 *   0x14159a8b6 sub_14165ad20
 *   0x14159a8ca sub_1413c5580
 *   0x14159a8e8 sub_1413cd0a0
 *   0x14159a909 sub_141613380
 *   0x14159a914 sub_14165ad20
 *   0x14159a928 sub_1413c5580
 *   0x14159a946 sub_1413cd0a0
 *   0x14159a967 sub_141613380
 *   0x14159a972 sub_14165ad20
 *   0x14159a986 sub_1413c5580
 *   0x14159a9a4 sub_1413cd0a0
 *   0x14159a9c5 sub_141613380
 *   0x14159a9d0 sub_14165ad20
 *   0x14159a9e4 sub_1413c5580
 *   0x14159aabd sub_1413e4540
 *   0x14159ab03 sub_1413e3ff0
 *   0x14159ab49 sub_1413e3ff0
 *   0x14159ab7b sub_1413e44c0
 *   0x14159abc0 sub_1413e3ff0
 *   0x14159ac05 sub_1413e3ff0
 *   0x14159ac42 sub_1413e44c0
 *   0x14159ac91 sub_1413e3ff0
 *   0x14159acd3 sub_1413e3ff0
 *   0x14159ad12 sub_1413e44c0
 *   0x14159ad60 sub_1413e3ff0
 *   0x14159ad9b sub_1413e3ff0
 *   0x14159adb9 sub_1413e44c0
 *   0x14159adc2 sub_1413ccf90
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14159a680(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159a680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159a680_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1413e3ff0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_0) == 80, "");

struct s_14159a680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159a680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_33) == 28, "");

struct s_14159a680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_34) == 28, "");

struct s_14159a680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_35) == 28, "");

struct s_14159a680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_36) == 28, "");

struct s_14159a680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_37) == 28, "");

struct s_14159a680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_38) == 28, "");

struct s_14159a680_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159a680_39) == 28, "");

struct s_1413e3ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x14159a680 sub_14159a680 (1963 bytes)
// likely: that there is no result (heuristic)
void sub_14159a680(struct s_14159a680_0 *a1, uint64_t a2, uint32_t a3, struct s_1416257e0_0 *a4)
{
    double v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v21, v22, v23, v24, v26, v27,
        v28, v29;
    uint64_t v2, v4, v6, v16, v25;
    uint128_t v15, v20;
    struct s_141613380_2 *v30, *v33, *v36, *v39, *v42, *v45, *v48;
    struct s_14159a680_39 *v31;
    uint32_t v32, v35, v38, v41, v44, v47, v50;
    struct s_14159a680_38 *v34;
    struct s_14159a680_37 *v37;
    struct s_14159a680_36 *v40;
    struct s_14159a680_35 *v43;
    struct s_14159a680_34 *v46;
    struct s_14159a680_33 *v49;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 > 7) {
        sub_1416257c0(a4, shadow_2, &local_d8);
        sub_1416257c0((void *)a4 + 32, shadow_2, &local_d0);
        sub_1416257c0((void *)a4 + 64, shadow_2, &local_a8);
        sub_1416257c0((void *)a4 + 96, shadow_2, &local_a0);
        sub_1416257c0((void *)a4 + 128, shadow_2, &local_c0);
        sub_1416257c0((void *)a4 + 160, shadow_2, &local_b8);
        sub_1416257c0((void *)a4 + 192, shadow_2, &local_c8);
        sub_1416257c0((void *)a4 + 224, shadow_2, &local_b0);
        v1 = as_f64(local_a8);
        local_e8 = as_u64(v1);
        v2 = local_e8;
        if ((v2 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v2 & 0xfffffffffffff) == 0) {
            v3 = as_f64(local_a0);
            local_e8 = as_u64(v3);
            v4 = local_e8;
            if ((v4 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v4 & 0xfffffffffffff) == 0) {
                v5 = as_f64(local_c0);
                local_e8 = as_u64(v5);
                v6 = local_e8;
                if ((v6 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v6 & 0xfffffffffffff) == 0) {
                    v7 = as_f64(local_b8);
                    if ((uint8_t)sub_1413cd0a0(v7) == 0) {
                        v8 = as_f64(local_c8);
                        if ((uint8_t)sub_1413cd0a0(v8) == 0) {
                            v9 = as_f64(local_b0);
                            if ((uint8_t)sub_1413cd0a0(v9) == 0) {
                                v10 = v3 + as_f64(local_d0);
                                v11 = v1 + as_f64(local_d8);
                                if (!(v3 > v1)) {
                                    v1 = v3;
                                }
                                v12 = v1 * 2.0;
                                if (!(v12 > v5)) {
                                    local_c0 = as_u64(v12);
                                }
                                if (!(v12 > v7)) {
                                    local_b8 = as_u64(v12);
                                }
                                if (!(v12 > v8)) {
                                    local_c8 = as_u64(v12);
                                }
                                if (!(v12 > v9)) {
                                    local_b0 = as_u64(v12);
                                    v9 = v12;
                                }
                                v13 = v9 * 0.2928932188134524;
                                v14 = v9 * 0.585786437626905;
                                v15 = v_fconvert64to32x2((uint128_t)as_u64(v11 * 20.0));
                                sub_1413e4540(a1->f0x40_64, v15, v_fconvert64to32x2((uint128_t)as_u64((v10 - v9) * 20.0)));
                                sub_1413e3ff0(a1->f0x40_64, v15, v_fconvert64to32x2((uint128_t)as_u64((v10 - v14) * 20.0)), v_fconvert64to32x2((uint128_t)as_u64((v11 - v13) * 20.0)), (uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v10 - v13) * 20.0)));
                                v16 = v_fconvert64to32x2((uint128_t)as_u64(v10 * 20.0));
                                sub_1413e3ff0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64((v11 - v14) * 20.0)), v16, v_fconvert64to32x2((uint128_t)as_u64((v11 - as_f64(local_b0)) * 20.0)), (uint32_t)v16);
                                v17 = as_f64(local_c8);
                                v18 = v17 * 0.2928932188134524;
                                v19 = v17 * 0.585786437626905;
                                sub_1413e44c0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64((v17 + as_f64(local_d8)) * 20.0)), v16);
                                sub_1413e3ff0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64((v19 + as_f64(local_d8)) * 20.0)), v16, v_fconvert64to32x2((uint128_t)as_u64((v18 + as_f64(local_d8)) * 20.0)), (uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v10 - v18) * 20.0)));
                                v20 = v_fconvert64to32x2((uint128_t)as_u64(as_f64(local_d8) * 20.0));
                                sub_1413e3ff0(a1->f0x40_64, v20, v_fconvert64to32x2((uint128_t)as_u64((v10 - v19) * 20.0)), v20, (uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v10 - as_f64(local_c8)) * 20.0)));
                                v21 = as_f64(local_c0);
                                v22 = v21 * 0.2928932188134524;
                                v23 = v21 * 0.585786437626905;
                                sub_1413e44c0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64(as_f64(local_d8) * 20.0)), v_fconvert64to32x2((uint128_t)as_u64((v21 + as_f64(local_d0)) * 20.0)));
                                v24 = as_f64(local_d8);
                                sub_1413e3ff0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64(v24 * 20.0)), v_fconvert64to32x2((uint128_t)as_u64((v23 + as_f64(local_d0)) * 20.0)), v_fconvert64to32x2((uint128_t)as_u64((v22 + v24) * 20.0)), (uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v22 + as_f64(local_d0)) * 20.0)));
                                v25 = v_fconvert64to32x2((uint128_t)as_u64(as_f64(local_d0) * 20.0));
                                sub_1413e3ff0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64((v23 + as_f64(local_d8)) * 20.0)), v25, v_fconvert64to32x2((uint128_t)as_u64((as_f64(local_c0) + as_f64(local_d8)) * 20.0)), (uint32_t)v25);
                                v26 = as_f64(local_b8);
                                v27 = v26 * 0.2928932188134524;
                                v28 = v26 * 0.585786437626905;
                                sub_1413e44c0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64((v11 - v26) * 20.0)), v_fconvert64to32x2((uint128_t)as_u64(as_f64(local_d0) * 20.0)));
                                v29 = as_f64(local_d0);
                                sub_1413e3ff0(a1->f0x40_64, v_fconvert64to32x2((uint128_t)as_u64((v11 - v28) * 20.0)), v_fconvert64to32x2((uint128_t)as_u64(v29 * 20.0)), v_fconvert64to32x2((uint128_t)as_u64((v11 - v27) * 20.0)), (uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v27 + v29) * 20.0)));
                                sub_1413e3ff0(a1->f0x40_64, v15, v_fconvert64to32x2((uint128_t)as_u64((v28 + as_f64(local_d0)) * 20.0)), v15, (uint32_t)v_fconvert64to32x2((uint128_t)as_u64((as_f64(local_b8) + as_f64(local_d0)) * 20.0)));
                                sub_1413e44c0(a1->f0x40_64, v15, v_fconvert64to32x2((uint128_t)as_u64((v10 - as_f64(local_b0)) * 20.0)));
                                sub_1413ccf90(a1->f0x48_64);
                            } else {
                                v30 = *(ptr_u *)(a1->f0x28_64 + 128);
                                sub_14165ad20(v30, sub_141613380(&local_e8, 1508, v30));
                                v31 = (struct s_14159a680_39 *)local_e0;
                                v32 = v31->f0x18_32;
                                v31->f0x18_32 = v32 - 1;
                                if (v32 == 1) {
                                    sub_1413c5580(v31);
                                }
                            }
                        } else {
                            v33 = *(ptr_u *)(a1->f0x28_64 + 128);
                            sub_14165ad20(v33, sub_141613380(&local_e8, 1508, v33));
                            v34 = (struct s_14159a680_38 *)local_e0;
                            v35 = v34->f0x18_32;
                            v34->f0x18_32 = v35 - 1;
                            if (v35 == 1) {
                                sub_1413c5580(v34);
                            }
                        }
                    } else {
                        v36 = *(ptr_u *)(a1->f0x28_64 + 128);
                        sub_14165ad20(v36, sub_141613380(&local_e8, 1508, v36));
                        v37 = (struct s_14159a680_37 *)local_e0;
                        v38 = v37->f0x18_32;
                        v37->f0x18_32 = v38 - 1;
                        if (v38 == 1) {
                            sub_1413c5580(v37);
                        }
                    }
                } else {
                    v39 = *(ptr_u *)(a1->f0x28_64 + 128);
                    sub_14165ad20(v39, sub_141613380(&local_e8, 1508, v39));
                    v40 = (struct s_14159a680_36 *)local_e0;
                    v41 = v40->f0x18_32;
                    v40->f0x18_32 = v41 - 1;
                    if (v41 == 1) {
                        sub_1413c5580(v40);
                    }
                }
            } else {
                v42 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165ad20(v42, sub_141613380(&local_e8, 1508, v42));
                v43 = (struct s_14159a680_35 *)local_e0;
                v44 = v43->f0x18_32;
                v43->f0x18_32 = v44 - 1;
                if (v44 == 1) {
                    sub_1413c5580(v43);
                }
            }
        } else {
            v45 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v45, sub_141613380(&local_e8, 1508, v45));
            v46 = (struct s_14159a680_34 *)local_e0;
            v47 = v46->f0x18_32;
            v46->f0x18_32 = v47 - 1;
            if (v47 == 1) {
                sub_1413c5580(v46);
            }
        }
    } else {
        v48 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v48, sub_141613380(&local_e8, 1063, v48));
        v49 = (struct s_14159a680_33 *)local_e0;
        v50 = v49->f0x18_32;
        v49->f0x18_32 = v50 - 1;
        if (v50 == 1) {
            sub_1413c5580(v49);
        }
    }
    return;
}
