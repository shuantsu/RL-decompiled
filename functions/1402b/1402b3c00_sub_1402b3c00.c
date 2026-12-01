/* sub_1402b3c00 @ 0x1402b3c00
 * 1765 bytes, 61 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b3c7d sub_1402b7bf0
 *   0x1402b3c95 sub_1402b7bf0
 *   0x1402b3dfc sub_1402c4250
 *   0x1402b3ee8 sub_1402c4290
 *   0x1402b404c sub_1402bc2a0
 *   0x1402b410d sqrtf (import)
 *   0x1402b41c8 sqrtf (import)
 *   0x1402b425f sub_1402bd500
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402b3c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b3c00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_2) == 16, "");

struct s_1402b3c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_1402b3c00_33 * */
    uint64_t f0x458_64; /* struct s_1402b3c00_32 * */
    uint32_t f0x460_32;
    uint8_t _pad_0x464[4];
    union { uint32_t f0x468_32; float f0x468_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_1) == 1132, "");

struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x30_32, f0x38_64, f0x40_8 */

struct s_1402b3c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[391];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[40];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t _pad_0x2c8[4];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[144];
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_32) == 872, "");

struct s_1402b3c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[391];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[40];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint8_t _pad_0x2c8[4];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[144];
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_33) == 872, "");

struct s_1402b3c00_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[140];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_34) == 185, "");

struct s_1402b3c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_35) == 76, "");

struct s_1402b3c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3c00_36) == 76, "");

