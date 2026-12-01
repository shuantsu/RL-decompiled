/* class_141c7c760::vf98 @ 0x1406f6b90
 * name: class_141c7c760::vf98 (vtable); C name class_141c7c760__vf98
 * 890 bytes, 20 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f6baa sub_1406018a0
 *   0x1406f6d2d sub_14038bc00
 *   0x1406f6eee sqrt (import)
 * tail calls:
 *   class_141b852b0::vf98
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c7c760 (slot 98, overrides class_141b852b0::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: v128@xmm0 class_141c7c760__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x288_64, f0x310_64, f0x318_32, f0x338_64 */

struct s_1406f6b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f6b90_33 * */
    uint8_t _pad_0x58[632];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6b90_32) == 728, "");

struct s_1406f6b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f6b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6b90_33) == 136, "");

struct s_1406f6b90_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6b90_34) == 28, "");

// 0x1406f6b90 class_141c7c760__vf98 (890 bytes)
// likely: the result (heuristic)
uint128_t class_141c7c760__vf98(struct class_141c7c760 *this)
{
    struct s_1406f6b90_32 *v1;
    uint64_t v2, v10, v11, v12, v22, v30;
    struct s_1406f6b90_33 *v3;
    float v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v32, v33, v34,
        v37, v39;
    uint8_t v13;
    uint128_t v14, v36, v38;
    int32_t v20, v31;
    void *v21;
    struct s_1406f6b90_34 *v29;
    double v35;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0;
    uint8_t local_c8[8];
    uint8_t local_b8[32];

    v1 = (struct s_1406f6b90_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return class_141b852b0__vf98((struct class_141b852b0 *)this);
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406f6b90_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return class_141b852b0__vf98((struct class_141b852b0 *)this);
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1406f6b90_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return class_141b852b0__vf98((struct class_141b852b0 *)this);
            }
        }
    }
    if ((int32_t)this->f0x318_32 < 1) {
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
    } else {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0.0f;
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = 0;
        do {
            if (*(uint8_t *)(this->f0x310_64 + v10) == 0) goto continue_b15;
            v21 = (void *)(this->f0x338_64 + v11);
            v22 = v12 + v1->f0x2d0_64;
            v23 = *(float_u *)(v22 + 144);
            v24 = *(float_u *)(v22 + 156);
            v25 = *(float_u *)(v22 + 160);
            v26 = *(float_u *)(v22 + 148);
            v27 = *(float_u *)(v22 + 164);
            v28 = *(float_u *)(v22 + 152);
            local_e0 = 1;
            local_f8 = as_u32(v23 - v24);
            local_ec = as_u32(v23 + v24);
            local_f4 = as_u32(v26 - v25);
            local_e8 = as_u32(v26 + v25);
            local_f0 = as_u32(v28 - v27);
            local_e4 = as_u32(v28 + v27);
            v29 = (struct s_1406f6b90_34 *)sub_14038bc00(&local_f8, local_b8, v21);
            if (v13 == 0) {
                if (v29->f0x18_8 != 0) {
                    v14 = *(uint128_u *)v29;
                    v13 = v29->f0x18_32;
                    v30 = v29->f0x10_64;
                    *(uint64_u *)local_c8 = v30;
                    v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5));
                    v16 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 2, 2, 6, 6));
                    v17 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7));
                    v18 = *(float_u *)local_c8;
                    v19 = as_f32((uint32_t)(v30 >> 32));
                }
            } else if (v29->f0x18_8 != 0) {
                v14 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v29->f0x0_f32)), 0, 32);
                v15 = f32_min_x86(v15, v29->f0x4_f32);
                v16 = f32_min_x86(v16, v29->f0x8_f32);
                v17 = f32_max_x86(v17, v29->f0xc_f32);
                v18 = f32_max_x86(v18, v29->f0x10_f32);
                v19 = f32_max_x86(v19, v29->f0x14_f32);
            }
        continue_b15:
            v31 = v20 + 1;
            v10 = v10 + 1;
            v11 = v11 + 64;
            v12 = v12 + 232;
            v20 = v31;
        } while (v20 < (int32_t)this->f0x318_32);
        v4 = v18;
        v5 = v15;
        v6 = v17;
        v7 = as_f32((uint32_t)v14);
        v8 = v19;
        v9 = v16;
    }
    v32 = (v4 - v5) * 0.5f;
    v33 = (v6 - v7) * 0.5f;
    v34 = (v8 - v9) * 0.5f;
    this->f0xa4_f32 = v33 + v7;
    this->f0xa8_f32 = v32 + v5;
    this->f0xac_f32 = v34 + v9;
    this->f0xb0_f32 = v33;
    this->f0xb4_f32 = v32;
    this->f0xb8_f32 = v34;
    v35 = (double)(v32 * v32 + v33 * v33 + v34 * v34);
    if (0.0 > v35) {
        v36 = sqrt(v35) /* likely */;
        v37 = (float)as_f64((uint64_t)v36);
        this->f0xbc_f32 = v37;
        return insert128(v36, as_u32(v37), 0, 32);
    }
    v38 = v_fsqrt64x2((uint128_t)as_u64(v35));
    v39 = (float)as_f64((uint64_t)v38);
    this->f0xbc_f32 = v39;
    return insert128(v38, as_u32(v39), 0, 32);
}
