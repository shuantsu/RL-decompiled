/* sub_1407a39c0 @ 0x1407a39c0
 * 1091 bytes, 34 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a3a04 sub_1402d7bd0
 *   0x1407a3a24 sub_140324c10
 *   0x1407a3a4a sub_1402d7bd0
 *   0x1407a3a6b sub_140324c10
 *   0x1407a3ad5 sqrt (import)
 *   0x1407a3b14 sub_14079a570
 *   0x1407a3d06 sub_1407d2f40
 *   0x1407a3d4e sub_1407fbf00
 *   0x1407a3d8b sub_1402d7bd0
 *   0x1407a3daa sub_140324c10
 *   0x1407a3dce sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407a39c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a39c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_3) == 12, "");

struct s_1407a39c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_2) == 12, "");

struct s_1407a39c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a39c0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_0) == 28, "");

struct s_1407a39c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a39c0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_32) == 16, "");

struct s_1407a39c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_33) == 104, "");

struct s_1407a39c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d2f40_0 * */
    uint8_t _pad_0x10[216];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_34) == 236, "");

struct s_1407d2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a39c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_35) == 252, "");

struct s_1407a39c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a39c0_36) == 16, "");

// 0x1407a39c0 sub_1407a39c0 (1091 bytes)
// likely: that there is no result (heuristic)
void sub_1407a39c0(struct s_1407a39c0_0 *a1, void *a2, struct s_1407a39c0_2 *a3, struct s_1407a39c0_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v15, v20, v22, v26, v28, v32, v34, v45;
    struct s_1407a39c0_32 *v2, *v3;
    float v5, v6, v7, v8, v9, v19, v23, v24, v25, v27, v29, v33, v35;
    uint128_t v10;
    double v11;
    struct s_1407a39c0_34 *v12;
    int32_t v13, v31, v38, v39, v41, v42, v43, v44;
    uint32_t v14;
    void *v16, *v18, *v21;
    int64_t v17, v30;
    struct s_1407a39c0_35 *v36;
    uint16_t v37;
    struct s_1407a39c0_36 *v40;
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_1 = a2;
    local_60 = 0;
    *(uint64_u *)local_58 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_58[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_1407a39c0_32 *)sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        local_60 = (uint64_t)v2;
        v3 = v2;
    }
    v2->f0x0_64 = (uint64_t)a1;
    *(uint32_u *)local_58 = 2;
    if ((int32_t)v1 <= 1) {
        v4 = sub_1402d7bd0(2, (uint32_t)v1, 8);
        *(uint32_u *)&local_58[4] = v4;
        if (v3 != NULL || (int32_t)v4 >= 1) {
            v2 = (struct s_1407a39c0_32 *)sub_140324c10(v3, (uint32_t)(v4 << 3), 8) /* likely */;
            local_60 = (uint64_t)v2;
        }
    }
    v2->f0x8_64 = *(uint64_u *)shadow_1;
    shadow_3 = 0;
    *(uint32_u *)shadow_1 = 0;
    v5 = a3->f0x8_f32 - a4->f0x8_f32;
    v6 = a3->f0x4_f32 - a4->f0x4_f32;
    v7 = a3->f0x0_f32 - a4->f0x0_f32;
    v8 = v5 * v5;
    v9 = v7 * v7 + v6 * v6 + v8;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = as_f64((uint64_t)sqrt(v10, v9, v8) /* likely */);
    } else {
        v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
    }
    if ((uint32_t)sub_14079a570(a1->f0x0_64, a3, a4, &local_60, (float)v11, 255, &shadow_3, 0, 1, shadow_1) != 0) {
        v12 = (struct s_1407a39c0_34 *)shadow_3;
        if (v12 != NULL) {
            v13 = a1->f0x18_32;
            local_78 = v13;
            if (v13 < 4) {
                if (v13 < 1) {
                    v14 = 0;
                    goto L_b19;
                }
                v15 = 0;
                v16 = (void *)a1->f0x10_64;
                v17 = 0;
                v18 = *(ptr_u *)(a1->f0x0_64 + 96);
                v19 = 0.0f;
            } else {
                v16 = (void *)a1->f0x10_64;
                v18 = *(ptr_u *)(a1->f0x0_64 + 96);
                v20 = ((uint64_t)((int64_t)v13 - 4) >> 2) + 1;
                v17 = v20 << 2;
                shadow_2 = v17;
                v21 = v16 + 4;
                v22 = 2;
                v19 = 0.0f;
                do {
                    v23 = *(float_u *)(v18 + (uint64_t)*(uint16_u *)(v21 - 4) * 56 + 8) - *(float_u *)(v18 + (uint64_t)*(uint16_u *)(v16 + ((int64_t)((int32_t)(v22 - 1) % v13) << 1)) * 56 + 8);
                    v24 = f32_max_x86(as_f32(as_u32(*(float_u *)(v18 + (uint64_t)*(uint16_u *)(v21 - 2) * 56 + 8) - *(float_u *)(v18 + (uint64_t)*(uint16_u *)(v16 + ((int64_t)((int32_t)v22 % v13) << 1)) * 56 + 8)) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v23) & 0x7fffffff), v19));
                    v25 = *(float_u *)(v18 + (uint64_t)*(uint16_u *)v21 * 56 + 8) - *(float_u *)(v18 + (uint64_t)*(uint16_u *)(v16 + ((int64_t)((int32_t)(v22 + 1) % v13) << 1)) * 56 + 8);
                    v26 = (uint64_t)*(uint16_u *)(v21 + 2) * 56 + (uint64_t)v18;
                    *(uint64_u *)local_70 = *(uint64_u *)v26;
                    v27 = *(float_u *)(v26 + 8);
                    v28 = (uint64_t)*(uint16_u *)(v16 + ((int64_t)((int32_t)(v22 + 2) % v13) << 1)) * 56 + (uint64_t)v18;
                    *(uint64_u *)local_70 = *(uint64_u *)v28;
                    v29 = as_f32((uint32_t)((uint128_t)as_u32(v27 - *(float_u *)(v28 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v19 = f32_max_x86(v29, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v24));
                    v21 = v21 + 8;
                    v22 = (uint32_t)v22 + 4;
                    v20 = v20 - 1;
                } while (v20 != 0);
                v12 = (struct s_1407a39c0_34 *)shadow_3;
                if (v17 >= (int64_t)local_78) {
                    v14 = as_u32(v19);
                    v2 = (struct s_1407a39c0_32 *)local_60;
                    goto L_b19;
                }
                v15 = shadow_2;
            }
            v30 = local_78;
            v31 = v15 + 1;
            do {
                v32 = (uint64_t)*(uint16_u *)(v16 + (v17 << 1)) * 56 + (uint64_t)v18;
                *(uint64_u *)local_70 = *(uint64_u *)v32;
                v33 = *(float_u *)(v32 + 8);
                v34 = (uint64_t)*(uint16_u *)(v16 + ((int64_t)(v31 % (int32_t)v30) << 1)) * 56 + (uint64_t)v18;
                *(uint64_u *)local_70 = *(uint64_u *)v34;
                v35 = as_f32((uint32_t)((uint128_t)as_u32(v33 - *(float_u *)(v34 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v19 = f32_max_x86(v35, v19);
                v17 = v17 + 1;
                v31 = v31 + 1;
            } while (v17 < v30);
            v14 = as_u32(v19);
            v2 = (struct s_1407a39c0_32 *)local_60;
        L_b19:
            v12->f0xe8_32 = v14;
            v36 = (struct s_1407a39c0_35 *)sub_1407d2f40(v12->f0x8_64);
            if (v36 != NULL) {
                if ((int32_t)v36->f0xf8_32 >= 1) {
                    v37 = *(uint32_u *)shadow_1;
                    v38 = 0;
                    do {
                        sub_1407fbf00(v36, (int64_t)v38 * 176 + v36->f0xf0_64, a3, a4, v37, 0, v12, 0);
                        v39 = v38 + 1;
                        v38 = v39;
                    } while (v38 < (int32_t)v36->f0xf8_32);
                    v2 = (struct s_1407a39c0_32 *)local_60;
                }
            }
            *(uint64_u *)local_70 = v12->f0x8_64;
            *(uint16_u *)&local_70[8] = *(uint32_u *)shadow_1;
            v40 = (struct s_1407a39c0_36 *)a5;
            v41 = v40->f0x8_32;
            v42 = v41 + 1;
            v40->f0x8_32 = v42;
            v43 = v40->f0xc_32;
            if (v42 > v43) {
                v44 = (uint32_t)sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 16);
                v40->f0xc_32 = v44;
                v45 = v40->f0x0_64;
                if (v45 != 0 || v44 >= 1) {
                    v40->f0x0_64 = sub_140324c10(v45, (uint32_t)(v44 << 4), 8) /* likely */;
                }
            }
            *(uint128_u *)(((int64_t)v41 << 4) + v40->f0x0_64) = *(uint128_u *)local_70;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
