/* class_142097438::vf55 @ 0x141894300
 * name: class_142097438::vf55 (vtable); C name class_142097438__vf55
 * 31 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097438 (slot 55, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 55 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: v128@xmm0 class_142097438__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141894300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894300_1) == 24, "");

struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1ac_32 */

// 0x141894300 class_142097438__vf55 (31 bytes)
// likely: the result (heuristic)
uint128_t class_142097438__vf55(struct class_142097438 *this, struct s_141894300_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 368) = v1;
    v2 = a2->f0x10_64;
    this->f0x1ac_32 = this->f0x1ac_32 | 1;
    this->f0x180_64 = v2;
    return v1;
}
