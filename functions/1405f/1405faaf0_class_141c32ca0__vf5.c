/* class_141c32ca0::vf5 @ 0x1405faaf0
 * name: class_141c32ca0::vf5 (vtable); C name class_141c32ca0__vf5
 * 74 bytes, 9 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c32ca0 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141c32ca0 vtable_141c32ca0 [code]
 * interface:
 *   signature: void class_141c32ca0__vf5(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c32ca0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0xa0_64, f0xa8_64 */

struct s_1405faaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405faaf0_32) == 104, "");

// 0x1405faaf0 class_141c32ca0__vf5 (74 bytes)
// likely: that there is no result (heuristic)
void class_141c32ca0__vf5(struct class_141c32ca0 *this)
{
    struct class_141c32ca0 *v1;
    struct s_1405faaf0_32 *v2;
    uint64_t v3;

    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141c32ca0 *)v1->f0x40_64;
    } while (v1 != NULL);
    if (this->f0xa8_64 == (uint64_t)v1) {
        v2 = (struct s_1405faaf0_32 *)this->f0xa0_64;
        if (v2 != NULL) {
            v3 = v2->f0x60_64;
            if (v3 != 0) {
                this->f0xa8_64 = v3;
            }
        }
    }
    return;
}
