/* class_141c7ad58::vf105 @ 0x1406ede90
 * name: class_141c7ad58::vf105 (vtable); C name class_141c7ad58__vf105
 * 1226 bytes, 35 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406edf41 class_141b852b0::vf105
 *   0x1406edfb3 sub_1406d1110
 *   0x1406ee084 sub_1406ed8b0
 *   0x1406ee0d5 sub_1404649f0
 *   0x1406ee2db sub_140372d00
 * tail calls:
 *   class_141b852b0::vf105
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141c7ad58 (slot 105, overrides class_141b852b0::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: i32@rax class_141c7ad58__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x288_64 */

struct s_1406ede90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct class_1197 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ede90_1) == 72, "");

struct s_1406d19d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406ede90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ede90_3) == 12, "");

struct s_1406ede90_32 { /* likely: the fields this function accesses */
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
            uint8_t _pad_0x148[400];
            uint32_t f0x2d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ede90_32) == 732, "");

struct s_1406ede90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ede90_33) == 268, "");

// 0x1406ede90 class_141c7ad58__vf105 (1226 bytes)
// likely: the result (heuristic)
int32_t class_141c7ad58__vf105(struct class_141c7ad58 *this, struct s_1406ede90_1 *a2, struct s_1406d19d0_1 *a3, struct s_1406ede90_3 *a4, uint32_t a5)
{
    struct s_1406ede90_32 *v1;
    float v2, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30,
        v31, v32, v35, v36, v38, v39, v40, v41;
    uint32_t v3, v6, v7, v21;
    uint64_t v8, v22, v23, v42;
    void *v24;
    struct s_1406ede90_33 *v25, *v37;
    uint128_t v33, v34;
    uint8_t local_208[16];
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_c0;

    v1 = (struct s_1406ede90_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return class_141b852b0__vf105((struct class_141b852b0 *)this, a2, a3, a4, a5);
    }
    v2 = a4->f0x0_f32;
    if (f32_unordered(v2, 0.0f)) {
        v3 = 0;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v3 = 0;
    } else {
        v4 = a4->f0x4_f32;
        if (f32_unordered(v4, 0.0f)) {
            v3 = 0;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v3 = 0;
        } else {
            v5 = a4->f0x8_f32;
            if (f32_unordered(v5, 0.0f)) {
                v3 = 0;
            } else if (!f32_lessgreater(v5, 0.0f)) {
                v3 = 1;
            } else {
                v3 = 0;
            }
        }
    }
    v6 = a5;
    if ((v6 >> 17) & 1 || ((v1->f0x144_32 == 0 || v3 != 0) && (v1->f0x140_32 == 0 || v3 == 0))) {
        if (v1->f0xb8_32 == 0) {
            v7 = 0;
            return (uint64_t)(v7 == 0);
        }
        local_1c8 = (uint64_t)this;
        v8 = *(uint64_u *)v1->f0x60_64 + 88;
        local_1c0 = (uint64_t)v1;
        local_1b0 = v8;
        local_1b8 = v1->f0x2d8_32;
        sub_1406d1110(&local_1a8, a3, a3, a4, 0, &local_1c8, a2);
        v9 = as_f32(local_f0);
        v10 = as_f32(local_ec);
        v11 = as_f32(local_e8);
        v12 = as_f32(local_168);
        local_c0 = 0x47c35000;
        v13 = v1->f0xd4_f32 - v10;
        v14 = v9 + v1->f0xdc_f32;
        v15 = v10 + v1->f0xe0_f32;
        v16 = v1->f0xd8_f32 - v11;
        v17 = v11 + v1->f0xe4_f32;
        if (!(v12 >= v1->f0xd0_f32 - v9)) {
            v7 = 0;
            v18 = 100000.0f;
            v19 = as_f32(local_164);
        } else if (!(v14 >= v12)) {
            v7 = 0;
            v18 = 100000.0f;
            v19 = as_f32(local_164);
        } else {
            v19 = as_f32(local_164);
            if (!(v19 >= v13) || !(v15 >= v19)) {
                v7 = 0;
                v18 = 100000.0f;
            } else {
                v20 = as_f32(local_160);
                if (!(v20 >= v16) || !(v17 >= v20)) {
                    v7 = 0;
                    v18 = 100000.0f;
                } else {
                    v21 = v1->f0xc8_32;
                    v22 = v1->f0xe0_64;
                    v23 = v1->f0xb0_64;
                    *(uint128_u *)local_208 = *(uint128_u *)&v1->f0xd0_32;
                    *(uint64_u *)local_1f8 = v22;
                    *(uint64_u *)local_1e8 = 0;
                    local_1e0 = v21;
                    v7 = (uint32_t)sub_1406ed8b0(v23, local_208, &local_1a8);
                    v18 = as_f32(local_c0);
                    v12 = as_f32(local_168);
                    v19 = as_f32(local_164);
                }
            }
        }
        if (v7 == 0) {
            return (uint64_t)(v7 == 0);
        }
        v24 = (void *)local_1a8;
        v25 = *(ptr_u *)v24;
        sub_1404649f0((void *)v25 + 208, local_208);
        v26 = as_f32(local_11c);
        v27 = as_f32(local_118);
        v28 = as_f32(local_114);
        v29 = *(float_u *)local_208 * v26 + *(float_u *)local_1f8 * v27 + *(float_u *)local_1e8 * v28 + as_f32(local_1d8) * 0.0f;
        v30 = *(float_u *)&local_1f8[4] * v27 + *(float_u *)&local_208[4] * v26 + *(float_u *)&local_1e8[4] * v28 + as_f32(local_1d4) * 0.0f;
        v31 = as_f32(local_1f0) * v27 + *(float_u *)&local_208[8] * v26 + as_f32(local_1e0) * v28 + as_f32(local_1d0) * 0.0f;
        v32 = v30 * v30 + v29 * v29 + v31 * v31;
        if (!(v32 > 1e-8f)) {
            v33 = 0;
            v34 = 0;
            v35 = 0.0f;
        } else {
            v36 = 1.0f / f32_sqrt(v32);
            v33 = (uint128_t)as_u32(v29 * v36);
            v34 = (uint128_t)as_u32(v30 * v36);
            v35 = v31 * v36;
        }
        if (0.0f > v25->f0xcc_f32) {
            v33 = v33 ^ 0x80000000;
            v34 = v34 ^ 0x80000000;
            v35 = as_f32(as_u32(v35) ^ 0x80000000);
        }
        a2->f0x1c_64 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        a2->f0x24_f32 = v35;
        v37 = *(ptr_u *)v24;
        v38 = v27 * v18 + v19;
        v39 = v26 * v18 + v12;
        v40 = v28 * v18 + as_f32(local_160);
        v41 = v38 * v37->f0xe8_f32 + v39 * v37->f0xd8_f32 + v40 * v37->f0xf8_f32 + v37->f0x108_f32;
        a2->f0x10_64 = ((uint64_t)as_u32(v38 * v37->f0xe4_f32 + v39 * v37->f0xd4_f32 + v40 * v37->f0xf4_f32 + v37->f0x104_f32) << 32) | as_u32(v38 * v37->f0xe0_f32 + v39 * v37->f0xd0_f32 + v40 * v37->f0xf0_f32 + v37->f0x100_f32);
        a2->f0x18_f32 = v41;
        sub_140372d00((void *)a2 + 28, 1e-8f);
        a2->f0x8_64 = this->f0x90_64;
        a2->f0x40_64 = (uint64_t)this;
        v42 = v7 == 0;
    } else {
        v42 = class_141b852b0__vf105((struct class_141b852b0 *)this, a2, a3, a4, v6);
    }
    return v42;
}
