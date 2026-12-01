/* class_141cdc0e8::vf96 @ 0x1408abc70
 * name: class_141cdc0e8::vf96 (vtable); C name class_141cdc0e8__vf96
 * 1893 bytes, 53 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408abd6d sub_1408bc490
 *   0x1408abd96 sinf (import)
 *   0x1408abdce cosf (import)
 *   0x1408abdfb sub_1403747c0
 *   0x1408ac1d6 sub_1408bc490
 *   0x1408ac210 sinf (import)
 *   0x1408ac249 cosf (import)
 *   0x1408ac274 sub_1403747c0
 *   0x1408ac2eb sub_1403a9c70
 *   0x1408ac2fd (indirect)
 * structure: 26 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1424fc0f8 g_1424fc0f8 read 8
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 * class: class_141cdc0e8 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: i32@rax class_141cdc0e8__vf96(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdc0e8::vf85 at 0x1408b16b6, through class_141cdc0e8::vf96
 */
struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32, f0xa0_32, f0x10d_8, f0x118_32, f0x138_32, f0x13c_32, f0x140_32, f0x164_32, f0x168_32, f0x16c_32, f0x170_32, f0x170_64, f0x174_32, f0x178_32 */

struct s_1408abc70_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_2) == 12, "");

struct s_1408abc70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_1) == 12, "");

struct s_1408abc70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_32) == 12, "");

struct s_1408abc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408abc70_37 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1408abc70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_33) == 648, "");

struct s_1408abc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_34) == 336, "");

struct s_1408abc70_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408abc70_35) == 12, "");

struct s_1408abc70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_36) == 12, "");

struct s_1408abc70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abc70_37) == 8, "");

// 0x1408abc70 class_141cdc0e8__vf96 (1893 bytes)
// likely: the result (heuristic)
int32_t class_141cdc0e8__vf96(struct class_141cdc0e8 *this, struct s_1408abc70_1 *a2, struct s_1408abc70_2 *a3, int32_t a4, uint64_t a5)
{
    float v1, v3, v4, v5, v12, v29, v30, v31, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v57, v58,
        v63, v64;
    uint128_t v2, v6, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v48, v52;
    uint32_t v7, v9, v10, v53, v55, v56;
    struct s_1408abc70_32 *v8;
    struct s_1408abc70_33 *v11;
    struct s_1408abc70_35 *v13;
    uint8_t v15;
    uint64_t v16, v61, v62;
    struct s_1408abc70_36 *v54;
    struct s_1408abc70_37 *v59;
    void *v60;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (!(this->f0x140_f32 > 0.0f)) {
        v1 = 0.0f;
    } else {
        if (0.0001f > as_f32(a3->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a3->f0x4_32 & 0x7fffffff)) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)a3->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v1 = 0.0f;
                goto L_b8;
            }
        }
        if (0.0001f > as_f32(a2->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a2->f0x4_32 & 0x7fffffff)) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)a2->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v1 = 0.0f;
                goto L_b8;
            }
        }
        sub_1408bc490(a3, a2, local_118, shadow_0);
        v1 = this->f0x140_f32 * 0.017453292f;
        v2 = (uint128_t)as_u32(f32_max_x86(*(float_u *)shadow_0 - v1, 0.0f) * 0.5f);
        v3 = as_f32((uint32_t)sinf(v2) /* likely */);
        v4 = *(float_u *)&local_118[4] * v3;
        *(float_u *)local_e8 = *(float_u *)local_118 * v3;
        v5 = *(float_u *)&local_118[8] * v3;
        *(float_u *)&local_e8[4] = v4;
        *(float_u *)&local_e8[8] = v5;
        v6 = cosf(v2, v5, v4) /* likely */;
        v7 = a3->f0x8_32;
        *(uint32_u *)&local_e8[12] = v6;
        *(uint64_u *)local_108 = a3->f0x0_64;
        *(uint32_u *)&local_108[8] = v7;
        v8 = (struct s_1408abc70_32 *)sub_1403747c0(local_e8, &local_f8, local_108);
        a2->f0x0_64 = v8->f0x0_64;
        a2->f0x8_32 = v8->f0x8_32;
    }
