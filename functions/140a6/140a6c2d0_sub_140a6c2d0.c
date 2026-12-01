/* sub_140a6c2d0 @ 0x140a6c2d0
 * 1718 bytes, 85 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6c45e (indirect)
 *   0x140a6c4bc sub_1408715a0
 *   0x140a6c4db sub_140854f10
 *   0x140a6c4ef sub_140865790
 *   0x140a6c504 sub_140855290
 *   0x140a6c64f (indirect)
 *   0x140a6c743 sub_140a7e4c0
 *   0x140a6c8f9 sub_140a70f60
 *   0x140a6c911 sub_140a65170
 *   0x140a6c94d __security_check_cookie
 * structure: 41 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422c20b8 g_1422c20b8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142501fe0 g_142501fe0 read 4
 *   0x142502070 g_142502070 read|write 4
 *   0x142502074 g_142502074 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_140a6c2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6c2d0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_140a6c2d0_34 * */
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[80];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[524];
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            union { uint32_t f0x2a8_32; float f0x2a8_f32; };
            uint8_t _pad_0x2ac[276];
            union { uint32_t f0x3c0_32; float f0x3c0_f32; };
            union { uint32_t f0x3c4_32; float f0x3c4_f32; };
            union { uint32_t f0x3c8_32; float f0x3c8_f32; };
            uint8_t _pad_0x3cc[292];
            uint32_t f0x4f0_32;
            uint8_t _pad_0x4f4[12];
            union { uint32_t f0x500_32; float f0x500_f32; };
            union { uint32_t f0x504_32; float f0x504_f32; };
            union { uint32_t f0x508_32; float f0x508_f32; };
            union { uint32_t f0x50c_32; float f0x50c_f32; };
            uint8_t _pad_0x510[3544];
            uint8_t f0x12e8_8;
            uint8_t _pad_0x12e9[255];
            uint64_t f0x13e8_64; /* pointer */
            uint8_t _pad_0x13f0[120];
            union { uint32_t f0x1468_32; float f0x1468_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4840];
            uint32_t f0x12e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_2) == 5228, "");

struct s_140a6c2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a6c2d0_32 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_1) == 36, "");

struct s_140a6c2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_0) == 984, "");

struct s_140a6c2d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a6c2d0_35 * */
            uint64_t f0x8_64; /* struct s_140a6c2d0_33 * */
            uint8_t _pad_0x10[56];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_32) == 92, "");

struct s_140a6c2d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_33) == 164, "");

struct s_140a6c2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_34) == 44, "");

struct s_140a6c2d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a6c2d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_35) == 16, "");

struct s_140a6c2d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_36) == 148, "");

struct s_140a6c2d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_37) == 56, "");

struct s_140854e00_1; /* likely: accessed elsewhere (types.h) */

struct s_140a6c2d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2092];
    union { uint32_t f0x82c_32; float f0x82c_f32; };
    uint8_t _pad_0x830[4];
    uint32_t f0x834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_38) == 2104, "");

struct s_140a6c2d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2100];
    union { uint32_t f0x834_32; float f0x834_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6c2d0_39) == 2104, "");

struct s_140a70f60_0; /* likely: accessed elsewhere (types.h) */

