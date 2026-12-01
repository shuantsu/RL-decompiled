/* class_141c7ad58::vf106 @ 0x1406e8a60
 * name: class_141c7ad58::vf106 (vtable); C name class_141c7ad58__vf106
 * 1317 bytes, 48 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e8b50 class_141b852b0::vf106
 *   0x1406e8be5 sub_1406d19d0
 *   0x1406e8bf1 sub_1406e89d0
 *   0x1406e8c20 sub_1406d1110
 *   0x1406e8c8f sub_1406e8270
 *   0x1406e8cc4 sub_1406d8ad0
 *   0x1406e8ce8 sub_1404649f0
 *   0x1406e8eb4 sqrt (import)
 * tail calls:
 *   class_141b852b0::vf106
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141c7ad58 (slot 106, overrides class_141b852b0::vf106) [likely]
 * vtable slots:
 *   slot 106 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: i64@rax class_141c7ad58__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e8a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct class_1197 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a60_1) == 72, "");

struct s_1406e8a60_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a60_3) == 12, "");

struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x288_64 */

struct s_1406e8a60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a60_2) == 12, "");

struct s_1406e8a60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[72];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[12];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint8_t _pad_0xe8[88];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint8_t _pad_0x148[32];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[364];
            uint32_t f0x2d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a60_32) == 732, "");

struct s_1406e8a60_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a60_33) == 12, "");

struct s_1406e8a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8a60_34) == 208, "");

