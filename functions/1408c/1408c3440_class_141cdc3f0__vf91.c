/* class_141cdc3f0::vf91 @ 0x1408c3440
 * name: class_141cdc3f0::vf91 (vtable); C name class_141cdc3f0__vf91
 * 66 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdc3f0 (slot 91, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 91 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 91 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 91 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 91 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 91 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdc3f0__vf91(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c3440_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c3440_2) == 12, "");

struct class_141cdc3f0; /* likely: a class, its layout is in types.h; fields used here: f0x104_32, f0x108_32, f0x10c_32 */

// 0x1408c3440 class_141cdc3f0__vf91 (66 bytes)
// likely: the result (heuristic)
float class_141cdc3f0__vf91(struct class_141cdc3f0 *this, uint64_t a2, struct s_1408c3440_2 *a3)
{
    float v1;

    this->f0x104_f32 = a3->f0x0_f32 + this->f0x104_f32;
    this->f0x108_f32 = a3->f0x4_f32 + this->f0x108_f32;
    v1 = a3->f0x8_f32 + this->f0x10c_f32;
    this->f0x10c_f32 = v1;
    return v1;
}
