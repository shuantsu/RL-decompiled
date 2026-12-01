/* sub_1410da900 @ 0x1410da900
 * 1954 bytes, 72 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410daabd sub_1410dfc50
 *   0x1410dab8d sub_1410dd980
 *   0x1410dabbb sub_1410dda10
 *   0x1410dabd5 sub_1410de650
 *   0x1410dabe7 sub_1410de650
 *   0x1410dabf5 sub_1410ddca0
 *   0x1410dac3a sub_1410dd980
 *   0x1410dac5d sub_1410dda10
 *   0x1410dac73 sub_1410de650
 *   0x1410dac9d sub_1410ded60
 *   0x1410dacb4 sub_1410ded50
 *   0x1410dacfc sub_1410dd980
 *   0x1410dad17 sub_1410dda10
 *   0x1410dad2d sub_1410de650
 *   0x1410dad5a sub_1410ded60
 *   0x1410dad74 sub_1410ded50
 *   0x1410dadde sub_1410df3c0
 *   0x1410dae07 sub_1410df400
 *   0x1410dae1e sub_1410de650
 *   0x1410dae31 sub_1410ddca0
 *   0x1410daeb6 sub_1410dd980
 *   0x1410daedf sub_1410dd980
 *   0x1410daf31 sub_1410ddb70
 *   0x1410daf56 sub_1410ddf60
 * structure: 34 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410da900(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410da900_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da900_3) == 20, "");

struct s_1410da900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da900_1) == 20, "");

struct s_1410da900_0 { /* likely: the fields this function accesses */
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
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da900_0) == 76, "");

