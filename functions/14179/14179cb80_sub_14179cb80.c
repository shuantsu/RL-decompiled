/* sub_14179cb80 @ 0x14179cb80
 * 1300 bytes, 41 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc102, unwind sub_1419fc10e
 * calls:
 *   0x14179cbc0 sub_141747170
 *   0x14179cbd3 (indirect)
 *   0x14179cbe9 sub_141747170
 *   0x14179cbfc (indirect)
 *   0x14179cc0c sub_14177b770
 *   0x14179cc16 sub_14177b770
 *   0x14179cc2b sub_14179d590
 *   0x14179cc38 sub_14177b830
 *   0x14179cc42 sub_14177b830
 *   0x14179cc5a sub_141747170
 *   0x14179cc76 (indirect)
 *   0x14179cc97 memset (import)
 *   0x14179cca4 sub_141798630
 *   0x14179ccaf sub_141747170
 *   0x14179ccc2 (indirect)
 *   0x14179cd7c sub_1417a27f0
 *   0x14179cdc0 sub_141791ab0
 *   0x14179ce72 sub_14179f8b0
 *   0x14179cf2c sub_14179f8b0
 *   0x14179d052 sub_14179d1b0
 *   0x14179d05e sub_14177b830
 *   0x14179d068 sub_14177b830
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14179cb80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179cb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14179cb80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179cb80_0) == 16, "");

struct s_14179cb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64; /* pointer */
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179cb80_32) == 72, "");

