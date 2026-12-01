/* class_14200eb30::vf8 @ 0x141448050
 * name: class_14200eb30::vf8 (vtable); C name class_14200eb30__vf8
 * 71 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200eb30 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14200eb30 vtable_14200eb30 [code]
 * interface:
 *   signature: void class_14200eb30__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eb30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x28_32, f0x2c_32 */

struct s_141448050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448050_1) == 16, "");

struct s_141448050_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448050_2) == 16, "");

// 0x141448050 class_14200eb30__vf8 (71 bytes)
// likely: that there is no result (heuristic)
void class_14200eb30__vf8(struct class_14200eb30 *this, struct s_141448050_1 *a2, struct s_141448050_2 *a3)
{
    uint128_t v1, v2;

    a2->f0x0_64 = this->f0x8_64;
    v1 = v_sitof32x4((uint128_t)this->f0x2c_32);
    a3->f0x0_32 = v_sitof32x4((uint128_t)this->f0x28_32);
    a3->f0x4_32 = v1;
    a2->f0x8_64 = this->f0x10_64;
    v2 = v_sitof32x4((uint128_t)this->f0x1c_32);
    a3->f0x8_32 = v_sitof32x4((uint128_t)this->f0x18_32);
    a3->f0xc_32 = v2;
    return;
}
