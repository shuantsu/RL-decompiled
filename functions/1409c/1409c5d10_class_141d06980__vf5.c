/* class_141d06980::vf5 @ 0x1409c5d10
 * name: class_141d06980::vf5 (vtable); C name class_141d06980__vf5
 * 51 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d06980 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141d06980 vtable_141d06980 [code]
 * interface:
 *   signature: void class_141d06980__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d06980; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x40_64 */

struct s_1409c5d10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5d10_1) == 72, "");

// 0x1409c5d10 class_141d06980__vf5 (51 bytes)
// likely: that there is no result (heuristic)
void class_141d06980__vf5(struct class_141d06980 *this, struct s_1409c5d10_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        a2->f0x8_64 = this->f0x8_64;
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)&this->f0x10_32;
        *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)this + 32);
        *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)this + 48);
        a2->f0x40_64 = this->f0x40_64;
    }
    return;
}