L_b8:
    v9 = this->f0x118_32;
    if (((uint8_t)v9 & 8) == 0) {
        v10 = 0;
        return v10;
    }
    v11 = (struct s_1408abc70_33 *)a5;
    if (((uint8_t)v9 & 0x10) == 0) {
        this->f0x170_64 = a3->f0x0_64;
        v12 = as_f32(a3->f0x8_32);
        v13 = (void *)this + 368;
    } else {
        v14 = *(uint128_u *)&g_1424ff730;
        v15 = this->f0x10d_8;
        v16 = *(uint64_u *)(v11->f0x280_64 + 328) + ((int64_t)a4 << 5);
        v17 = *(uint128_u *)v16;
        v18 = *(uint128_u *)(v16 + 16);
        v19 = v_fmul32x4(v17, *(uint128_u *)&g_1424ff740);
        v20 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v_shuffle32x4(v18, v18, 3, 3, 7, 7));
        v21 = v_fmul32x4(v18 & *(uint128_u *)&g_1424ff6d0, v20);
        local_f8 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
        v22 = v_shuffle32x4(v19, v19, 0, 0, 4, 4);
        v23 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
        *(uint128_u *)local_108 = v22;
        *(uint128_u *)local_118 = v23;
        v24 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
        v25 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 6), local_f8), *(uint128_u *)&g_1424ff710);
        local_d8 = v24;
        v26 = *(uint128_u *)&g_1424ff720;
        v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 3, 2, 5, 4), v22), v14), v_fmul32x4(v21, v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 2, 3, 4, 5), v24), v26)), v25);
        v28 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v_shuffle32x4(v17, v17, 3, 2, 5, 4)), v14), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v17)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 2, 3, 4, 5)), v26)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710))) ^ v20) & *(uint128_u *)&g_1424ff6d0) ^ v20;
        if (v15 != 1) {
            if (v15 != 2) {
                v29 = 0.0f;
                v30 = 1.0f;
                v31 = 0.0f;
            } else {
                v29 = 0.0f;
                v31 = 1.0f;
                v30 = 0.0f;
            }
        } else {
            v29 = 1.0f;
            v30 = 0.0f;
            v31 = 0.0f;
        }
        if ((v9 & 1) != 0) {
            v29 = v29 * -1.0f;
            v31 = v31 * -1.0f;
            v30 = v30 * -1.0f;
        }
        v32 = v_fmul32x4(v19, *(uint128_u *)&g_1424ff740);
        *(uint32_u *)&local_e8[12] = 0x3f800000;
        v33 = insert128(*(uint128_u *)local_e8, as_u32(v29), 0, 32);
        v34 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v31), 0, 32);
        v35 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v30), 0, 32);
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        *(uint128_u *)local_e8 = v36;
        v37 = v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v36 & *(uint128_u *)&g_1424ff6d0);
        v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 3, 2, 5, 4), *(uint128_u *)local_108), v14), v_fmul32x4(v37, *(uint128_u *)local_118)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 3, 4, 5), local_d8), v26)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 6), local_f8), *(uint128_u *)&g_1424ff710));
        v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v_shuffle32x4(v32, v32, 3, 2, 5, 4)), v14), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v32)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle32x4(v32, v32, 2, 3, 4, 5)), v26)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v32, v32, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
        this->f0x170_32 = v39;
        v40 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
        this->f0x174_32 = v40;
        v41 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 2, 2, 6, 6));
        this->f0x178_f32 = v41;
        v42 = this->f0x170_f32;
        v43 = v42 * v42 + as_f32((uint32_t)v40) * as_f32((uint32_t)v40) + v41 * v41;
        if (f32_unordered(v43, 1.0f) || f32_lessgreater(v43, 1.0f)) {
            if (!(1e-8f > v43)) {
                v44 = 1.0f / f32_sqrt(v43);
                this->f0x170_64 = v_shuffle32x4((uint128_t)as_u32(v42 * v44), insert128(v40, as_u32(as_f32((uint32_t)v40) * v44), 0, 32), 0, 4, 1, 5);
                v12 = v41 * v44;
                v13 = (void *)this + 368;
            } else {
                this->f0x170_64 = 0;
                v12 = 0.0f;
                v13 = (void *)this + 368;
            }
        } else {
            v12 = this->f0x178_f32;
            this->f0x170_64 = this->f0x170_64;
            v13 = (void *)this + 368;
        }
    }
    v13->f0x8_32 = as_u32(v12);
    if (0.0001f > as_f32(v13->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(this->f0x174_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x178_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 0;
        }
    }
    if (0.0001f > as_f32(a2->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a2->f0x4_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)a2->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 0;
        }
    }
    sub_1408bc490(v13, a2, local_118, shadow_0);
    v45 = this->f0x138_f32 * 0.017453292f;
    v46 = this->f0x13c_f32 * 0.017453292f;
    v47 = *(float_u *)shadow_0;
    if (v47 > v45) {
        v48 = (uint128_t)as_u32(v45 * 0.5f);
        v49 = as_f32((uint32_t)sinf(v48) /* likely */);
        v50 = *(float_u *)&local_118[4] * v49;
        *(float_u *)local_e8 = *(float_u *)local_118 * v49;
        v51 = *(float_u *)&local_118[8] * v49;
        *(float_u *)&local_e8[4] = v50;
        *(float_u *)&local_e8[8] = v51;
        v52 = cosf(v48, v51, v50) /* likely */;
        v53 = v13->f0x8_32;
        *(uint32_u *)&local_e8[12] = v52;
        *(uint64_u *)local_108 = v13->f0x0_64;
        *(uint32_u *)&local_108[8] = v53;
        v54 = (struct s_1408abc70_36 *)sub_1403747c0(local_e8, &local_f8, local_108);
        a2->f0x0_64 = v54->f0x0_64;
        a2->f0x8_32 = v54->f0x8_32;
    }
    v55 = this->f0x118_32;
    v56 = v55 & 0x20;
    if (!(v47 > v46)) {
        if (v56 == 0 || !(v46 - v1 >= v47)) {
            v10 = 0;
            return v10;
        }
        v57 = this->f0x168_f32;
        if (!(0.99999f > v57)) {
            v10 = 0;
        } else if (f32_unordered(v57, 1.0f) || f32_lessgreater(v57, 1.0f)) {
            v58 = 1.0f - this->f0x164_f32;
            this->f0x168_32 = 0x3f800000;
            this->f0x16c_f32 = as_f32(as_u32(v58) & 0x7fffffff) * this->f0x9c_f32;
            v10 = 0;
        } else {
            v10 = 0;
        }
    } else {
        if (v56 == 0) {
            v10 = 1;
            return v10;
        }
        if (!(this->f0x168_f32 > 1e-5f)) {
            v10 = 1;
            return v10;
        }
        if (((uint8_t)v55 & 0x40) != 0) {
            v59 = (struct s_1408abc70_37 *)v11->f0x90_64;
            if (v59 != NULL) {
                v60 = (void *)v59->f0x0_64;
                v61 = *(uint64_u *)&g_1424fc0f8;
                *(ptr_u *)shadow_0 = this;
                v62 = *(uint64_u *)(v60 + 536);
                ((fn_t)v62)(v59, sub_1403a9c70(v59, v61, 0), shadow_0, 0) /* likely */;
            }
        }
        v63 = this->f0x168_f32;
        if (f32_unordered(v63, 0.0f) || f32_lessgreater(v63, 0.0f)) {
            v64 = 0.0f - this->f0x164_f32;
            this->f0x168_32 = 0;
            this->f0x16c_f32 = as_f32(as_u32(v64) & 0x7fffffff) * this->f0xa0_f32;
            v10 = 1;
        } else {
            v10 = 1;
        }
    }
    return v10;
}
