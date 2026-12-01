/* class_141b9efd8::vf79 @ 0x140487e10
 * name: class_141b9efd8::vf79 (vtable); C name class_141b9efd8__vf79
 * 36 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9efd8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141b9efd8 vtable_141b9efd8 [code]
 * interface:
 *   signature: void class_141b9efd8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140487e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487e10_1) == 60, "");

struct class_141b9efd8; /* likely: a class, its layout is in types.h; fields used here: f0xf4_32, f0xf8_32, f0xfc_32 */

// 0x140487e10 class_141b9efd8__vf79 (36 bytes)
// likely: that there is no result (heuristic)
void class_141b9efd8__vf79(struct class_141b9efd8 *this, struct s_140487e10_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x34_32;
    v2 = a2->f0x38_32;
    this->f0xf4_32 = a2->f0x30_32;
    this->f0xf8_32 = v1;
    this->f0xfc_32 = v2;
    return;
}
