/* class_141c7ad58::vf98 @ 0x1406f6f10
 * name: class_141c7ad58::vf98 (vtable); C name class_141c7ad58__vf98
 * 407 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f6f29 sub_1406018a0
 *   0x1406f6f84 sub_14038bc00
 *   0x1406f7035 sqrt (import)
 * tail calls:
 *   class_141b852b0::vf98
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c7ad58 (slot 98, overrides class_141b852b0::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: v128@xmm0 class_141c7ad58__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x248_32, f0x288_64, f0x35c_8 */

struct s_1406f6f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f6f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6f10_32) == 88, "");

struct s_1406f6f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f6f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6f10_33) == 136, "");

struct s_1406f6f10_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f6f10_34) == 24, "");

// 0x1406f6f10 class_141c7ad58__vf98 (407 bytes)
// likely: the result (heuristic)
uint128_t class_141c7ad58__vf98(struct class_141c7ad58 *this)
{
    struct s_1406f6f10_32 *v1;
    uint64_t v2;
    struct s_1406f6f10_33 *v3;
    void *v4, *v5;
    struct s_1406f6f10_34 *v6;
    float v7, v8, v9, v10, v11, v14, v15, v16, v17;
    uint128_t v12;
    double v13;
    uint8_t local_38[32];

    v1 = (struct s_1406f6f10_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return class_141b852b0__vf98((struct class_141b852b0 *)this);
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406f6f10_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return class_141b852b0__vf98((struct class_141b852b0 *)this);
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1406f6f10_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return class_141b852b0__vf98((struct class_141b852b0 *)this);
            }
        }
    }
    if ((this->f0x35c_8 & 2) == 0) {
        return class_141b852b0__vf98((struct class_141b852b0 *)this);
    }
    v4 = (void *)this + 208;
    v5 = (void *)this + 832;
    v6 = (struct s_1406f6f10_34 *)sub_14038bc00(v5, local_38, v4);
    v7 = v6->f0x4_f32;
    v8 = v6->f0x8_f32;
    v9 = (v6->f0xc_f32 - v6->f0x0_f32) * 0.5f;
    v10 = (v6->f0x10_f32 - v7) * 0.5f;
    v11 = (v6->f0x14_f32 - v8) * 0.5f;
    this->f0xa4_f32 = v9 + v6->f0x0_f32;
    this->f0xa8_f32 = v10 + v7;
    this->f0xac_f32 = v11 + v8;
    this->f0xb0_f32 = v9;
    this->f0xb4_f32 = v10;
    this->f0xb8_f32 = v11;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v10 * v10 + v9 * v9 + v11 * v11));
    if (0.0 > as_f64((uint64_t)v12)) {
        v13 = as_f64((uint64_t)sqrt(v5, local_38, v4, v8) /* likely */);
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2(v12));
    }
    this->f0xbc_f32 = (float)v13;
    v14 = this->f0x248_f32;
    v15 = v14 * this->f0xb4_f32;
    v16 = v14 * this->f0xb8_f32;
    this->f0xb0_f32 = v14 * this->f0xb0_f32;
    this->f0xb4_f32 = v15;
    this->f0xb8_f32 = v16;
    v17 = this->f0xbc_f32 * this->f0x248_f32;
    this->f0xbc_f32 = v17;
    return (uint128_t)as_u32(v17);
}
