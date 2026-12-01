/* class_141cfe900::vf212 @ 0x1409b1de0
 * name: class_141cfe900::vf212 (vtable); C name class_141cfe900__vf212
 * 388 bytes, 1 blocks, 73 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141cfe900 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141cfe900 vtable_141cfe900 [code]
 *   slot 212 of 0x141cfefb8 vtable_141cfefb8 [code]
 * interface:
 *   signature: void class_141cfe900__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b83a2, through class_141cfe248::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141cfe900; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_32, f0x2c4_32, f0x2c8_32, f0x2cc_32, f0x2d0_32, f0x2d4_32, f0x2d8_32, f0x2dc_32, f0x2e4_8, f0x2e8_64 */

struct s_1409b1de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1de0_1) == 144, "");

struct s_1409b1de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1de0_32) == 72, "");

// 0x1409b1de0 class_141cfe900__vf212 (388 bytes)
// likely: that there is no result (heuristic)
void class_141cfe900__vf212(struct class_141cfe900 *this, struct s_1409b1de0_1 *a2)
{
    struct s_1409b1de0_32 *v1, *v4, *v5, *v6, *v8, *v10, *v11, *v14, *v15, *v17, *v19, *v21, *v23;
    float v2, v3, v7, v13, v16, v18, v22;
    uint32_t v9, v12, v20;
    uint8_t v24;

    v1 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v2 = this->f0x2cc_f32 * 0.02f;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v1->f0x1c_f32 = v2;
    v3 = this->f0x2d8_f32;
    v4 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v4->f0x10_32 = v4->f0x10_32 + 1;
    v4->f0x40_f32 = v3 * 0.0004f * v3;
    v5 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v5->f0x10_32 = v5->f0x10_32 + 1;
    v5->f0x24_32 = 0;
    v6 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v7 = this->f0x2d4_f32 * 0.02f;
    v6->f0x10_32 = v6->f0x10_32 + 1;
    v6->f0x28_f32 = v7;
    v8 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v9 = this->f0x2c8_32;
    v8->f0x10_32 = v8->f0x10_32 + 1;
    v8->f0x30_32 = v9;
    v10 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v10->f0x10_32 = v10->f0x10_32 + 1;
    v10->f0x44_32 = 0;
    v11 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v12 = this->f0x2c0_32;
    v11->f0x10_32 = v11->f0x10_32 + 1;
    v11->f0x38_32 = v12;
    v13 = this->f0x2cc_f32 - this->f0x2d0_f32;
    v14 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v14->f0x20_f32 = v13 * 0.02f;
    v15 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v16 = this->f0x2d4_f32 * 0.02f;
    v15->f0x10_32 = v15->f0x10_32 + 1;
    v15->f0x2c_f32 = 1.0f / v16;
    v17 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v18 = this->f0x2dc_f32 * 0.02f;
    v17->f0x10_32 = v17->f0x10_32 + 1;
    v17->f0x18_f32 = 1.0f / v18;
    v19 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v20 = this->f0x2c4_32;
    v19->f0x10_32 = v19->f0x10_32 + 1;
    v19->f0x34_32 = v20;
    v21 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v22 = this->f0x2dc_f32 * 0.02f;
    v21->f0x10_32 = v21->f0x10_32 + 1;
    v21->f0x14_f32 = v22;
    v23 = (struct s_1409b1de0_32 *)this->f0x2e8_64;
    v24 = this->f0x2e4_8 & 1;
    v23->f0x10_32 = v23->f0x10_32 + 1;
    v23->f0x3c_8 = v24;
    a2->f0x88_64 = this->f0x2e8_64;
    a2->f0x38_32 = 2;
    return;
}
