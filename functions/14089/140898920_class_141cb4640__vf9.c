/* class_141cb4640::vf9 @ 0x140898920
 * name: class_141cb4640::vf9 (vtable); C name class_141cb4640__vf9
 * 96 bytes, 7 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141cb4640 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x141cb4640 vtable_141cb4640 [code]
 * interface:
 *   signature: void class_141cb4640__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4640; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_32 */

struct s_140898920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140898920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898920_32) == 200, "");

struct s_140898920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898920_33) == 16, "");

struct s_140898920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898920_34) == 40, "");

// 0x140898920 class_141cb4640__vf9 (96 bytes)
// likely: that there is no result (heuristic)
void class_141cb4640__vf9(struct class_141cb4640 *this, void *a2)
{
    struct s_140898920_32 *v1;
    struct s_140898920_33 *v2;
    uint64_t v3;
    int32_t v4, v5;

    v1 = (struct s_140898920_32 *)this->f0x90_64;
    if (v1 != a2) {
        return;
    }
    v2 = (struct s_140898920_33 *)v1->f0xc0_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x8_64 != 0) {
        if ((int32_t)this->f0xa0_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + 8;
                v5 = v4 + 1;
                *(uint64_u *)(*(uint64_u *)(this->f0x98_64 + v3 - 8) + 32) = *(uint64_u *)(this->f0x90_64 + 192);
                v4 = v5;
            } while (v4 < (int32_t)this->f0xa0_32);
        }
    }
    return;
}
