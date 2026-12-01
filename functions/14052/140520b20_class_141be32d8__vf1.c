/* class_141be32d8::vf1 @ 0x140520b20
 * name: class_141be32d8::vf1 (vtable); C name class_141be32d8__vf1
 * 159 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140520b3d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140520baf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141be32d8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141be32d8 vtable_141be32d8 [code]
 * interface:
 *   signature: i32@rax class_141be32d8__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be32d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_140520b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    union { uint32_t f0x368_32; float f0x368_f32; };
    union { uint32_t f0x36c_32; float f0x36c_f32; };
    uint8_t _pad_0x370[12];
    union { uint32_t f0x37c_32; float f0x37c_f32; };
    union { uint32_t f0x380_32; float f0x380_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520b20_32) == 900, "");

// 0x140520b20 class_141be32d8__vf1 (159 bytes)
// likely: the result (heuristic)
int32_t class_141be32d8__vf1(struct class_141be32d8 *this)
{
    float v1, v2;
    struct s_140520b20_32 *v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x10_f32;
    v2 = this->f0x14_f32;
    v3 = (struct s_140520b20_32 *)this->f0x8_64;
    v3->f0x36c_f32 = 1.0f / v1;
    v3->f0x368_f32 = v1;
    v3->f0x380_f32 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))) / (v1 - v2);
    v3->f0x37c_f32 = 1.0f / f32_max_x86(1e-5f, 1.0f - v2 / v1);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
