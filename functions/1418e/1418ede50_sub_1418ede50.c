/* sub_1418ede50 @ 0x1418ede50
 * 978 bytes, 39 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418edea0 sub_14177ad10
 *   0x1418edeaf sub_14177ace0
 *   0x1418eded9 (indirect)
 *   0x1418edefb sub_141771df0
 *   0x1418edf1b sub_14177ad10
 *   0x1418edfcc logf (import)
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255b960 g_14255b960 read 8
 * interface:
 *   signature: i8@rax sub_1418ede50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ede50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_1) == 48, "");

struct s_1418ede50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1418ede50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_0) == 64, "");

struct s_1418ede50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_32) == 12, "");

struct s_1418ede50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_33) == 12, "");

struct s_1418ede50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_34) == 12, "");

struct s_1418ede50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_35) == 28, "");

struct s_1418ede50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1418ede50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ede50_36) == 32, "");

// 0x1418ede50 sub_1418ede50 (978 bytes)
// likely: the result (heuristic)
int8_t sub_1418ede50(struct s_1418ede50_0 *a1, struct s_1418ede50_1 *a2, uint64_t a3)
{
    uint64_t v1, v7, v8, v9, v18, v23, v27, v32, v33, v36, v38, v40;
    float v2, v12, v13, v14, v19, v20;
    struct s_1418ede50_33 *v3;
    uint32_t v4, v6, v11, v15, v16, v17, v21, v24, v25, v26, v29, v30, v31, v34, v35, v37, v39;
    struct s_1418ede50_34 *v5;
    struct s_1418ede50_32 *v10;
    int64_t v22;
    uint8_t v28;
    struct s_1418ede50_35 *v41;
    void *v42, *v43;
    struct s_1418ede50_36 *v44;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[12];
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    if (a3 == 0) {
        v1 = *(uint64_u *)&g_14255b960;
        if (v1 != 0) {
            ((fn_t)v1)(a2->f0x8_64, local_a0) /* likely */;
        }
        v2 = as_f32(local_94);
        local_b8 = as_u32(v2);
        local_b4 = as_u32(v2);
        local_b0 = as_u32(v2);
        v3 = (struct s_1418ede50_33 *)sub_141771df0(local_a0, local_ac, &local_b8);
        v4 = v3->f0x8_32;
        local_90 = v3->f0x0_64;
        local_88 = v4;
        v5 = (struct s_1418ede50_34 *)sub_14177ad10(local_a0, local_ac, &local_b8);
        v6 = v5->f0x8_32;
        local_84 = v5->f0x0_64;
        local_7c = v6;
        v7 = (uint64_t)local_a0;
        v8 = (uint64_t)local_ac;
        a3 = (uint64_t)&local_90;
    } else {
        v9 = a3 + 12;
        local_94 = as_u32((*(float_u *)v9 - *(float_u *)a3) * 0.5f);
        v7 = sub_14177ad10(v9, &local_b8, a3);
        v10 = (struct s_1418ede50_32 *)sub_14177ace0(v7, local_ac, 0.5f);
        *(uint64_u *)local_a0 = v10->f0x0_64;
        local_98 = v10->f0x8_32;
        v8 = (uint64_t)local_ac;
    }
    v11 = a1->f0x28_32;
    if (local_94 <= v11) {
        v12 = *(float_u *)local_a0;
        if (!(v12 > a1->f0xc_f32) && v12 >= a1->f0x0_f32) {
            v13 = *(float_u *)&local_a0[4];
            if (!(v13 > a1->f0x10_f32)) {
                if (v13 >= a1->f0x4_f32) {
                    v14 = as_f32(local_98);
                    if (!(v14 > a1->f0x14_f32)) {
                        if (v14 >= a1->f0x8_f32) {
                            v15 = f32_to_i64_trunc(as_f32((uint32_t)logf(v7, v8) /* likely */) * 1.442695f);
                            v16 = v15 > a1->f0x2c_32 ? a1->f0x2c_32 : v15;
                            if (v16 != 0) {
                                v17 = (uint32_t)2 << ((uint8_t)(v16 - 1) & 0x1f);
                                v18 = (v17 * v17 * v17 - 1) / 7;
                            } else {
                                v18 = 0;
                            }
                            v19 = (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)v16 & 0x1f)) / a1->f0x24_f32;
                            v20 = (v14 + a1->f0x20_f32) * v19;
                            v21 = f32_to_i64_trunc((v12 + a1->f0x18_f32) * v19);
                            shadow_0 = f32_to_i64_trunc((v13 + a1->f0x1c_f32) * v19);
                            v22 = f32_to_i64_trunc(v20);
                            shadow_2 = v22;
                            if (v16 == 0) {
                                v23 = 0;
                            } else {
                                v24 = shadow_0;
                                v25 = 0;
                                v26 = 1;
                                v27 = 2;
                                v23 = 0;
                                do {
                                    v28 = (uint8_t)v25 & 0x1f;
                                    v29 = v25 + 1;
                                    v23 = (uint32_t)v23 | ((lshr32(v26 & (uint32_t)v22, v28) << ((uint8_t)(v27 - 2) & 0x1f)) | (lshr32(v26 & v24, v28) << ((uint8_t)(v27 - 1) & 0x1f)) | (lshr32(v26 & v21, v28) << ((uint8_t)v27 & 0x1f)));
                                    v25 = v29;
                                    v26 = rol32(v26, 1);
                                    v27 = (uint32_t)v27 + 3;
                                } while (v25 < v16);
                                a2 = (struct s_1418ede50_1 *)shadow_1;
                            }
                            v30 = v23 + v18;
                            v31 = a1->f0x30_32;
                            v32 = (uint32_t)(((uint64_t)v30 << 3) + 1);
                            for (;;) {
                                if ((uint32_t)v32 >= v31) goto continue_b27;
                                v33 = a1->f0x38_64 + v32 * 40;
                                if (!(*(float_u *)a3 >= *(float_u *)v33)) goto continue_b27;
                                if (!(*(float_u *)(a3 + 4) >= *(float_u *)(v33 + 4))) goto continue_b27;
                                if (!(*(float_u *)(a3 + 8) >= *(float_u *)(v33 + 8))) goto continue_b27;
                                if (*(float_u *)(a3 + 12) > *(float_u *)(v33 + 12)) goto continue_b27;
                                if (*(float_u *)(a3 + 16) > *(float_u *)(v33 + 16)) goto continue_b27;
                                if (!(*(float_u *)(a3 + 20) > *(float_u *)(v33 + 20))) {
                                    v34 = v32;
                                    break;
                                }
                            continue_b27:
                                v35 = (uint32_t)v32 + 1;
                                if (v30 * 0xfffffff8 + v35 >= 9) {
                                    v34 = v30;
                                    break;
                                }
                                v32 = v35;
                            }
                            v36 = v34;
                            if (v34 != 0) {
                                v37 = v36;
                                do {
                                    v38 = a1->f0x38_64 + (uint64_t)v37 * 40 + 24;
                                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                                    v39 = (v37 - 1) >> 3;
                                    v37 = v39;
                                } while (v37 != 0);
                            }
                            v40 = a1->f0x38_64 + 24;
                            *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                            v41 = (struct s_1418ede50_35 *)a1->f0x38_64;
                            v42 = (void *)v41 + v36 * 40;
                            v43 = v42 + 32;
                            if (*(uint64_u *)v43 != 0) {
                                a2->f0x28_64 = (uint64_t)v42;
                                a2->f0x18_64 = 0;
                                a2->f0x20_64 = *(uint64_u *)v43;
                                v44 = *(ptr_u *)v43;
                                v44->f0x18_64 = (uint64_t)a2;
                                *(ptr_u *)v43 = a2;
                                return 1;
                            }
                            *(ptr_u *)v43 = a2;
                            a2->f0x28_64 = (uint64_t)v42;
                            a2->f0x18_64 = 0;
                            a2->f0x20_64 = 0;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    a2->f0x28_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    return 0;
}
