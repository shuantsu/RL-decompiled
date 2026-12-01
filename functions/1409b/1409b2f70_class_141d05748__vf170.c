/* class_141d05748::vf170 @ 0x1409b2f70
 * name: class_141d05748::vf170 (vtable); C name class_141d05748__vf170
 * 171 bytes, 1 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141d05748 (slot 170, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 170 of 0x141d05748 vtable_141d05748 [code]
 * interface:
 *   signature: void class_141d05748__vf170(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf169 at 0x1409b78f5, through class_141d04710::vf170 (vf170_DumpTempAllocsToFile)
 */
struct class_141d05748; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_32, f0x2cc_32, f0x2d0_32, f0x2d4_8, f0x2d8_64 */

struct s_1409b2f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2f70_1) == 144, "");

struct s_1409b2f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2f70_32) == 37, "");

// 0x1409b2f70 class_141d05748__vf170 (171 bytes)
// likely: that there is no result (heuristic)
void class_141d05748__vf170(struct class_141d05748 *this, struct s_1409b2f70_1 *a2)
{
    struct s_1409b2f70_32 *v1, *v3, *v5, *v7, *v10;
    uint32_t v2, v8;
    float v4, v6;
    uint8_t v9;

    v1 = (struct s_1409b2f70_32 *)this->f0x2d8_64;
    v2 = this->f0x2c8_32;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v1->f0x14_32 = v2;
    v3 = (struct s_1409b2f70_32 *)this->f0x2d8_64;
    v4 = this->f0x2cc_f32 * 0.02f;
    v3->f0x10_32 = v3->f0x10_32 + 1;
    v3->f0x18_f32 = v4;
    v5 = (struct s_1409b2f70_32 *)this->f0x2d8_64;
    v6 = this->f0x2cc_f32 * 0.02f;
    v5->f0x10_32 = v5->f0x10_32 + 1;
    v5->f0x20_f32 = 1.0f / v6;
    v7 = (struct s_1409b2f70_32 *)this->f0x2d8_64;
    v8 = this->f0x2d0_32;
    v7->f0x10_32 = v7->f0x10_32 + 1;
    v7->f0x1c_32 = v8;
    v9 = this->f0x2d4_8;
    v10 = (struct s_1409b2f70_32 *)this->f0x2d8_64;
    v10->f0x10_32 = v10->f0x10_32 + 1;
    v10->f0x24_8 = v9 == 1;
    a2->f0x88_64 = this->f0x2d8_64;
    a2->f0x38_32 = 1;
    return;
}
