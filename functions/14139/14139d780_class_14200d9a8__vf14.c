/* class_14200d9a8::vf14 @ 0x14139d780
 * name: class_14200d9a8::vf14 (vtable); C name class_14200d9a8__vf14
 * 36 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200d9a8 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x14200d9a8 vtable_14200d9a8 [code]
 * interface:
 *   signature: void class_14200d9a8__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139d780_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d780_1) == 16, "");

struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x44_32, f0x48_32, f0x4c_32 */

// 0x14139d780 class_14200d9a8__vf14 (36 bytes)
// likely: that there is no result (heuristic)
void class_14200d9a8__vf14(struct class_14200d9a8 *this, struct s_14139d780_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x0_32;
    this->f0x44_32 = a2->f0x4_32;
    this->f0x48_32 = v2;
    this->f0x4c_32 = v1;
    this->f0x40_32 = v3;
    return;
}
