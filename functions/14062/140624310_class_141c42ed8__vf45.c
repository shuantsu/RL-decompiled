/* class_141c42ed8::vf45 @ 0x140624310
 * name: class_141c42ed8::vf45 (vtable); C name class_141c42ed8__vf45
 * 89 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c42ed8 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 45 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 45 of 0x141c43578 vtable_141c43578 [code]
 *   slot 45 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 45 of 0x141c442b8 vtable_141c442b8 [code]
 * interface:
 *   signature: void class_141c42ed8__vf45(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42ed8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x288_64, f0x290_64 */

struct s_140624310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624310_32) == 120, "");

struct s_140624310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624310_33) == 168, "");

struct s_140624310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624310_34) == 24, "");

// 0x140624310 class_141c42ed8__vf45 (89 bytes)
// likely: that there is no result (heuristic)
void class_141c42ed8__vf45(struct class_141c42ed8 *this)
{
    struct s_140624310_34 *v1;
    uint64_t v2;

    if (this->f0x278_64 != 0) {
        *(uint64_u *)(this->f0x288_64 + 112) = this->f0x290_64;
        *(uint64_u *)(this->f0x278_64 + 160) = this->f0x288_64;
        v1 = (struct s_140624310_34 *)this->f0x290_64;
        this->f0x280_64 = (uint64_t)v1;
        v1->f0x10_64 = v1->f0x10_64 & 0xfffffffbffffffff;
        v2 = this->f0x288_64 + 16;
        *(uint64_u *)v2 = *(uint64_u *)v2 & 0xfffffffbffffffff;
    }
    return;
}