// 0x1410da900 sub_1410da900 (1954 bytes)
// likely: that there is no result (heuristic)
void sub_1410da900(struct s_1410da900_0 *a1, struct s_1410da900_1 *a2, uint64_t a3, struct s_1410da900_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v7, v15, v17, v19, v29, v30, v32, v41, v42, v44, v45, v58;
    float v2, v5, v46, v49;
    uint32_t v3, v4, v8, v9, v11, v13, v21, v22, v23, v24, v25, v27, v28, v31, v33, v53, v57;
    uint128_t v6, v12, v47, v50;
    uint16_t v10, v20;
    uint8_t v14, v34, v35, v40, v51, v60, v61;
    void *v16, *v18, *v36, *v37, *v38, *v39, *v43, *v54, *v56, *v59;
    bool v26;
    int32_t v48;
    int64_t v52, v55;

    v1 = a8;
    v2 = as_f32(a6);
    v3 = a1->f0x28_32;
    v4 = v3 >> 2;
    v5 = as_f32(a5) / v2;
    if (a7 != 0) {
        a1->f0x30_8 = 1;
    }
    if (!f32_lessgreater(v5, 1.0f)) {
        if (a1->f0x30_8 != 0) {
            a1->f0x32_8 = 1;
        }
    } else {
        a1->f0x32_8 = 0;
    }
    v6 = insert128(0x3f800000, as_u32(1.0f / (a1->f0xc_f32 * 4.0f / (float)(int64_t)(uint64_t)v3)), 0, 32);
    v7 = 0;
    v8 = a3;
    v9 = 0;
    for (;;) {
        v10 = a4->f0x12_16;
        v11 = a2->f0x12_16;
        v12 = a1->f0x48_32;
        v13 = a1->f0x2c_32;
        v14 = a1->f0x31_8;
        v15 = (uint32_t)v7;
        v16 = (void *)a2->f0x0_64;
        v17 = a2->f0x10_16 * v15;
        v18 = (void *)(v7 * 96 + a1->f0x40_64);
        *(uint8_t *)&a5 = a1->f0x30_8;
        v19 = a4->f0x0_64 + ((a4->f0x10_16 * v15) << 2);
        v20 = v10;
        v21 = v10;
        for (;;) {
            v22 = v11 < v13 ? v11 : v13;
            v23 = v13 - v22;
            v24 = v8 + v22;
            v25 = v11 - v22;
            v26 = v14 == 0;
            if (!v26 && v11 == v22) {
                if (a2->f0xc_32 != 17) {
                    v11 = v25;
                    v27 = v12;
                    v28 = v23;
                    a4->f0xc_32 = 43;
                    break;
                }
            }
            v29 = v15 * 40;
            v30 = sub_1410dfc50(a1->f0x38_64 + v29, v16 + (v17 << 2) + ((uint64_t)v24 << 2), v25, v2);
            v31 = (uint16_t)v30;
            v11 = v25 - v31;
            v32 = a1->f0x38_64 + v29;
            v33 = *(uint32_u *)(v32 + 12);
            if (*(uint32_u *)v32 != v33) {
                if (!v26 && v25 == v31 && a2->f0xc_32 != 17) {
                    a4->f0xc_32 = 43;
                    v20 = v21;
                    v27 = v12;
                    v28 = v23;
                    v14 = v14;
                    break;
                }
                v34 = v14;
            } else {
                v34 = 0;
            }
            if (a2->f0xc_32 != 17 || v25 != v31) {
                v35 = 0;
            } else {
                v35 = 1;
            }
            v36 = v18 + 12;
            if (*(uint32_u *)v18 - *(uint32_u *)v36 >= v3) {
                if (a1->f0x32_8 == 0) {
                    v37 = v18 + 44;
                    if (*(uint8_t *)(v18 + ((uint64_t)((uint32_t)*(uint8_t *)v37 & 1) << 4) + 60) == 0) {
                        v38 = (void *)(a1->f0x38_64 + v29);
                        if (*(uint32_u *)(v38 + 12) >= v3 + v4 || v35 != 0) {
                            sub_1410dd980(v38, v4);
                            if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v29, v1, v3, v35) != 0) {
                                sub_1410de650(a1, v1, (uint8_t)v3, 1.0f);
                                sub_1410ded60(v18 + (((uint64_t)((uint32_t)*(uint8_t *)v37 & 1) + 3) << 4), v1, (uint8_t)v3, a1->f0x10_64, a1->f0x18_64);
                                sub_1410ded50(v18 + (((uint64_t)((uint32_t)*(uint8_t *)v37 & 1) + 3) << 4));
                            }
                        }
                    }
                    if (*(uint8_t *)(v18 + ((uint64_t)((uint32_t)((uint64_t)*(uint8_t *)v37 - 1) & 1) << 4) + 60) == 0) {
                        v39 = (void *)(a1->f0x38_64 + v29);
                        if (*(uint32_u *)(v39 + 12) >= v3 + v4 || v35 != 0) {
                            sub_1410dd980(v39, v4);
                            if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v29, v1, v3, v35) != 0) {
                                sub_1410de650(a1, v1, (uint8_t)v3, 1.0f);
                                sub_1410ded60(v18 + (((uint64_t)((uint32_t)((uint64_t)*(uint8_t *)v37 - 1) & 1) + 3) << 4), v1, (uint8_t)v3, a1->f0x10_64, a1->f0x18_64);
                                sub_1410ded50(v18 + (((uint64_t)((uint32_t)((uint64_t)*(uint8_t *)v37 - 1) & 1) + 3) << 4));
                            }
                        }
                    }
                    v40 = *(uint8_t *)v37;
                    v41 = (uint32_t)((uint64_t)v40 - 1) & 1;
                    if (*(uint8_t *)(v18 + (v41 << 4) + 60) == 0) {
                    } else {
                        v42 = (uint32_t)v40 & 1;
                        if (*(uint8_t *)(v18 + (v42 << 4) + 60) == 0) {
                        } else {
                            v43 = v18 + 80;
                            sub_1410df3c0(v43, *(uint64_u *)(v18 + ((v42 + 3) << 4)), *(uint64_u *)(v18 + ((v41 + 3) << 4)), *(uint64_u *)(v18 + 32), v4, (uint32_t)v12, (uint8_t)a5);
                            v44 = a1->f0x18_64;
                            v45 = a1->f0x10_64;
                            *(uint8_t *)&a5 = 0;
                            sub_1410df400(v43, v1, (uint8_t)v3, v45, v44);
                            sub_1410de650(a1, v1, (uint8_t)v3, v6);
                            sub_1410ddca0(v18, v1, v4);
                            v46 = as_f32((uint32_t)v12) + v5;
                            v47 = insert128(v12, as_u32(v46), 0, 32);
                            *(uint8_t *)(v18 + 92) = 0;
                            if (!(v46 >= 1.0f)) {
                                v12 = v47;
                            } else {
                                v48 = f32_to_i32_trunc(v46);
                                *(uint8_t *)(v18 + ((uint64_t)((uint32_t)*(uint8_t *)v37 & 1) << 4) + 60) = 0;
                                if (v48 == INT32_MIN) {
                                    v49 = v46;
                                } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v48)), v46)) {
                                    v49 = v46;
                                } else {
                                    v50 = v_shuffle32x4(v47, v47, 0, 4, 1, 5);
                                    v49 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v48 - ((uint32_t)(((uint8_t)((int128_t)v50 < 0) << 3) | (((uint8_t)((v50 >> 95) & 1) << 2) | (((uint8_t)((v50 >> 63) & 1) << 1) | ((v50 >> 31) & 1)))) & 1))));
                                }
                                v51 = *(uint8_t *)v37;
                                v52 = f32_to_i64_trunc(v49);
                                if ((uint32_t)v52 < 2) {
                                    *(uint8_t *)v37 = v51 + 1;
                                } else {
                                    v53 = (uint32_t)(v52 - 2) * v4;
                                    *(uint8_t *)(v18 + ((uint64_t)((uint32_t)((uint64_t)v51 - 1) & 1) << 4) + 60) = 0;
                                    v23 = v53 - (uint32_t)sub_1410dd980(a1->f0x38_64 + v29, v53);
                                }
                                v12 = insert128(v12, as_u32(v46 - v49), 0, 32);
                            }
                        }
                    }
                } else if (v33 >= v3 + v4 || v35 != 0) {
                    v54 = (void *)a1->f0x38_64;
                    v55 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v4 * as_f32((uint32_t)v12));
                    if ((uint32_t)v55 == 0) {
                        v55 = v4;
                    } else {
                        v12 = 0;
                    }
                    sub_1410dd980(v54 + v29, v55);
                    *(uint8_t *)(v18 + ((uint64_t)((uint32_t)*(uint8_t *)(v18 + 44) & 1) << 4) + 60) = 0;
                    if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v29, v1, v3, v35) == 0) {
                    } else {
                        sub_1410de650(a1, v1, (uint8_t)v3, 1.0f);
                        sub_1410de650(a1, v1, (uint8_t)v3, v6);
                        sub_1410ddca0(v18, v1, v4);
                    }
                }
                v56 = v18 + 45;
                if (*(uint8_t *)v56 != 0) {
                    v57 = v3 >> 1;
                    v58 = sub_1410dd980(v18, v57);
                    v59 = v18 + 40;
                    *(uint32_u *)v59 = *(uint32_u *)v59 + (uint32_t)v58;
                    if (*(uint32_u *)v59 <= v57) {
                    } else {
                        *(uint8_t *)v56 = 0;
                    }
                }
            }
            if (v35 == 0 || *(uint32_u *)(a1->f0x38_64 + v29 + 12) != 0) {
                v60 = 0;
            } else {
                v60 = 1;
            }
            v21 = v21 + (uint16_t)sub_1410ddb70(v18, v19 + ((uint64_t)v21 << 2), v4, a4->f0x10_16 - v21, v60);
            if (v60 != 0 && *(uint32_u *)v36 == 0) {
                if ((uint32_t)sub_1410ddf60(v18, v4) == 0) {
                    a4->f0xc_32 = 17;
                    v20 = v21;
                    v27 = v12;
                    v28 = v23;
                    v14 = v34;
                    break;
                }
            }
            if (v21 == a4->f0x10_16) {
                a4->f0xc_32 = 45;
                v20 = v21;
                v27 = v12;
                v28 = v23;
                v14 = v34;
                break;
            }
            v8 = v24 + (uint32_t)v30;
            if (v35 != 0) {
                v13 = v23;
                v14 = v34;
                v20 = v21;
                continue;
            }
            if (v25 == v31) {
                v20 = v21;
                v27 = v12;
                v28 = v23;
                v14 = v34;
                a4->f0xc_32 = 43;
                break;
            }
            v13 = v23;
            v14 = v34;
            v20 = v21;
        }
        v9 = v9 + 1;
        if (v9 >= a1->f0x20_32) {
            v61 = a5;
            a2->f0x12_16 = v11;
            a4->f0x12_16 = v20;
            a1->f0x48_32 = v27;
            a1->f0x2c_32 = v28;
            a1->f0x30_8 = v61;
            a1->f0x31_8 = v14;
            return;
        }
        v7 = v9;
        v8 = a3;
    }
}
