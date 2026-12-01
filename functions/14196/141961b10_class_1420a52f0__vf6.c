/* class_1420a52f0::vf6 @ 0x141961b10
 * name: class_1420a52f0::vf6 (vtable); C name class_1420a52f0__vf6
 * 36 bytes, 1 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_32, f0x4c_32 */

struct s_141961b10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961b10_1) == 28, "");

// 0x141961b10 class_1420a52f0__vf6 (36 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf6(struct class_1420a52f0 *this, struct s_141961b10_1 *a2)
{
    a2->f0x18_32 = this->f0x4c_32;
    a2->f0x10_64 = this->f0x38_64;
    a2->f0x8_32 = this->f0x48_32;
    a2->f0x0_64 = this->f0x38_64 + ((uint64_t)this->f0x4c_32 << 2);
    return;
}