struct s_1402b1a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1402bd500_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b3c00 sub_1402b3c00 (1765 bytes)
// likely: that there is no result (heuristic)
void sub_1402b3c00(struct class_141a625c8 *this, struct s_1402b3c00_1 *a2, struct s_1402b3c00_2 *a3)
{
    struct s_1402b3c00_32 *v1, *v4;
    struct s_1402b3c00_33 *v2, *v3;
    uint64_t v5, v8, v9, v23, v26, v27, v28, v29, v44;
    uint128_t v6, v46, v49;
    int32_t v7, v18, v20, v21, v22, v24, v50;
    float v10, v11, v12, v13, v14, v15, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v47, v48;
    struct s_1402b3c00_34 *v16;
    uint32_t v17, v19, v31;
    void *v25, *v30, *v33;
    struct s_1402b3c00_35 *v32;
    struct s_1402b3c00_36 *v37;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1402b3c00_32 *)a2->f0x458_64;
    v2 = (struct s_1402b3c00_33 *)a2->f0x450_64;
    local_e0 = (uint64_t)v2;
    local_e8 = (uint64_t)v1;
    if (v2 == NULL || (v2->f0x108_8 & 2) == 0) {
        v3 = NULL;
    } else {
        v3 = v2;
    }
    if (v1 == NULL || (v1->f0x108_8 & 2) == 0) {
        v4 = NULL;
    } else {
        v4 = v1;
    }
    v5 = sub_1402b7bf0(this, v2, a3->f0xc_32);
    v6 = a3->f0xc_32;
    local_f8 = v5;
    v7 = (uint32_t)sub_1402b7bf0(this, v1, v6);
    v8 = ((int64_t)(int32_t)v5 << 8) + this->f0x18_64;
    v9 = ((int64_t)v7 << 8) + this->f0x18_64;
    shadow_0 = v7;
    local_b0 = v8;
    local_b8 = v9;
    if (v8 == 0) {
        return;
    }
    v10 = *(float_u *)(v8 + 128);
    if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
        v11 = *(float_u *)(v8 + 132);
        if (!f32_unordered(v11, 0.0f) && !f32_lessgreater(v11, 0.0f)) {
            v12 = *(float_u *)(v8 + 136);
            if (!f32_unordered(v12, 0.0f) && !f32_lessgreater(v12, 0.0f)) {
                if (v9 == 0) {
                    return;
                }
                v13 = *(float_u *)(v9 + 128);
                if (!f32_unordered(v13, 0.0f) && !f32_lessgreater(v13, 0.0f)) {
                    v14 = *(float_u *)(v9 + 132);
                    if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
                        v15 = *(float_u *)(v9 + 136);
                        if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                            return;
                        }
                    }
                }
            }
        }
    }
    shadow_3 = 0;
    if ((int32_t)a2->f0x460_32 < 1) {
        return;
    }
    v16 = (void *)a2 + 100;
    v17 = v7;
    v18 = 0;
    do {
        if (!(a2->f0x468_f32 >= v16->f0x1c_f32)) goto continue_b58;
        v19 = this->f0x2c_32;
        v20 = this->f0x30_32;
        local_f4 = v19;
        if (v19 != (uint32_t)v20) {
            v21 = v19;
        } else {
            if (v19 != 0) {
                v22 = v19 << 1;
            } else {
                v22 = 1;
            }
            if (v20 >= v22) {
                v21 = v19;
            } else {
                if (v22 == 0) {
                    v23 = 0;
                } else {
                    v23 = sub_1402c4250((int64_t)v22 * 208, 16) /* likely */;
                }
                v24 = this->f0x2c_32;
                if (v24 < 1) {
                    v25 = (void *)this + 56;
                } else {
                    v26 = v23;
                    v27 = v24;
                    do {
                        if (v26 != 0) {
                            v28 = v26 - v23 + this->f0x38_64;
                            *(uint128_u *)v26 = *(uint128_u *)v28;
                            *(uint128_u *)(v26 + 16) = *(uint128_u *)(v28 + 16);
                            *(uint128_u *)(v26 + 32) = *(uint128_u *)(v28 + 32);
                            *(uint128_u *)(v26 + 48) = *(uint128_u *)(v28 + 48);
                            *(uint128_u *)(v26 + 64) = *(uint128_u *)(v28 + 64);
                            *(uint128_u *)(v26 + 80) = *(uint128_u *)(v28 + 80);
                            *(uint128_u *)(v26 + 96) = *(uint128_u *)(v28 + 96);
                            *(uint128_u *)(v26 + 112) = *(uint128_u *)(v28 + 112);
                            *(uint128_u *)(v26 + 128) = *(uint128_u *)(v28 + 128);
                            *(uint128_u *)(v26 + 144) = *(uint128_u *)(v28 + 144);
                            *(uint128_u *)(v26 + 160) = *(uint128_u *)(v28 + 160);
                            *(uint128_u *)(v26 + 176) = *(uint128_u *)(v28 + 176);
                            *(uint128_u *)(v26 + 192) = *(uint128_u *)(v28 + 192);
                        }
                        v26 = v26 + 208;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                    v25 = (void *)this + 56;
                }
                v29 = *(uint64_u *)v25;
                if (v29 != 0) {
                    if (this->f0x40_8 != 0) {
                        sub_1402c4290(v29);
                    }
                    *(uint64_u *)v25 = 0;
                }
                v17 = shadow_0;
                *(uint64_u *)v25 = v23;
                v21 = local_f4;
                this->f0x40_8 = 1;
                this->f0x30_32 = v22;
            }
            a2 = (struct s_1402b3c00_1 *)shadow_1;
        }
        this->f0x2c_32 = this->f0x2c_32 + 1;
        v30 = (void *)v16 - 84;
        v31 = local_f8;
        v32 = (struct s_1402b3c00_35 *)local_e0;
        v33 = (void *)((int64_t)v21 * 208 + this->f0x38_64);
        local_bc = 0;
        local_cc = 0;
        *(uint32_u *)(v33 + 176) = v31;
        *(uint32_u *)(v33 + 180) = v17;
        *(ptr_u *)(v33 + 160) = v30;
        v34 = *(float_u *)((void *)v16 - 36) + *(float_u *)((void *)v16 - 4) - v32->f0x40_f32;
        v35 = *(float_u *)((void *)v16 - 32) + v16->f0x0_f32 - v32->f0x44_f32;
        v36 = *(float_u *)((void *)v16 - 28) + v16->f0x4_f32 - v32->f0x48_f32;
        v37 = (struct s_1402b3c00_36 *)local_e8;
        v38 = *(float_u *)((void *)v16 - 52) + v16->f0xc_f32;
        v39 = *(float_u *)((void *)v16 - 48) + v16->f0x10_f32;
        v40 = *(float_u *)((void *)v16 - 44) + v16->f0x14_f32;
        local_c8 = as_u32(v34);
        local_c4 = as_u32(v35);
        v41 = v38 - v37->f0x40_f32;
        v42 = v39 - v37->f0x44_f32;
        v43 = v40 - v37->f0x48_f32;
        local_c0 = as_u32(v36);
        v44 = shadow_2;
        local_d8 = as_u32(v41);
        local_d4 = as_u32(v42);
        local_d0 = as_u32(v43);
        sub_1402bc2a0(this, v33, v31, v17, v30, v44, local_f0, &local_c8, &local_d8);
        if (v16->f0xb8_8 == 0) {
            sub_1402bd500(this, shadow_2, local_e0, local_e8, local_b0, local_b8, local_f8, shadow_0, v30, v33, v21, &local_c8, &local_d8, local_f0);
        } else {
            if (v3 != NULL) {
                v3->f0x364_32 = v3->f0x364_32 + 1;
                v3->f0x2c4_f32 = v16->f0x20_f32 + v3->f0x2c4_f32;
                v3->f0x2cc_f32 = v16->f0x28_f32 + v3->f0x2cc_f32;
                v45 = v35 * v35 + v34 * v34 + v36 * v36;
                v3->f0x290_f32 = *(float_u *)((void *)v16 - 20) + v3->f0x290_f32;
                v3->f0x294_f32 = *(float_u *)((void *)v16 - 16) + v3->f0x294_f32;
                v3->f0x298_f32 = *(float_u *)((void *)v16 - 12) + v3->f0x298_f32;
                if (0.0f > v45) {
                    v46 = sqrtf(v45, v33) /* likely */;
                } else {
                    v46 = (uint128_t)as_u32(f32_sqrt(v45));
                }
                v3->f0x360_f32 = as_f32((uint32_t)v46) + v3->f0x360_f32;
            }
            if (v4 != NULL) {
                v4->f0x364_32 = v4->f0x364_32 + 1;
                v4->f0x2c4_f32 = v16->f0x20_f32 + v4->f0x2c4_f32;
                v4->f0x2cc_f32 = v16->f0x28_f32 + v4->f0x2cc_f32;
                v47 = v42 * v42 + v41 * v41 + v43 * v43;
                v4->f0x290_f32 = *(float_u *)((void *)v16 - 20) + v4->f0x290_f32;
                v48 = *(float_u *)((void *)v16 - 16) + v4->f0x294_f32;
                v4->f0x294_f32 = v48;
                v4->f0x298_f32 = *(float_u *)((void *)v16 - 12) + v4->f0x298_f32;
                if (0.0f > v47) {
                    v49 = sqrtf(v47, v48) /* likely */;
                } else {
                    v49 = (uint128_t)as_u32(f32_sqrt(v47));
                }
                v4->f0x360_f32 = as_f32((uint32_t)v49) + v4->f0x360_f32;
            }
        }
        v18 = shadow_3;
        v17 = shadow_0;
    continue_b58:
        v50 = v18 + 1;
        shadow_3 = v50;
        v16 = (void *)v16 + 272;
        v18 = v50;
    } while (v18 < (int32_t)a2->f0x460_32);
    return;
}
