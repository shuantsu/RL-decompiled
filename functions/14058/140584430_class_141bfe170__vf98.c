/* class_141bfe170::vf98 @ 0x140584430
 * name: class_141bfe170::vf98 (vtable); C name class_141bfe170__vf98
 * 225 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405844f7 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141bfe170 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141bfe170 vtable_141bfe170 [code]
 * interface:
 *   signature: void class_141bfe170__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141bfe170; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x100_32, f0x104_32, f0x108_32, f0x258_64 */

struct s_140584430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584430_32) == 172, "");

struct s_140584430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584430_33) == 504, "");

// 0x140584430 class_141bfe170__vf98 (225 bytes)
// likely: that there is no result (heuristic)
void class_141bfe170__vf98(struct class_141bfe170 *this)
{
    struct s_140584430_32 *v1;
    float v2, v8;
    struct s_140584430_33 *v3;
    uint128_t v4, v10, v11;
    int32_t v5, v6;
    uint32_t v7, v9;

    v1 = (struct s_140584430_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        v2 = v1->f0xa8_f32;
    }
    v3 = (struct s_140584430_33 *)this->f0x258_64;
    if (v3 == NULL) {
        v4 = 0x3f800000;
    } else {
        v5 = v3->f0x1f4_32;
        v6 = v3->f0x1f0_32;
        v4 = v_sitof32x4((uint128_t)(uint32_t)(v6 >= v5 ? v6 : v5));
    }
    v7 = this->f0x108_32;
    v8 = as_f32((uint32_t)v4) * v2;
    v9 = this->f0x104_32;
    this->f0xa4_32 = this->f0x100_32;
    this->f0xa8_32 = v9;
    this->f0xac_32 = v7;
    this->f0xb0_f32 = v8;
    this->f0xb4_f32 = v8;
    this->f0xb8_f32 = v8;
    v10 = insert128(v4, as_u32(v8 * v8 * 3.0f), 0, 32);
    v11 = v_fconvert32to64x2((uint64_t)v10);
    if (0.0 > as_f64((uint64_t)v11)) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v11, v11, v10) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2(v11));
    return;
}