// 0x1406e8a60 class_141c7ad58__vf106 (1317 bytes)
// likely: the result (heuristic)
uint64_t class_141c7ad58__vf106(struct class_141c7ad58 *this, struct s_1406e8a60_1 *a2, struct s_1406e8a60_2 *a3, struct s_1406e8a60_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1406e8a60_32 *v1;
    struct s_1406e8a60_33 *v2;
    float v3, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30, v32,
        v34, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47;
    uint32_t v4, v7, v8, v9, v19, v23, v35;
    uint64_t v10, v20, v21, v48;
    struct s_1406e8a60_34 *v22;
    uint128_t v31, v33, v40;
    double v41;
    uint8_t local_1e8[16];
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint8_t local_158[108];
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = (struct s_1406e8a60_32 *)this->f0x288_64;
    v2 = (struct s_1406e8a60_33 *)a5;
    if (v1 == NULL) {
        return class_141b852b0__vf106((struct class_141b852b0 *)this, a2, a3, a4, a5, a6) /* likely */;
    }
    v3 = v2->f0x0_f32;
    if (f32_unordered(v3, 0.0f)) {
        v4 = 0;
    } else if (f32_lessgreater(v3, 0.0f)) {
        v4 = 0;
    } else {
        v5 = v2->f0x4_f32;
        if (f32_unordered(v5, 0.0f)) {
            v4 = 0;
        } else if (f32_lessgreater(v5, 0.0f)) {
            v4 = 0;
        } else {
            v6 = v2->f0x8_f32;
            if (f32_unordered(v6, 0.0f)) {
                v4 = 0;
            } else if (!f32_lessgreater(v6, 0.0f)) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
    }
    if ((v1->f0x144_32 == 0 || v4 != 0) && (v1->f0x140_32 == 0 || v4 == 0)) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    v8 = a6;
    if (this->f0x90_64 == 0 || v7 == 0 || (v8 & 0x20100) != 0) {
        if (v1->f0xb8_32 == 0 || v1->f0x168_32 != 0) {
            v9 = 0;
            return v9 == 0;
        }
        local_1a0 = (uint64_t)this;
        v10 = *(uint64_u *)v1->f0x60_64 + 88;
        local_198 = (uint64_t)v1;
        local_188 = v10;
        local_190 = v1->f0x2d8_32;
        if (v4 == 0) {
            sub_1406d1110(&local_178, a4, a3, v2, v8, &local_1a0, a2);
            v11 = as_f32(local_c0);
            v12 = as_f32(local_bc);
            v13 = as_f32(local_b8);
            v14 = v11 + v1->f0xdc_f32;
            v15 = v1->f0xd4_f32 - v12;
            v16 = v12 + v1->f0xe0_f32;
            *(float_u *)local_1e8 = v1->f0xd0_f32 - v11;
            v17 = v1->f0xd8_f32 - v13;
            *(float_u *)&local_1e8[12] = v14;
            v18 = v13 + v1->f0xe4_f32;
            *(float_u *)&local_1e8[4] = v15;
            *(float_u *)local_1d8 = v16;
            *(float_u *)&local_1e8[8] = v17;
            *(float_u *)&local_1d8[4] = v18;
            if ((uint32_t)sub_1406e8270(local_1e8, local_158, local_1a8) == 0) {
                v9 = 0;
            } else {
                v19 = v1->f0xc8_32;
                v20 = v1->f0xe0_64;
                v21 = v1->f0xb0_64;
                *(uint128_u *)local_1e8 = *(uint128_u *)&v1->f0xd0_32;
                *(uint64_u *)local_1d8 = v20;
                *(uint64_u *)local_1c8 = 0;
                local_1c0 = v19;
                v9 = (uint32_t)sub_1406d8ad0(v21, local_1e8, &local_178);
            }
            if (v9 == 0) goto L_b33;
            v22 = *(ptr_u *)local_178;
        } else {
            sub_1406d19d0(&local_178, a4, a3, v8, &local_1a0, a2);
            v23 = (uint32_t)sub_1406e89d0((void *)v1 + 176, &local_178);
            if (v23 == 0) {
                v9 = v23;
                goto L_b33;
            }
            v22 = *(ptr_u *)local_178;
            v9 = v23;
        }
        sub_1404649f0((void *)v22 + 208, local_1e8);
        v24 = as_f32(local_e4);
        v25 = as_f32(local_e8);
        v26 = as_f32(local_ec);
        v27 = *(float_u *)local_1d8 * v25 + *(float_u *)local_1e8 * v26 + *(float_u *)local_1c8 * v24 + as_f32(local_1b8) * 0.0f;
        v28 = *(float_u *)&local_1d8[4] * v25 + *(float_u *)&local_1e8[4] * v26 + *(float_u *)&local_1c8[4] * v24 + as_f32(local_1b4) * 0.0f;
        v29 = as_f32(local_1d0) * v25 + *(float_u *)&local_1e8[8] * v26 + as_f32(local_1c0) * v24 + as_f32(local_1b0) * 0.0f;
        v30 = v28 * v28 + v27 * v27 + v29 * v29;
        if (!(v30 > 1e-8f)) {
            v31 = 0;
            v32 = 0.0f;
            v33 = 0;
        } else {
            v34 = 1.0f / f32_sqrt(v30);
            v31 = insert128(0x3f800000, as_u32(v34 * v27), 0, 32);
            v32 = v34 * v29;
            v33 = insert128(0x3f800000, as_u32(v34 * v28), 0, 32);
        }
        if (0.0f > v22->f0xcc_f32) {
            v31 = v31 ^ 0x80000000;
            v33 = v33 ^ 0x80000000;
            v32 = as_f32(as_u32(v32) ^ 0x80000000);
        }
        a2->f0x1c_64 = v_shuffle32x4(v31, v33, 0, 4, 1, 5);
        a2->f0x24_f32 = v32;
    L_b33:
        if (v9 != 1) {
            return v9 == 0;
        }
        v35 = a6 & 0x80000;
        a2->f0x8_64 = this->f0x90_64;
        a2->f0x40_64 = (uint64_t)this;
        if (v35 == 0) {
            v36 = a3->f0x4_f32 - a4->f0x4_f32;
            v37 = a3->f0x0_f32 - a4->f0x0_f32;
            v38 = a3->f0x8_f32 - a4->f0x8_f32;
            v39 = v36 * v36 + v37 * v37 + v38 * v38;
            v40 = v_fconvert32to64x2((uint64_t)as_u32(v39));
            if (0.0 > as_f64((uint64_t)v40)) {
                v41 = as_f64((uint64_t)sqrt(v40, v39) /* likely */);
            } else {
                v41 = as_f64((uint64_t)v_fsqrt64x2(v40));
            }
            v42 = (float)v41;
            v43 = 0.1f / v42;
            if (!(v43 > 0.1f)) {
                v43 = f32_min_x86(0.1f, 4.0f / v42);
            }
            v44 = a2->f0x28_f32 - v43;
        } else {
            v44 = a2->f0x28_f32;
        }
        if (0.0f > v44) {
            v45 = 0.0f;
        } else {
            v45 = f32_min_x86(v44, 1.0f);
        }
        a2->f0x28_f32 = v45;
        v46 = (a3->f0x4_f32 - a4->f0x4_f32) * v45 + a4->f0x4_f32;
        v47 = (a3->f0x8_f32 - a4->f0x8_f32) * v45 + a4->f0x8_f32;
        a2->f0x10_f32 = (a3->f0x0_f32 - a4->f0x0_f32) * v45 + a4->f0x0_f32;
        a2->f0x14_f32 = v46;
        a2->f0x18_f32 = v47;
        v48 = v9 == 0;
    } else {
        v48 = class_141b852b0__vf106((struct class_141b852b0 *)this, a2, a3, a4, v2, v8) /* likely */;
    }
    return v48;
}
