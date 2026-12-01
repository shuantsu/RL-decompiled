/* class_141d02c30::vf212 @ 0x1409b2890
 * name: class_141d02c30::vf212 (vtable); C name class_141d02c30__vf212
 * 297 bytes, 1 blocks, 54 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141d02c30 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141d02c30 vtable_141d02c30 [code]
 *   slot 212 of 0x141d032e8 vtable_141d032e8 [code]
 * interface:
 *   signature: void class_141d02c30__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b83a2, through class_141cfe248::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141d02c30; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_32, f0x2c4_32, f0x2c8_32, f0x2cc_32, f0x2d0_32, f0x2d4_32, f0x2d8_32, f0x2dc_32, f0x2e4_8, f0x2e8_32, f0x2f0_64 */

struct s_1409b2890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2890_1) == 144, "");

struct s_1409b2890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2890_32) == 60, "");

// 0x1409b2890 class_141d02c30__vf212 (297 bytes)
// likely: that there is no result (heuristic)
void class_141d02c30__vf212(struct class_141d02c30 *this, struct s_1409b2890_1 *a2)
{
    struct s_1409b2890_32 *v1, *v3, *v5, *v8, *v9, *v11, *v13, *v15, *v17, *v19;
    float v2, v4, v6, v7, v16;
    uint32_t v10, v12, v18, v20;
    uint8_t v14;

    v1 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v2 = this->f0x2dc_f32 * 0.02f;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v1->f0x14_f32 = v2;
    v3 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v4 = this->f0x2cc_f32 * 0.02f;
    v3->f0x10_32 = v3->f0x10_32 + 1;
    v3->f0x18_f32 = v4;
    v5 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v6 = this->f0x2d0_f32 * 0.02f;
    v5->f0x10_32 = v5->f0x10_32 + 1;
    v5->f0x1c_f32 = v6;
    v7 = this->f0x2d8_f32;
    v8 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v8->f0x10_32 = v8->f0x10_32 + 1;
    v8->f0x20_f32 = v7 * 0.0004f * v7;
    v9 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v10 = this->f0x2c4_32;
    v9->f0x10_32 = v9->f0x10_32 + 1;
    v9->f0x24_32 = v10;
    v11 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v12 = this->f0x2c0_32;
    v11->f0x10_32 = v11->f0x10_32 + 1;
    v11->f0x28_32 = v12;
    v13 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v14 = this->f0x2e4_8 & 1;
    v13->f0x10_32 = v13->f0x10_32 + 1;
    v13->f0x2c_8 = v14;
    v15 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v16 = this->f0x2d4_f32 * 0.02f;
    v15->f0x10_32 = v15->f0x10_32 + 1;
    v15->f0x30_f32 = v16;
    v17 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v18 = this->f0x2c8_32;
    v17->f0x10_32 = v17->f0x10_32 + 1;
    v17->f0x34_32 = v18;
    v19 = (struct s_1409b2890_32 *)this->f0x2f0_64;
    v20 = this->f0x2e8_32;
    v19->f0x10_32 = v19->f0x10_32 + 1;
    v19->f0x38_32 = v20;
    a2->f0x88_64 = this->f0x2f0_64;
    a2->f0x38_32 = 2;
    return;
}
