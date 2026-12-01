/* class_141cdc0e8::vf94 @ 0x1408cc720
 * name: class_141cdc0e8::vf94 (vtable); C name class_141cdc0e8__vf94
 * 22 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdc0e8 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 94 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: void class_141cdc0e8__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cc720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc720_1) == 12, "");

struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

// 0x1408cc720 class_141cdc0e8__vf94 (22 bytes)
// likely: that there is no result (heuristic)
void class_141cdc0e8__vf94(struct class_141cdc0e8 *this, struct s_1408cc720_1 *a2)
{
    this->f0x100_64 = a2->f0x0_64;
    this->f0x108_32 = a2->f0x8_32;
    return;
}
