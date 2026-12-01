/* class_141e66600::vf81 @ 0x140e2f640
 * name: class_141e66600::vf81 (vtable); C name class_141e66600__vf81
 * 237 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2f715 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e66600 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141e66600 vtable_141e66600 [code]
 * interface:
 *   signature: void class_141e66600__vf81(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66600; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140e2f640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2f640_32) == 236, "");

// 0x140e2f640 class_141e66600__vf81 (237 bytes)
// likely: that there is no result (heuristic)
void class_141e66600__vf81(struct class_141e66600 *this)
{
    struct s_140e2f640_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_68;
    uint8_t local_60;
    uint32_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (struct s_140e2f640_32 *)this->f0x40_64;
    v2 = v1->f0xe0_f32;
    v3 = v1->f0xd4_f32;
    v4 = v1->f0xe4_f32;
    v5 = v1->f0xe8_f32;
    v6 = v1->f0xd8_f32;
    v7 = v5 - v1->f0xdc_f32;
    v8 = v5 + v1->f0xdc_f32;
    local_58 = 0;
    local_60 = 0;
    local_48 = as_u32((v2 - v3) * 0.5f);
    local_68 = 0;
    local_40 = as_u32(v7 * 0.5f);
    local_44 = as_u32((v4 - v6) * 0.5f);
    local_38 = as_u32((v2 + v3) * 0.5f);
    local_34 = as_u32((v4 + v6) * 0.5f);
    local_30 = as_u32(v8 * 0.5f);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
