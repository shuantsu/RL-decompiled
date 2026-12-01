/* sub_1407c6f20 @ 0x1407c6f20
 * 1419 bytes, 49 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c6fb7 atexit
 *   0x1407c7000 sub_140324c10
 *   0x1407c704b sub_140324c10
 *   0x1407c7068 memcpy (import)
 *   0x1407c709f sub_140324c10
 *   0x1407c724b memcpy (import)
 *   0x1407c726a sub_1402d7bd0
 *   0x1407c729d sub_140324c10
 *   0x1407c7345 sqrt (import)
 *   0x1407c73a0 sub_1407c6aa0
 *   0x1407c73ea sub_1407c74b0
 *   0x1407c7444 sub_1402d7bd0
 *   0x1407c7463 sub_140324c10
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc050 g_1422dc050 read 16
 *   0x1424fe150 g_1424fe150 read 16
 *   0x1424fe160 g_1424fe160 read 16
 *   0x1424fe260 g_1424fe260 read|write|addr|arg|stored 8
 *   0x1424fe268 g_1424fe268 read|write 4,8
 *   0x1424fe26c g_1424fe26c read|write 4
 *   0x1424fe270 g_1424fe270 read|write 4
 * interface:
 *   signature: i32@rax sub_1407c6f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037c390_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407c6f20_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_2) == 12, "");

struct s_1407c6f20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_1) == 12, "");

struct s_1407c6f20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_0) == 12, "");

struct s_1407c6f20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_3) == 12, "");

struct s_1407c6f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c6f20_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_32) == 28, "");

struct s_1407c6f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_33) == 104, "");

struct s_1407c6f20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6f20_34) == 16, "");

// 0x1407c6f20 sub_1407c6f20 (1419 bytes)
// likely: the result (heuristic)
int32_t sub_1407c6f20(struct s_1407c6f20_0 *a1, struct s_1407c6f20_1 *a2, struct s_1407c6f20_2 *a3, struct s_1407c6f20_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v4, v9, v14, v18, v38, v53, v59, v61;
    void *v2, *v6, *v12, *v16, *v20;
    uint32_t v3, v17, v28, v33, v36, v37, v51, v55, v56;
    int32_t v5, v7, v8, v11, v15, v27, v34, v35, v39, v50, v52, v54, v58;
    uint128_t v10, v21, v22, v23, v24, v25, v29, v30, v31, v32, v45, v60;
    struct s_1407c6f20_32 *v13;
    struct s_1407c6f20_33 *v19;
    int64_t v26;
    float v40, v41, v42, v43, v44, v47, v48;
    double v46;
    struct s_1407c6f20_34 *v49;
    uint8_t v57;
    uint8_t local_f8[4];
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x0_64;
    v2 = (void *)a6;
    local_c8 = a2->f0x8_32;
    local_d8 = a1->f0x8_32;
    *(uint32_u *)local_f8 = *(uint32_u *)v2;
    v3 = *(uint32_u *)&g_1424fe270;
    local_d0 = v1;
    v4 = a1->f0x0_64;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = v4;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint32_u *)&g_1424fe270 = v3 | 1;
        *(uint64_u *)&g_1424fe260 = 0;
        *(uint64_u *)&g_1424fe268 = 0;
        atexit(sub_141a106e0);
    }
    if (a7 != 0) {
        v5 = *(uint32_u *)&g_1424fe26c;
        v6 = *(ptr_u *)&g_1424fe260;
        *(uint32_u *)&g_1424fe268 = 0;
        if (v5 <= -1) {
            *(uint32_u *)&g_1424fe26c = 0;
            if (v6 != NULL) {
                v6 = (void *)sub_140324c10(v6, 0, 8) /* likely */;
                *(ptr_u *)&g_1424fe260 = v6;
            }
        }
        if ((void *)a4 != &g_1424fe260) {
            v7 = a4->f0x8_32;
            *(uint32_u *)&g_1424fe268 = 0;
            if (v7 < 1) {
                if (*(uint32_u *)&g_1424fe26c != 0) {
                    *(uint32_u *)&g_1424fe26c = 0;
                    if (v6 != NULL) {
                        v6 = (void *)sub_140324c10(v6, 0, 8) /* likely */;
                        *(ptr_u *)&g_1424fe260 = v6;
                    }
                }
            } else {
                if (*(uint32_u *)&g_1424fe26c != (uint32_t)v7) {
                    *(uint32_u *)&g_1424fe26c = v7;
                    v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424fe260 = v6;
                }
                memcpy(v6, a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32 << 3) /* likely */;
                v6 = *(ptr_u *)&g_1424fe260;
                *(uint32_u *)&g_1424fe268 = a4->f0x8_32;
            }
        }
        v8 = *(uint32_u *)&g_1424fe268 - 1;
        if (v8 >= 0) {
            v9 = (int64_t)v8 << 3;
            v10 = *(uint128_u *)&g_1424fe160;
            v11 = v8;
            do {
                v12 = v6 + v9;
                v13 = *(ptr_u *)v12;
                v14 = a3->f0x0_64;
                *(uint32_u *)&local_98[8] = a3->f0x8_32;
                v15 = v13->f0x18_32;
                v16 = (void *)v13->f0x10_64;
                *(uint32_u *)&local_a8[8] = a2->f0x8_32;
                v17 = a1->f0x8_32;
                *(uint64_u *)local_98 = v14;
                v18 = a2->f0x0_64;
                *(uint32_u *)&local_b8[8] = v17;
                v19 = (struct s_1407c6f20_33 *)v13->f0x0_64;
                *(uint64_u *)local_a8 = v18;
                *(uint64_u *)local_b8 = a1->f0x0_64;
                v20 = (void *)v19->f0x60_64;
                if (v15 >= 2) {
                    v21 = *(uint128_u *)local_98;
                    v22 = *(uint128_u *)local_b8 & v10;
                    v23 = *(uint128_u *)local_a8 & v10;
                    v24 = v_fadd32x4(v_shuffle32x4(v21, insert128(*(uint128_u *)&g_1424fe150, (uint64_t)(v21 >> 64), 0, 64), 0, 1, 4, 7), *(uint128_u *)&g_1422dc050);
                    v25 = *(uint128_u *)(v20 + (uint64_t)*(uint16_u *)v16 * 56) & v10;
                    v26 = 1;
                    v27 = 2;
                    v28 = 0;
                    do {
                        v29 = *(uint128_u *)(v20 + (uint64_t)*(uint16_u *)(v16 + (v26 << 1)) * 56) & v10;
                        v30 = *(uint128_u *)(v20 + (uint64_t)*(uint16_u *)(v16 + ((int64_t)(v27 % v15) << 1)) * 56) & v10;
                        v31 = v_fcmp_olt32x4(v_fadd32x4(v_fmax_x86_32x4(v22, v23), v24), v_fmin_x86_32x4(v_fmin_x86_32x4(v25, v29), v30));
                        if ((((uint8_t)((int128_t)v31 < 0) << 3) | (((uint8_t)((v31 >> 95) & 1) << 2) | (((uint8_t)((v31 >> 63) & 1) << 1) | ((v31 >> 31) & 1)))) == 0) {
                            v32 = v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v25, v29), v30), v_fsub32x4(v_fmin_x86_32x4(v22, v23), v24));
                            v28 = (((uint8_t)((int128_t)v32 < 0) << 3) | (((uint8_t)((v32 >> 95) & 1) << 2) | (((uint8_t)((v32 >> 63) & 1) << 1) | ((v32 >> 31) & 1)))) == 0 ? 1 : v28;
                        }
                        v26 = v26 + 1;
                        v27 = v27 + 1;
                    } while (v26 < v15);
                    a2 = (struct s_1407c6f20_1 *)shadow_1;
                    if (v28 != 0) goto continue_b29;
                }
                v33 = *(uint32_u *)&g_1424fe268;
                v34 = v33 - v11 - 1;
                v35 = v34 > 0 ? 1 : v34;
                if (v35 != 0) {
                    memcpy(v12, v6 + ((int64_t)(int32_t)(v33 - v35) << 3), (int64_t)v35 << 3, v6) /* likely */;
                }
                v36 = *(uint32_u *)&g_1424fe26c;
                v37 = *(uint32_u *)&g_1424fe268 - 1;
                *(uint32_u *)&g_1424fe268 = v37;
                v38 = sub_1402d7bd0(v37, v36, 8);
                v6 = *(ptr_u *)&g_1424fe260;
                if ((uint32_t)v38 != *(uint32_u *)&g_1424fe26c) {
                    *(uint32_u *)&g_1424fe26c = v38;
                    if (v6 != NULL || (int32_t)v38 >= 1) {
                        v6 = (void *)sub_140324c10(v6, (uint32_t)(v38 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424fe260 = v6;
                    }
                }
                v10 = *(uint128_u *)&g_1424fe160;
            continue_b29:
                a1 = (struct s_1407c6f20_0 *)shadow_0;
                v39 = v11 - 1;
                a3 = (struct s_1407c6f20_2 *)shadow_2;
                v9 = v9 - 8;
                v11 = v39;
            } while (v11 > -1);
        }
        v2 = (void *)a6;
    }
    v40 = a1->f0x0_f32 - a2->f0x0_f32;
    v41 = a1->f0x4_f32 - a2->f0x4_f32;
    v42 = a1->f0x8_f32 - a2->f0x8_f32;
    v43 = v42 * v42;
    v44 = v40 * v40 + v41 * v41 + v43;
    v45 = v_fconvert32to64x2((uint64_t)as_u32(v44));
    if (0.0 > as_f64((uint64_t)v45)) {
        v46 = as_f64((uint64_t)sqrt(v45, v43, v44) /* likely */);
    } else {
        v46 = as_f64((uint64_t)v_fsqrt64x2(v45));
    }
    v47 = (float)v46 / 5.0f;
    if (5.0f > v47) {
        v48 = 5.0f;
    } else {
        v48 = f32_min_x86(v47, 30.0f);
    }
    v49 = (struct s_1407c6f20_34 *)a5;
    if ((uint32_t)sub_1407c6aa0(a1, a2, a3, &g_1424fe260, &local_f0, v49, local_f8, v48) == 0) {
        return 0;
    }
    if (*(uint32_u *)local_f8 == -1) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        *(uint32_u *)local_f8 = *(uint32_u *)v2;
    }
    if ((uint32_t)sub_1407c74b0(&local_f0, &local_e0, &local_d0, a3, &g_1424fe260) == 0) {
        return 0;
    }
    v50 = v49->f0x8_32;
    v51 = local_d8;
    v52 = v49->f0xc_32;
    *(uint64_u *)local_98 = local_e0;
    v53 = local_d0;
    v54 = v50 + 1;
    *(uint32_u *)&local_98[8] = v51;
    v55 = local_c8;
    *(uint64_u *)&local_98[12] = v53;
    v56 = a3->f0x0_32;
    *(uint32_u *)&local_98[20] = v55;
    v57 = *(uint8_t *)local_f8;
    *(uint32_u *)&local_98[24] = v56;
    *(uint8_t *)&local_98[28] = v57;
    v49->f0x8_32 = v54;
    if (v54 > v52) {
        v58 = (uint32_t)sub_1402d7bd0((uint32_t)v54, (uint32_t)v52, 32);
        v49->f0xc_32 = v58;
        v59 = v49->f0x0_64;
        if (v59 != 0 || v58 >= 1) {
            v49->f0x0_64 = sub_140324c10(v59, (uint32_t)(v58 << 5), 8) /* likely */;
        }
    }
    v60 = *(uint128_u *)&local_98[16];
    v61 = ((int64_t)v50 << 5) + v49->f0x0_64;
    *(uint128_u *)v61 = *(uint128_u *)local_98;
    *(uint128_u *)(v61 + 16) = v60;
    return 1;
}
