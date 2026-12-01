/* class_141bff830::vf11 @ 0x140566c90
 * name: class_141bff830::vf11 (vtable); C name class_141bff830__vf11
 * 70 bytes, 4 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a54220
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bff830 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x141bff830 vtable_141bff830 [code]
 * interface:
 *   signature: ? class_141bff830__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff830; /* likely: a class, its layout is in types.h; fields used here: f0x138_64, f0x1120_32 */

struct s_140566c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140566c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566c90_1) == 32, "");

struct s_140566c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[72];
    uint64_t f0xf8_64; /* struct class_828 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566c90_32) == 256, "");

// 0x140566c90 class_141bff830__vf11 (70 bytes)
uint64_t class_141bff830__vf11(struct class_141bff830 *this, struct s_140566c90_1 *a2)
{
    uint64_t v1, v3;
    struct s_140566c90_32 *v2;

    v1 = this->f0x138_64;
    if (v1 != 0) {
        v2 = (struct s_140566c90_32 *)a2->f0x18_64;
        if (v1 == v2->f0xa8_64) {
            v2->f0xf8_64 = (uint64_t)this;
            v3 = a2->f0x18_64 + 84;
            *(uint32_u *)v3 = *(uint32_u *)v3 ^ (((this->f0x1120_32 << 19) ^ *(uint32_u *)v3) & 0x80000);
            return sub_140a54220(a2->f0x18_64);
        }
    }
    return /*rax*/ v1;
}
