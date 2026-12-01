/* class_141d5e630::vf98 @ 0x140b860a0
 * name: class_141d5e630::vf98 (vtable); C name class_141d5e630__vf98
 * 901 bytes, 16 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b860d8 sub_140b87b50
 *   0x140b86314 sub_14038bc00
 *   0x140b86407 sqrt (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d5e630 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x288_32, f0x28c_32, f0x2a0_64, f0x2a8_32 */

struct s_140b860a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b860a0_32) == 764, "");

struct s_140b860a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b860a0_33) == 24, "");

// 0x140b860a0 class_141d5e630__vf98 (901 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf98(struct class_141d5e630 *this)
{
    uint64_t r9; // = r9 at entry
    struct s_140b860a0_32 *v1;
    int32_t v2, v5;
    uint64_t v3, v6, v7, v14, v17, v18;
    uint32_t v4, v20, v27;
    uint128_t v8, v15, v28, v43;
    float v9, v10, v11, v12, v13, v19, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v37,
        v38, v39, v40, v41, v42;
    void *v16, *v35;
    struct s_140b860a0_33 *v36;
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint8_t local_c0[4];
    uint8_t local_b8[16];
    uint8_t local_a0[4];

    v1 = (struct s_140b860a0_32 *)this->f0x40_64;
    if (this->f0x2a8_32 != this->f0x28c_32 * this->f0x288_32) {
        sub_140b87b50(this);
        r9 = __clobbered_r9;
    }
    v2 = this->f0x28c_32;
    v3 = (r9 & 0xffffffffffffff00) | 0;
    *(uint8_t *)local_c0 = 0;
    *(uint32_u *)&local_d8[12] = 0;
    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[4] = 0;
    *(uint32_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[4] = 0;
    *(uint32_u *)&local_d8[8] = 0;
    v4 = v1->f0x2f8_32;
    if (v2 >= 1) {
        v5 = this->f0x288_32;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = (uint32_t)v2;
        do {
            if (v5 < 1) goto continue_b10;
            v15 = v_sitof32x4((uint128_t)(uint32_t)(v6 + v4));
            v16 = (void *)(this->f0x2a0_64 + v7);
            v17 = 0;
            v18 = (uint32_t)v5;
            do {
                v19 = *(float_u *)(v16 + 8);
                v20 = v17 + v4;
                v21 = *(float_u *)(v16 + 4);
                v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6)) - v19;
                *(uint8_t *)local_a0 = 1;
                v23 = as_f32((uint32_t)v15) + v19;
                *(float_u *)&local_b8[4] = v22;
                v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)v20)) + v19;
                *(float_u *)&local_b8[12] = v24;
                v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17)) - v19;
                v26 = *(float_u *)v16;
                *(float_u *)&local_b8[8] = v26;
                *(float_u *)local_b8 = v25;
                if ((uint8_t)v3 == 0) {
                    v8 = *(uint128_u *)local_b8;
                    v27 = *(uint32_u *)local_a0;
                    *(uint32_u *)local_c0 = v27;
                    v28 = v_shuffle32x4(insert128(v15, as_u32(v23), 0, 32), (uint128_t)as_u32(v21), 0, 4, 1, 5);
                    *(uint64_u *)local_c8 = v28;
                    v12 = *(float_u *)local_c8;
                    *(uint128_u *)local_d8 = v8;
                    v3 = v27;
                    v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5));
                    v10 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6));
                    v11 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7));
                    v13 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 5, 5));
                } else {
                    v29 = f32_min_x86(as_f32((uint32_t)v8), v25);
                    v30 = f32_min_x86(v9, v22);
                    v31 = f32_min_x86(v10, v26);
                    v32 = f32_max_x86(v11, v24);
                    v33 = f32_max_x86(v12, v23);
                    v34 = f32_max_x86(v13, v21);
                    *(float_u *)local_d8 = v29;
                    *(float_u *)&local_d8[4] = v30;
                    *(float_u *)&local_d8[8] = v31;
                    *(float_u *)&local_d8[12] = v32;
                    *(float_u *)local_c8 = v33;
                    *(float_u *)&local_c8[4] = v34;
                    v8 = insert128(v8, as_u32(v29), 0, 32);
                    v9 = v30;
                    v10 = v31;
                    v11 = v32;
                    v12 = v33;
                    v13 = v34;
                }
                v16 = v16 + 12;
                v17 = v20;
                v18 = v18 - 1;
            } while (v18 != 0);
        continue_b10:
            v6 = (uint32_t)v6 + v4;
            v7 = v7 + (int64_t)v5 * 12;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v35 = (void *)this + 208;
    v36 = (struct s_140b860a0_33 *)sub_14038bc00(local_d8, local_b8, v35);
    v37 = v36->f0x0_f32 - 1.0f;
    v38 = v36->f0x4_f32 - 1.0f;
    v39 = v36->f0x8_f32 - 1.0f;
    v40 = (v36->f0xc_f32 + 1.0f - v37) * 0.5f;
    v41 = (v36->f0x10_f32 + 1.0f - v38) * 0.5f;
    v42 = (v36->f0x14_f32 + 1.0f - v39) * 0.5f;
    this->f0xa4_f32 = v37 + v40;
    this->f0xa8_f32 = v38 + v41;
    this->f0xac_f32 = v39 + v42;
    this->f0xb0_f32 = v40;
    this->f0xb4_f32 = v41;
    this->f0xb8_f32 = v42;
    v43 = v_fconvert32to64x2((uint64_t)as_u32(v41 * v41 + v40 * v40 + v42 * v42));
    if (0.0 > as_f64((uint64_t)v43)) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(local_d8, local_b8, v35, v3) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2(v43));
    return;
}
