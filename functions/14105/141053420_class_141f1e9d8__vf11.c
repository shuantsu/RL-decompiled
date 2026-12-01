/* class_141f1e9d8::vf11 @ 0x141053420
 * name: class_141f1e9d8::vf11 (vtable); C name class_141f1e9d8__vf11
 * 132 bytes, 12 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1e9d8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: ? class_141f1e9d8__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_64, f0x168_64, f0x17c_32 */

struct s_141053420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053420_1) == 36, "");

struct s_141053420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141053420_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053420_32) == 12, "");

// 0x141053420 class_141f1e9d8__vf11 (132 bytes)
uint64_t class_141f1e9d8__vf11(struct class_141f1e9d8 *this, struct s_141053420_1 *a2)
{
    struct s_141053420_32 *v1, *v3, *v4;
    uint32_t v2;

    v1 = (struct s_141053420_32 *)this->f0x158_64;
    v2 = a2->f0x20_32;
    if (v1 == NULL) {
        return AK__TempAlloc__DumpTempAllocsToFile();
    }
    v3 = NULL;
    for (;;) {
        v4 = (struct s_141053420_32 *)v1->f0x0_64;
        if (v1->f0x8_32 == v2) break;
        if (v4 == NULL) {
            return AK__TempAlloc__DumpTempAllocsToFile();
        }
        v3 = v1;
        v1 = v4;
    }
    if ((uint64_t)v1 != this->f0x158_64) {
        v3->f0x0_64 = (uint64_t)v4;
    } else {
        this->f0x158_64 = (uint64_t)v4;
    }
    if ((uint64_t)v1 == this->f0x160_64) {
        this->f0x160_64 = (uint64_t)v3;
    }
    v1->f0x0_64 = this->f0x168_64;
    this->f0x17c_32 = this->f0x17c_32 - 1;
    this->f0x168_64 = (uint64_t)v1;
    return AK__TempAlloc__DumpTempAllocsToFile();
}
