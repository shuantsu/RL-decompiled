/* class_141ba5380::vf24 @ 0x14049b580
 * name: class_141ba5380::vf24 (vtable); C name class_141ba5380__vf24
 * 19 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ba5380 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 24 of 0x141ba5380 vtable_141ba5380 [code]
 * interface:
 *   signature: void class_141ba5380__vf24(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba5380; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_14049b580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b580_32) == 784, "");

// 0x14049b580 class_141ba5380__vf24 (19 bytes)
// likely: that there is no result (heuristic)
void class_141ba5380__vf24(struct class_141ba5380 *this)
{
    *(uint64_u *)(this->f0x278_64 + 776) = 0;
    return;
}
