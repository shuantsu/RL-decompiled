/* class_141bff830::vf10 @ 0x14056bbc0
 * name: class_141bff830::vf10 (vtable); C name class_141bff830__vf10
 * 45 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a54220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bff830 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x141bff830 vtable_141bff830 [code]
 * interface:
 *   signature: ? class_141bff830__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056bbc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14056bbc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056bbc0_1) == 32, "");

struct class_141bff830; /* likely: a class, its layout is in types.h */

struct s_14056bbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[160];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056bbc0_32) == 256, "");

// 0x14056bbc0 class_141bff830__vf10 (45 bytes)
uint64_t class_141bff830__vf10(struct class_141bff830 *this, struct s_14056bbc0_1 *a2)
{
    struct s_14056bbc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14056bbc0_32 *)a2->f0x18_64;
    if (v1->f0xf8_64 != (uint64_t)this) {
        return /*rax*/ (uint64_t)v1;
    }
    v1->f0xf8_64 = 0;
    v2 = a2->f0x18_64 + 84;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfff7ffff;
    return sub_140a54220(a2->f0x18_64);
}
