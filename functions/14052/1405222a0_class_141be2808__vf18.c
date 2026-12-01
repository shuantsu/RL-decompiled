/* class_141be2808::vf18 @ 0x1405222a0
 * name: class_141be2808::vf18 (vtable); C name class_141be2808__vf18
 * 1246 bytes, 18 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052238a sqrt (import)
 *   0x1405225a9 sub_140388610
 *   0x1405225b5 sub_140437600
 *   0x14052272e sub_140aa4250
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141be2808 (slot 18, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141be2808 vtable_141be2808 [code]
 *   slot 18 of 0x141be2980 vtable_141be2980 [code]
 *   slot 18 of 0x141be3310 vtable_141be3310 [code]
 *   slot 18 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 18 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: i32@rax class_141be2808__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2808; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32, f0x378_32 */

struct s_140aa4250_0; /* likely: accessed elsewhere (types.h) */

struct s_1405222a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405222a0_1) == 28, "");

struct s_1405222a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    union { uint32_t f0x260_32; float f0x260_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405222a0_32) == 612, "");

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

// 0x1405222a0 class_141be2808__vf18 (1246 bytes)
// likely: the result (heuristic)
int32_t class_141be2808__vf18(struct class_141be2808 *this, struct s_1405222a0_1 *a2, struct s_140aa4250_0 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v27, v28;
    uint128_t v11, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    double v12;
    struct s_1405222a0_32 *v23;
    uint32_t v26;
    uint64_t v29;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint64_t local_1b4;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0xb8_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    shadow_0 = as_u32(v1);
    v5 = this->f0xb0_f32;
    v6 = this->f0xb4_f32;
    shadow_1 = as_u32(v3);
    v7 = v3 - v5;
    shadow_3 = as_u32(v4);
    v8 = v4 - v6;
    local_1e8 = as_u32(v2);
    v9 = v2 - v1;
    v10 = v8 * v8 + v7 * v7 + v9 * v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    v13 = a2->f0x18_f32;
    v14 = (float)v12;
    if (!(v14 > v13)) {
        v15 = 0.0f;
    } else {
        v15 = f32_min_x86(1.0f / f32_sqrt((v13 + v14) * (v14 - v13)) * v13, 1.0f);
    }
    v16 = this->f0x378_f32;
    v17 = v13 * v16;
    if (!(v17 >= v14)) {
        v18 = as_f32(shadow_3);
        v19 = as_f32(shadow_1);
        v20 = as_f32(local_1e8);
        v21 = as_f32(shadow_0);
        v17 = v14;
    } else {
        if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
            if (!(1e-8f > v10)) {
                v22 = 1.0f / f32_sqrt(v10);
                v7 = v22 * v7;
                v9 = v22 * v9;
                v8 = v22 * v8;
            } else {
                v7 = 0.0f;
                v9 = 0.0f;
                v8 = 0.0f;
            }
        }
        v20 = a2->f0x8_f32;
        v18 = a2->f0x4_f32;
        v19 = a2->f0x0_f32;
        v7 = v13 * v7 * v16;
        v8 = v13 * v8 * v16;
        v9 = v13 * v9 * v16;
        v6 = v18 - v8;
        v5 = v19 - v7;
        v21 = v20 - v9;
        v15 = 1.0f;
    }
    v23 = (struct s_1405222a0_32 *)this->f0x10_64;
    v24 = this->f0x368_f32;
    if (v23 != NULL) {
        v25 = v23->f0x260_f32;
        if (v25 > 0.0f) {
            v24 = v25;
        }
    }
    v26 = a2->f0x14_32;
    local_158 = u128(0x3f800000, 0x0);
    local_1b4 = a2->f0xc_64;
    local_1bc = as_u32(v18 - v6);
    v27 = 1.0f / v17;
    local_1ac = v26;
    local_1d8 = 0x3f800000;
    local_1d0 = 0;
    *(uint32_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = 0;
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_178[12] = 0;
    local_1c0 = as_u32(v19 - v5);
    local_1b8 = as_u32(v20 - v21);
    local_1e4 = as_u32(v27 * v7);
    local_1e0 = as_u32(v27 * v8);
    local_1a8 = as_u32(v13);
    local_1dc = as_u32(v9 * v27);
    v28 = 1.0f / v15;
    v29 = sub_140437600(local_f8, sub_140388610(&local_1e4, local_148));
    v30 = *(uint128_u *)v29;
    v31 = *(uint128_u *)(v29 + 16);
    v32 = *(uint128_u *)(v29 + 32);
    v33 = *(uint128_u *)local_188;
    v34 = *(uint128_u *)local_178;
    v35 = *(uint128_u *)(v29 + 48);
    v36 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v28), 0, 32);
    v37 = v_shuffle32x4(v36, v36, 1, 0, 6, 7);
    v38 = insert128(v_shuffle32x4(v34, v34, 2, 0, 5, 7), as_u32(v28), 0, 32);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v37), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v39)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v37), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v39)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_1cc = as_u32(v5) ^ 0x80000000;
    local_1c8 = as_u32(v6) ^ 0x80000000;
    local_1c4 = as_u32(v21) ^ 0x80000000;
    local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v37), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v39)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v37), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v39)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    return sub_140aa4250(a3, &local_1cc, &local_138, &local_1d8, &local_1c0, &local_158, 0x3dcccccd, v24, 0);
}
