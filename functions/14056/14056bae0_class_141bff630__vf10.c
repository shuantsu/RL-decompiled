/* class_141bff630::vf10 @ 0x14056bae0
 * name: class_141bff630::vf10 (vtable); C name class_141bff630__vf10
 * 220 bytes, 3 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a54220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bff630 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x141bff630 vtable_141bff630 [code]
 * interface:
 *   signature: void class_141bff630__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056bae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14056bae0_32 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056bae0_1) == 33, "");

struct class_141bff630; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0x370_32, f0x374_32, f0x378_32, f0x37c_32 */

struct s_14056bae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056bae0_32) == 240, "");

// 0x14056bae0 class_141bff630__vf10 (220 bytes)
void class_141bff630__vf10(struct class_141bff630 *this, struct s_14056bae0_1 *a2)
{
    struct s_14056bae0_32 *v1, *v2;

    if ((a2->f0x20_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14056bae0_32 *)a2->f0x18_64;
    v1->f0xd0_f32 = v1->f0xd0_f32 - this->f0xd0_f32;
    v1->f0xd4_f32 = v1->f0xd4_f32 - this->f0xd4_f32;
    v1->f0xd8_f32 = v1->f0xd8_f32 - this->f0xd8_f32;
    v1->f0xdc_f32 = v1->f0xdc_f32 - this->f0xdc_f32;
    v2 = (struct s_14056bae0_32 *)a2->f0x18_64;
    v2->f0xe0_f32 = v2->f0xe0_f32 - this->f0x370_f32;
    v2->f0xe4_f32 = v2->f0xe4_f32 - this->f0x374_f32;
    v2->f0xe8_f32 = v2->f0xe8_f32 - this->f0x378_f32;
    v2->f0xec_f32 = v2->f0xec_f32 - this->f0x37c_f32;
    sub_140a54220(a2->f0x18_64); return;
}
