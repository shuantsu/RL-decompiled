/* sub_1411046d0 @ 0x1411046d0
 * 2355 bytes, 63 blocks, 605 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411048b7 sub_1410dfc50
 *   0x141104999 sub_1410dda10
 *   0x1411049b7 sub_1410dd980
 *   0x1411049c8 sub_1410de650
 *   0x1411049d9 sub_1410de650
 *   0x1411049e8 sub_1410ddca0
 *   0x141104a13 sub_1410dda10
 *   0x141104a33 sub_1410dd980
 *   0x141104a44 sub_1410de650
 *   0x141104a7c sub_1410ded60
 *   0x141104aa5 sub_1411063e0
 *   0x141104aca sub_1411066d0
 *   0x141104b11 sub_1410dda10
 *   0x141104b2c sub_1410dd980
 *   0x141104b3d sub_1410de650
 *   0x141104b77 sub_1410ded60
 *   0x141104ba2 sub_1411063e0
 *   0x141104bc9 sub_1411066d0
 *   0x141104c0a sub_1410dda10
 *   0x141104c25 sub_1410dd980
 *   0x141104c36 sub_1410de650
 *   0x141104c71 sub_1410ded60
 *   0x141104c9d sub_1411063e0
 *   0x141104cc5 sub_1411066d0
 *   0x141104d9e sub_1411066e0
 *   0x141104daf sub_141108d80
 *   0x141104dbc sub_141106440
 *   0x141104dd8 sub_1411082c0
 *   0x141104de9 sub_1410de650
 *   0x141104df8 sub_1410ddca0
 *   0x141104e5e sub_1410dd980
 *   0x141104eb4 sub_1410ddb70
 *   0x141104edf sub_1410ddf60
 * structure: 31 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411046d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1411046d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411046d0_3) == 20, "");

struct s_1411046d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411046d0_1) == 20, "");

struct s_1411046d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[5];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411046d0_0) == 92, "");

// 0x1411046d0 sub_1411046d0 (2355 bytes)
// likely: that there is no result (heuristic)
void sub_1411046d0(struct s_1411046d0_0 *a1, struct s_1411046d0_1 *a2, uint32_t a3, struct s_1411046d0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v5, v10, v11, v13, v14, v21, v23, v24, v25, v26, v27, v29, v33;
    float v2, v3, v8;
    bool v4, v28;
    void *v6, *v20, *v32, *v34, *v36, *v37, *v47, *v50, *v52;
    int64_t v7;
    uint128_t v9;
    uint16_t v12, v22;
    uint8_t v15, v35, v38, v40, v41, v42, v43, v48, v49, v53, v54;
    uint64_t v16, v17, v18, v19, v30, v31, v39, v44, v45, v46, v51;

    v1 = a9;
    v2 = as_f32(a6);
    v3 = as_f32(a5) / v2;
    v4 = a7 == 0;
    if (!v4) {
        a1->f0x30_8 = 1;
    }
    if (!f32_lessgreater(v3, 1.0f)) {
        if (a1->f0x30_8 != 0) {
            a1->f0x32_8 = 1;
        }
    } else {
        a1->f0x32_8 = 0;
    }
    v5 = a1->f0x28_32;
    v6 = (void *)a8;
    v7 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x58_32 * v3 + 0.5f);
    v8 = (float)(int64_t)(uint64_t)v5;
    v9 = insert128(0x3f800000, as_u32(1.0f / (a1->f0xc_f32 * 4.0f / v8)), 0, 32);
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = a4->f0x12_16;
        v13 = a2->f0x12_16;
        v14 = a1->f0x2c_32;
        v15 = a1->f0x31_8;
        v16 = v10;
        v17 = a2->f0x0_64 + ((a2->f0x10_16 * v16) << 2);
        v18 = a4->f0x10_16;
        v19 = a4->f0x0_64;
        *(uint8_t *)&a6 = a1->f0x30_8;
        v20 = (void *)(v16 * 176 + a1->f0x50_64);
        v21 = a3;
        v22 = v12;
        v23 = v12;
        for (;;) {
            v24 = v13 < v14 ? v13 : v14;
            v25 = v14 - v24;
            v26 = v21 + v24;
            v27 = v13 - v24;
            *(uint32_u *)&a8 = v26;
            v28 = v15 == 0;
            if (v28 || v13 != v24 || a2->f0xc_32 == 17) {
                v29 = v16 * 5;
                v30 = v16 * 40;
                v31 = sub_1410dfc50(a1->f0x38_64 + v30, v17 + ((uint64_t)v26 << 2), v27, v2);
                v32 = (void *)a1->f0x38_64;
                *(uint32_u *)&a8 = (uint32_t)a8 + (uint32_t)v31;
                v33 = (uint16_t)v31;
                v13 = v27 - v33;
                v34 = v32 + v30;
                if (*(uint32_u *)v34 != *(uint32_u *)(v34 + 12)) {
                    *(uint8_t *)&a5 = v15;
                    if (!v28) {
                        *(uint8_t *)&a5 = v15;
                        if (v27 == v33) {
                            *(uint8_t *)&a5 = v15;
                            if (a2->f0xc_32 != 17) {
                                a4->f0xc_32 = 43;
                                v22 = v23;
                                v15 = v15;
                                break;
                            }
                        }
                    }
                } else {
                    *(uint8_t *)&a5 = 0;
                }
                if (a2->f0xc_32 != 17 || v27 != v33) {
                    v35 = 0;
                } else {
                    v35 = 1;
                }
                v36 = v20 + 12;
                if (*(uint32_u *)v20 - *(uint32_u *)v36 >= v5) {
                    v37 = v20 + 44;
                    v38 = *(uint8_t *)v37;
                    v39 = (int32_t)(v38 - (uint32_t)((uint64_t)(v38 / 3) * 3));
                    if (a1->f0x32_8 == 0) {
                        if (*(uint8_t *)(v20 + (v39 << 4) + 60) == 0) {
                            if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v30, v6, v5, v35) != 0) {
                                sub_1410dd980(a1->f0x38_64 + v30, (uint32_t)v7);
                                sub_1410de650(a1, v6, (uint8_t)v5, 1.0f);
                                v40 = *(uint8_t *)v37;
                                sub_1410ded60(v20 + (((int64_t)(int32_t)(v40 - (uint32_t)((uint64_t)(v40 / 3) * 3)) + 3) << 4), v6, (uint8_t)v5, a1->f0x10_64, a1->f0x18_64);
                                v41 = *(uint8_t *)v37;
                                sub_1411063e0(v20 + (((int64_t)(int32_t)(v41 - (uint32_t)((uint64_t)(v41 / 3) * 3)) + 3) << 4), (void *)a1 + 64);
                                v42 = *(uint8_t *)v37;
                                sub_1411066d0(v20 + (((int64_t)(int32_t)(v42 - (uint32_t)((uint64_t)(v42 / 3) * 3)) + 3) << 4));
                            }
                        }
                        if (*(uint8_t *)(v20 + ((uint64_t)(((uint32_t)*(uint8_t *)v37 + 1) % 3) << 4) + 60) == 0) {
                            if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v30, v6, v5, v35) != 0) {
                                sub_1410dd980(a1->f0x38_64 + v30, (uint32_t)v7);
                                sub_1410de650(a1, v6, (uint8_t)v5, 1.0f);
                                sub_1410ded60(v20 + (((uint64_t)(((uint32_t)*(uint8_t *)v37 + 1) % 3) + 3) << 4), v6, (uint8_t)v5, a1->f0x10_64, a1->f0x18_64);
                                sub_1411063e0(v20 + (((uint64_t)(((uint32_t)*(uint8_t *)v37 + 1) % 3) + 3) << 4), (void *)a1 + 64);
                                sub_1411066d0(v20 + (((uint64_t)(((uint32_t)*(uint8_t *)v37 + 1) % 3) + 3) << 4));
                            }
                        }
                        if (*(uint8_t *)(v20 + ((uint64_t)(((uint32_t)*(uint8_t *)v37 + 2) % 3) << 4) + 60) == 0) {
                            if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v30, v6, v5, v35) != 0) {
                                sub_1410dd980(a1->f0x38_64 + v30, (uint32_t)v7);
                                sub_1410de650(a1, v6, (uint8_t)v5, 1.0f);
                                sub_1410ded60(v20 + (((uint64_t)(((uint32_t)*(uint8_t *)v37 + 2) % 3) + 3) << 4), v6, (uint8_t)v5, a1->f0x10_64, a1->f0x18_64);
                                sub_1411063e0(v20 + (((uint64_t)(((uint32_t)*(uint8_t *)v37 + 2) % 3) + 3) << 4), (void *)a1 + 64);
                                sub_1411066d0(v20 + (((uint64_t)(((uint32_t)*(uint8_t *)v37 + 2) % 3) + 3) << 4));
                            }
                        }
                        v43 = *(uint8_t *)v37;
                        v44 = (int32_t)(v43 - (uint32_t)((uint64_t)(v43 / 3) * 3));
                        if (*(uint8_t *)(v20 + (v44 << 4) + 60) == 0) {
                            v29 = v7;
                        } else {
                            v45 = (uint32_t)((uint64_t)v43 + 1) % 3;
                            if (*(uint8_t *)(v20 + (v45 << 4) + 60) == 0) {
                                v29 = v7;
                            } else {
                                v46 = (uint32_t)((uint64_t)v43 + 2) % 3;
                                if (*(uint8_t *)(v20 + (v46 << 4) + 60) == 0) {
                                    v29 = v7;
                                } else {
                                    v47 = v20 + 96;
                                    sub_1411066e0(v47, *(uint64_u *)(v20 + ((v44 + 3) << 4)), *(uint64_u *)(v20 + ((v45 + 3) << 4)), *(uint64_u *)(v20 + ((v46 + 3) << 4)), *(uint64_u *)(v20 + 168), *(uint64_u *)(v20 + 32), (uint32_t)v7, a1->f0x58_32, (uint8_t)a6, v1);
                                    *(uint8_t *)&a6 = 0;
                                    sub_141108d80(v47);
                                    sub_141106440(v47, (void *)a1 + 64);
                                    sub_1411082c0(v47, v6, (uint8_t)v5, a1->f0x10_64, a1->f0x18_64);
                                    sub_1410de650(a1, v6, (uint8_t)v5, v9);
                                    sub_1410ddca0(v20, v6, a1->f0x58_32);
                                    v48 = *(uint8_t *)v37;
                                    *(uint8_t *)(v20 + 108) = 0;
                                    *(uint8_t *)(v20 + ((int64_t)(int32_t)(v48 - (uint32_t)((uint64_t)(v48 / 3) * 3)) << 4) + 60) = 0;
                                    v49 = *(uint8_t *)v37 + 1;
                                    *(uint8_t *)v37 = v49 - (uint32_t)(v49 / 255) * 255;
                                    v29 = v7;
                                }
                            }
                        }
                    } else {
                        *(uint8_t *)(v20 + (v39 << 4) + 60) = 0;
                        *(uint8_t *)(v20 + ((uint64_t)(((uint32_t)*(uint8_t *)v37 + 1) % 3) << 4) + 60) = 0;
                        if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v30, v6, v5, v35) != 0) {
                            sub_1410dd980(a1->f0x38_64 + v30, v7);
                            sub_1410de650(a1, v6, (uint8_t)v5, 1.0f);
                            sub_1410de650(a1, v6, (uint8_t)v5, v9);
                            sub_1410ddca0(v20, v6, a1->f0x58_32);
                        }
                    }
                    v50 = v20 + 45;
                    if (*(uint8_t *)v50 != 0) {
                        v29 = f32_to_i64_trunc(v8 * 0.5f * (1.0f / v3));
                        v51 = sub_1410dd980(v20, v29);
                        v52 = v20 + 40;
                        *(uint32_u *)v52 = *(uint32_u *)v52 + (uint32_t)v51;
                        if (*(uint32_u *)v52 > v29) {
                            *(uint8_t *)v50 = 0;
                        }
                    }
                }
                if (v35 == 0 || *(uint32_u *)(a1->f0x38_64 + v30 + 12) != 0) {
                    v53 = 0;
                } else {
                    v53 = 1;
                }
                v23 = v23 + (uint16_t)sub_1410ddb70(v20, v19 + ((v18 * v16) << 2) + ((uint64_t)v23 << 2), a1->f0x58_32, a4->f0x10_16 - v23, v53);
                if (v53 != 0 && *(uint32_u *)v36 == 0) {
                    if ((uint32_t)sub_1410ddf60(v20, a1->f0x58_32) == 0) {
                        v15 = a5;
                        a4->f0xc_32 = 17;
                        v22 = v23;
                        break;
                    }
                }
                v15 = a5;
                if (v23 == a4->f0x10_16) {
                    a4->f0xc_32 = 45;
                    v22 = v23;
                    break;
                }
                v21 = a8;
                if (v35 != 0) {
                    v14 = v25;
                    v22 = v23;
                    continue;
                }
                if (v27 != v33) {
                    v14 = v25;
                    v22 = v23;
                    continue;
                }
                v22 = v23;
            } else {
                v13 = v27;
            }
            a4->f0xc_32 = 43;
            break;
        }
        v11 = v11 + 1;
        if (v11 < a1->f0x20_32) goto continue_1411047f7;
        v54 = a6;
        a2->f0x12_16 = v13;
        a4->f0x12_16 = v22;
        a1->f0x2c_32 = v25;
        a1->f0x30_8 = v54;
        a1->f0x31_8 = v15;
        if (!f32_lessgreater(v3, 1.0f) && !v4) {
            a1->f0x32_8 = 1;
        }
        return;
    continue_1411047f7:
        v10 = v11;
    }
}