// 0x14179cb80 sub_14179cb80 (1300 bytes)
// likely: the result (heuristic)
int8_t sub_14179cb80(struct s_14179cb80_0 *a1)
{
    void *v1, *v2, *v4, *v9, *v11, *v13, *v16, *v17, *v21, *v22, *v31, *v32, *v33, *v40, *v44, *v45, *v46,
        *v55, *v59;
    uint32_t v3, v8, v15, v20, v23, v24, v28, v29, v36, v41, v50, v54, v56;
    uint64_t v5, v7, v10, v12, v14, v18, v27, v30, v34, v37, v38, v42, v43, v47, v48, v49, v51, v52, v57,
        v60, v61;
    struct s_14179cb80_32 *v6, *v19, *v26, *v35, *v53;
    uint8_t v25;
    float v39, v58;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[4];
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_c0 = 0xfffffffffffffffe;
    *(uint32_u *)(a1->f0x8_64 + 52) = 0;
    if (*(uint64_u *)(a1->f0x8_64 + 64) != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, *(uint64_u *)(a1->f0x8_64 + 64)) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 64) = 0;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 56) != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, *(uint64_u *)(a1->f0x8_64 + 56)) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 56) = 0;
    }
    sub_14177b770(local_98);
    sub_14177b770(local_80);
    if ((uint8_t)sub_14179d590(&shadow_1, local_98, a1, local_80) != 0) {
        v3 = shadow_1;
        *(uint32_u *)(a1->f0x8_64 + 52) = v3;
        v4 = (void *)sub_141747170();
        v5 = VCALL(v4, 0)(v4, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 52) * 44, 6) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 56) = v5;
        v6 = (struct s_14179cb80_32 *)a1->f0x8_64;
        v7 = v6->f0x38_64;
        if (v7 != 0) {
            memset(v7, 0, (uint64_t)v6->f0x34_32 * 44) /* likely */;
            sub_141798630(a1->f0x8_64, &local_b8);
            v8 = local_94 - v3;
            v9 = (void *)sub_141747170();
            v10 = VCALL(v9, 0)(v9, v8, 49) /* likely */;
            *(uint64_u *)(a1->f0x8_64 + 64) = v10;
            v11 = *(ptr_u *)(a1->f0x8_64 + 64);
            shadow_2 = (uint64_t)v11;
            if (v11 != NULL) {
                v12 = local_90;
                v13 = (void *)local_78;
                if (v3 != 0) {
                    shadow_3 = v3;
                    v14 = 0;
                    do {
                        *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + v14 + 4) = v11;
                        v15 = *(uint32_u *)v12;
                        shadow_0 = v15;
                        v16 = (void *)(v12 + 4);
                        local_c8 = (uint64_t)v16;
                        *(uint16_u *)(v14 + *(uint64_u *)(a1->f0x8_64 + 56)) = v15;
                        if (v15 != 0) {
                            v17 = v11;
                            v18 = v15;
                            do {
                                *(uint8_t *)v17 = *(uint8_t *)v16;
                                v16 = v16 + 4;
                                v17 = v17 + 1;
                                v18 = v18 - 1;
                            } while (v18 != 0);
                        }
                        v19 = (struct s_14179cb80_32 *)a1->f0x8_64;
                        sub_1417a27f0(v19->f0x38_64 + 20 + v14, v15, v11, v19->f0x18_64);
                        v20 = *(uint32_u *)v13;
                        v21 = v13 + 4;
                        if (v20 == 0) {
                            v22 = (void *)shadow_2;
                            v23 = shadow_0;
                            v13 = v21;
                        } else {
                            v24 = 0;
                            v25 = 0;
                            do {
                                v13 = v21 + 4;
                                v26 = (struct s_14179cb80_32 *)a1->f0x8_64;
                                sub_141791ab0(v26->f0xc_64 + (uint64_t)*(uint32_u *)v21 * 12, &local_a8, v26->f0x18_64);
                                if (v24 == 0) {
                                    v27 = *(uint64_u *)(a1->f0x8_64 + 56) + v14;
                                    v25 = !(as_f32(local_a8) * *(float_u *)(v27 + 20) + as_f32(local_a4) * *(float_u *)(v27 + 24) + as_f32(local_a0) * *(float_u *)(v27 + 28) >= 0.0f) ? 1 : (uint32_t)v25;
                                }
                                v28 = v24 + 1;
                                v21 = v13;
                                v24 = v28;
                            } while (v24 < v20);
                            v22 = (void *)shadow_2;
                            v29 = shadow_0;
                            if (v25 == 0) {
                                v23 = v29;
                            } else {
                                v30 = *(uint64_u *)(a1->f0x8_64 + 56) + v14;
                                v31 = (void *)(v30 + 20);
                                *(uint32_u *)v31 = *(uint32_u *)v31 ^ 0x80000000;
                                v32 = (void *)(v30 + 24);
                                *(uint32_u *)v32 = *(uint32_u *)v32 ^ 0x80000000;
                                v33 = (void *)(v30 + 28);
                                *(uint32_u *)v33 = *(uint32_u *)v33 ^ 0x80000000;
                                v34 = *(uint64_u *)(a1->f0x8_64 + 56) + v14 + 32;
                                *(uint32_u *)v34 = *(uint32_u *)v34 ^ 0x80000000;
                                sub_14179f8b0(v29, v22);
                                v23 = v29;
                            }
                        }
                        v35 = (struct s_14179cb80_32 *)a1->f0x8_64;
                        if (v35->f0x14_32 != 0) {
                            v36 = 0;
                            do {
                                v37 = v35->f0x18_64 + (uint64_t)v36 * 12;
                                v38 = v35->f0x38_64 + v14;
                                v39 = as_f32(as_u32(*(float_u *)(v37 + 4) * *(float_u *)(v38 + 24) + *(float_u *)v37 * *(float_u *)(v38 + 20) + *(float_u *)(v37 + 8) * *(float_u *)(v38 + 28)) ^ 0x80000000);
                                v40 = (void *)(v38 + 32);
                                if (!(v39 >= *(float_u *)v40)) {
                                    *(float_u *)v40 = v39;
                                }
                                v41 = v36 + 1;
                                v35 = (struct s_14179cb80_32 *)a1->f0x8_64;
                                v36 = v41;
                            } while (v36 < v35->f0x14_32);
                        }
                        v42 = *(uint64_u *)(a1->f0x8_64 + 56) + v14;
                        if (as_f32(local_b4) * *(float_u *)(v42 + 24) + as_f32(local_b8) * *(float_u *)(v42 + 20) + as_f32(local_b0) * *(float_u *)(v42 + 28) + *(float_u *)(v42 + 32) > 0.0f) {
                            sub_14179f8b0(v23, v22);
                            v43 = *(uint64_u *)(a1->f0x8_64 + 56) + v14;
                            v44 = (void *)(v43 + 20);
                            *(uint32_u *)v44 = *(uint32_u *)v44 ^ 0x80000000;
                            v45 = (void *)(v43 + 24);
                            *(uint32_u *)v45 = (uint128_t)*(uint32_u *)v45 ^ 0x80000000;
                            v46 = (void *)(v43 + 28);
                            *(uint32_u *)v46 = *(uint32_u *)v46 ^ 0x80000000;
                            v47 = *(uint64_u *)(a1->f0x8_64 + 56) + v14 + 32;
                            *(uint32_u *)v47 = (uint128_t)*(uint32_u *)v47 ^ 0x80000000;
                        }
                        v48 = v23;
                        v12 = local_c8 + (v48 << 2);
                        v11 = v22 + v48;
                        shadow_2 = (uint64_t)v11;
                        v49 = shadow_3;
                        shadow_3 = v49 - 1;
                        v14 = v14 + 44;
                    } while (v49 != 1);
                    v50 = shadow_1;
                    if (v50 != 0) {
                        v51 = 0;
                        v52 = v50;
                        do {
                            v53 = (struct s_14179cb80_32 *)a1->f0x8_64;
                            v54 = v53->f0x14_32;
                            v55 = (void *)v53->f0x18_64;
                            *(uint32_u *)(v53->f0x38_64 + v51 + 36) = 0x7f7fffff;
                            *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + v51 + 40) = 0xff7fffff;
                            if (v54 == 0) goto continue_b38;
                            v56 = v54;
                            do {
                                v57 = *(uint64_u *)(a1->f0x8_64 + 56) + v51;
                                v58 = *(float_u *)(v57 + 24) * *(float_u *)(v55 + 4) + *(float_u *)(v57 + 20) * *(float_u *)v55 + *(float_u *)(v57 + 28) * *(float_u *)(v55 + 8);
                                v59 = (void *)(v57 + 36);
                                if (!(v58 >= *(float_u *)v59)) {
                                    *(float_u *)v59 = v58;
                                }
                                v60 = *(uint64_u *)(a1->f0x8_64 + 56) + v51 + 40;
                                if (v58 > *(float_u *)v60) {
                                    *(float_u *)v60 = v58;
                                }
                                v56 = v56 - 1;
                                v55 = v55 + 12;
                            } while (v56 != 0);
                        continue_b38:
                            v51 = v51 + 44;
                            v52 = v52 - 1;
                        } while (v52 != 0);
                    }
                }
                v61 = sub_14179d1b0(a1);
                sub_14177b830(local_80);
                sub_14177b830(local_98);
                return v61;
            }
        }
    }
    sub_14177b830(local_80);
    sub_14177b830(local_98);
    return 0;
}