// 0x140a6c2d0 sub_140a6c2d0 (1718 bytes)
// likely: the result (heuristic)
int32_t sub_140a6c2d0(struct s_140a6c2d0_0 *a1, struct s_140a6c2d0_1 *a2, struct s_140a6c2d0_2 *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v11, *v15, *v26, *v31;
    uint32_t v2, v4, v6, v18, v19, v20, v22, v25, v27, v35, v51, v52, v55, v56, v58;
    struct s_140a6c2d0_32 *v3;
    struct s_140a6c2d0_33 *v5, *v14;
    uint64_t v7, v8, v9, v21, v23, v32, v33, v53, v63;
    uint8_t v10;
    struct s_140a6c2d0_34 *v12;
    uint128_t v13, v30, v59;
    int32_t v16;
    struct s_140a6c2d0_37 *v17;
    struct s_140a6c2d0_38 *v24;
    bool v28, v34, v39;
    float v29, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v57, v60, v61;
    struct s_140a70f60_0 *v62;
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[48];

    *(ptr_u *)local_f0 = a1;
    v1 = (void *)a6;
    local_d0 = (uint64_t)v1;
    if (*(uint32_u *)&g_142501fe0 != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140a6c2d0_32 *)a2->f0x0_64;
        v4 = v3->f0x58_32;
        if (((uint8_t)v4 & 8) == 0) {
            if ((v4 & 0x700) != 256) {
                v2 = 0;
                goto L_b10;
            }
        } else {
            v5 = (struct s_140a6c2d0_33 *)v3->f0x8_64;
            if (v5 == NULL) {
                v2 = 0;
                goto L_b10;
            }
            v6 = v5->f0x90_32;
            if ((v6 >> 9) & 1) {
                v7 = a3->f0x38_64;
                v8 = v5->f0x98_64;
                v9 = v8 + ((int64_t)(int32_t)v5->f0xa0_32 << 3);
                if (v8 >= v9) {
                    v10 = v6 >> 11;
                } else {
                    v11 = (void *)v8;
                    while (*(uint64_u *)v11 != v7) {
                        v11 = v11 + 8;
                        if ((uint64_t)v11 >= v9) {
                            v10 = v6 >> 11;
                            goto L_b8;
                        }
                    }
                    if ((uint32_t)(((uint64_t)v11 - v8) >> 3) == -1) {
                        v10 = v6 >> 11;
                    } else {
                        v10 = v6 >> 14;
                    }
                }
            } else {
                v10 = v6 >> 11;
            }
        L_b8:
            if ((v10 & 7) == 0) {
                v2 = 0;
                goto L_b10;
            }
        }
        v12 = (struct s_140a6c2d0_34 *)a3->f0x10_64;
        if (v12 != NULL) {
            *(uint64_u *)local_e0 = 0;
            *(uint64_u *)&local_e0[8] = v12->f0x28_32 & 8;
            v13 = *(uint128_u *)local_e0;
            if ((uint64_t)(v13 | v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                v2 = 0;
                goto L_b10;
            }
        }
        v14 = (struct s_140a6c2d0_33 *)v3->f0x8_64;
        if (v14 == NULL) {
            v2 = 0;
        } else if ((uint32_t)VCALL(v14, 17)(v14, a3) /* likely */ == 0) {
            v2 = 0;
        } else if (*(uint32_u *)&g_1422c20b8 == 1 || (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 8) + 144) & 0x20000) != 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
L_b10:
    v15 = (void *)a3->f0x13e8_64;
    if (v15 != NULL && v2 != 0) {
        v16 = *(uint32_u *)(a2->f0x0_64 + 84);
        if (v16 >= 0) {
            if (((uint8_t)((uint32_t)1 << ((uint8_t)(v16 % 8) & 0x1f)) & *(uint8_t *)(v15 + v16 / 8)) == 0) {
                return 1;
            }
        }
    }
    if (*(uint32_u *)&g_142501fe0 != 0) {
        *(uint32_u *)v1 = 1;
        return 0;
    }
    v17 = (struct s_140a6c2d0_37 *)sub_1408715a0((void *)a1 + 976, *(uint64_u *)(a2->f0x0_64 + 72));
    if (v17 != NULL) {
        v18 = a3->f0x12e8_32;
        if (((uint8_t)v18 & 0x10) == 0) {
            if (v2 == 0) {
                v19 = 0;
                v20 = 1;
            } else {
                local_f8 = 0;
                v21 = v17->f0x10_64;
                v22 = v17->f0x30_32;
                v23 = *(uint64_u *)(((v21 == 0 ? (uint64_t)v17 + 8 : 0) | v21) + ((int64_t)(int32_t)((a3->f0x90_32 - v22 + 1) % v22) << 3));
                if (v23 == 0) {
                    v24 = *(ptr_u *)&g_1424fb810;
                    if (!(a4 > v24->f0x82c_f32 + v17->f0x20_f32) || (int32_t)v17->f0x34_32 < (int32_t)v22) {
                        if ((*(uint8_t *)(a2->f0x0_64 + 88) & 2) == 0) {
                            v25 = v24->f0x834_32;
                            v19 = 0;
                        } else {
                            v25 = 0;
                            v19 = 0;
                        }
                    } else {
                        v25 = 0;
                        v19 = 1;
                    }
                    v17->f0x28_32 = v25;
                    v20 = 1;
                } else {
                    v26 = *(ptr_u *)&g_1424f43b0;
                    if ((uint32_t)VCALL(v26, 74)(v26, v23, &local_f8, 1) /* likely */ == 0) {
                        v19 = 0;
                        v20 = 0;
                    } else {
                        v27 = local_f8;
                        v28 = v27 == 0;
                        if (v28) {
                            v29 = 0.0f;
                        } else {
                            v29 = (float)(int64_t)(uint64_t)v27 * a3->f0x1468_f32;
                        }
                        v17->f0x28_f32 = v29;
                        v19 = v28;
                        v20 = v17->f0x2c_32 == 0;
                    }
                }
            }
        } else {
            v19 = 0;
            v20 = (v18 >> 5) & 1;
        }
        *(uint64_u *)local_e0 = 0;
        *(uint64_u *)&local_e0[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 0x20000000;
        v30 = *(uint128_u *)local_e0;
        if ((uint64_t)(v30 | v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v31 = *(ptr_u *)local_f0;
        } else {
            v32 = v17->f0x10_64;
            v31 = *(ptr_u *)local_f0;
            sub_140a7e4c0(v31 + 152, ((v32 == 0 ? (uint64_t)v17 + 8 : 0) | v32) + ((int64_t)(int32_t)((a3->f0x90_32 - v17->f0x30_32 + 1) % v17->f0x30_32) << 3));
        }
    } else {
        v33 = sub_140865790((void *)a1 + 976, &local_f8, sub_140854f10(local_c8, *(uint64_u *)(a2->f0x0_64 + 72)), 0);
        v17 = (struct s_140a6c2d0_37 *)(((int64_t)*(int32_u *)v33 << 6) + a1->f0x3d0_64);
        sub_140855290(local_c0);
        v19 = 0;
        v20 = v2 ^ 1;
        v31 = *(ptr_u *)local_f0;
    }
    v17->f0x24_32 = as_u32(a4);
    if ((a3->f0x12e8_8 & 0x20) == 0 && v2 != 0) {
        if (a3->f0x4f0_32 == 0) {
            v34 = !(524288.0f > a2->f0x20_f32);
            v35 = !v34;
        } else if (*(int8_t *)(a2->f0x0_64 + 88) > -1) {
            v36 = a3->f0x508_f32;
            v37 = a3->f0x500_f32;
            v38 = a3->f0x504_f32;
            v39 = !(as_f32(as_u32(as_f32(as_u32(v38 * a2->f0x18_f32) & 0x7fffffff) + as_f32(as_u32(v37 * a2->f0x14_f32) & 0x7fffffff) + as_f32((uint32_t)((uint128_t)as_u32(v36 * a2->f0x1c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ^ 0x80000000) > v38 * a2->f0xc_f32 + v37 * a2->f0x8_f32 + v36 * a2->f0x10_f32 - a3->f0x50c_f32);
            v35 = !v39;
        } else {
            v40 = a2->f0x14_f32;
            v41 = a2->f0x8_f32;
            v42 = a2->f0xc_f32;
            v43 = v42 + a2->f0x18_f32;
            v44 = a2->f0x10_f32;
            v45 = v44 + a2->f0x1c_f32;
            v46 = v42 - a2->f0x18_f32;
            v47 = v44 - a2->f0x1c_f32;
            v48 = a3->f0x3c0_f32;
            v49 = a3->f0x3c4_f32;
            v50 = a3->f0x3c8_f32;
            if (!(v48 > v41 - v40) || !(v40 + v41 > v48) || !(v49 > v46) || !(v43 > v49) || !(v50 > v47) || !(v45 > v50)) {
                v35 = 1;
            } else {
                v35 = 0;
            }
        }
        if (v35 == 0) {
            v17->f0x20_f32 = a4;
            v51 = 1;
            v19 = 0;
            *(uint32_u *)local_d0 = v51;
            return v19;
        }
        if ((*(uint8_t *)(a2->f0x0_64 + 88) & 1) == 0) {
            v52 = 0;
        } else if (v19 == 0) {
            if (v20 == 0) {
                v52 = 0;
            } else {
                v53 = *(uint64_u *)&g_1424fb810 + 2100;
                v54 = f32_max_x86(v17->f0x28_f32 / *(float_u *)v53, 1.0f);
                v55 = *(uint32_u *)&g_142502070;
                if (v55 < 3571) {
                    v56 = v55;
                } else {
                    *(uint32_u *)&g_142502070 = 0;
                    v56 = 0;
                }
                v57 = *(float_u *)(g_142502074 + ((uint64_t)v56 << 2));
                *(uint32_u *)&g_142502070 = v56 + 1;
                if (!(*(float_u *)v53 > v54 * v57)) {
                    v58 = 0;
                    v17->f0x2c_32 = v58;
                    goto L_b78;
                }
                v52 = 0;
            }
        } else {
            v52 = 1;
        }
        *(uint64_u *)local_e0 = 0;
        *(uint64_u *)&local_e0[8] = *(uint32_u *)(a3->f0x10_64 + 40) & 8;
        v59 = *(uint128_u *)local_e0;
        if (((uint64_t)v59 | (uint64_t)v_shuffle8x16(v59, v59, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v17->f0x2c_32 = v52;
        } else {
            v60 = a3->f0x2a4_f32 + a2->f0xc_f32;
            v61 = a3->f0x2a8_f32 + a2->f0x10_f32;
            *(float_u *)local_f0 = a3->f0x2a0_f32 + a2->f0x8_f32;
            *(float_u *)&local_f0[4] = v60;
            local_e8 = as_u32(v61);
            if (v52 != 0) {
                v62 = (void *)a3 + 5160;
            } else {
                v62 = (void *)a3 + 5104;
            }
            v63 = sub_140a70f60(v62, local_f0, (void *)a2 + 20);
            sub_140a65170(v17, a3->f0x90_32, v63, v31 + 152);
            v17->f0x2c_32 = v52;
        }
    }
L_b78:
    if (v20 == 0 || v19 != 0) {
        v51 = 0;
        *(uint32_u *)local_d0 = v51;
        return v19;
    }
    v17->f0x20_f32 = a4;
    v51 = 1;
    *(uint32_u *)local_d0 = v51;
    return v19;
}
