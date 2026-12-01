/* class_141d069f0::vf5 @ 0x1409c5d80
 * name: class_141d069f0::vf5 (vtable); C name class_141d069f0__vf5
 * 49 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d069f0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141d069f0 vtable_141d069f0 [code]
 * interface:
 *   signature: void class_141d069f0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d069f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x30_64, f0x38_32 */

struct s_1409c5d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5d80_1) == 60, "");

// 0x1409c5d80 class_141d069f0__vf5 (49 bytes)
// likely: that there is no result (heuristic)
void class_141d069f0__vf5(struct class_141d069f0 *this, struct s_1409c5d80_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        a2->f0x8_64 = this->f0x8_64;
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)&this->f0x10_32;
        *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)this + 32);
        a2->f0x30_64 = this->f0x30_64;
        a2->f0x38_32 = this->f0x38_32;
    }
    return;
}
