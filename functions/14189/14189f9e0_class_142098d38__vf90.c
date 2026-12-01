/* class_142098d38::vf90 @ 0x14189f9e0
 * name: class_142098d38::vf90 (vtable); C name class_142098d38__vf90
 * 66 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x24c_32, f0x250_32 */

struct s_14189f9e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f9e0_1) == 12, "");

struct s_14189f9e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f9e0_2) == 16, "");

// 0x14189f9e0 class_142098d38__vf90 (66 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf90(struct class_142098d38 *this, struct s_14189f9e0_1 *a2, struct s_14189f9e0_2 *a3)
{
    a2->f0x0_32 = this->f0x238_32;
    a2->f0x4_32 = this->f0x23c_32;
    a2->f0x8_32 = this->f0x240_32;
    a3->f0x0_32 = this->f0x244_32;
    a3->f0x4_32 = this->f0x248_32;
    a3->f0x8_32 = this->f0x24c_32;
    a3->f0xc_32 = this->f0x250_32;
    return;
}
