/* class_141cdbaf8::vf91 @ 0x1408c3360
 * name: class_141cdbaf8::vf91 (vtable); C name class_141cdbaf8__vf91
 * 136 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdbaf8 (slot 91, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 91 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 91 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdbaf8__vf91(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdbaf8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x11c_32, f0x120_32, f0x124_32 */

struct s_1408c3360_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c3360_2) == 12, "");

// 0x1408c3360 class_141cdbaf8__vf91 (136 bytes)
// likely: the result (heuristic)
float class_141cdbaf8__vf91(struct class_141cdbaf8 *this, uint32_t a2, struct s_1408c3360_2 *a3)
{
    float v1, v2, v3, v4, v5;

    if (a2 != 0) {
        v1 = this->f0x120_f32;
        this->f0x11c_f32 = this->f0x11c_f32 + a3->f0x0_f32;
        v2 = this->f0x124_f32;
        this->f0x120_f32 = v1 + a3->f0x4_f32;
        v3 = v2 + a3->f0x8_f32;
        this->f0x124_f32 = v3;
        return v3;
    }
    this->f0x100_f32 = this->f0x100_f32 + a3->f0x0_f32;
    v4 = this->f0x108_f32;
    this->f0x104_f32 = a3->f0x4_f32 + this->f0x104_f32;
    v5 = v4 + a3->f0x8_f32;
    this->f0x108_f32 = v5;
    return v5;
}
