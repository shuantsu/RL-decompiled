/* class_142071540::vf3 @ 0x141747390
 * name: class_142071540::vf3 (vtable); C name class_142071540__vf3
 * 97 bytes, 1 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071540 (slot 3, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x142071118 vtable_142071118 [code]
 *   slot 3 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i8@rax class_142071540__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x78_64, f0x98_32, f0xfc_32, f0x100_32 */

struct s_141747390_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747390_1) == 72, "");

// 0x141747390 class_142071540__vf3 (97 bytes)
// likely: the result (heuristic)
int8_t class_142071540__vf3(struct class_142071540 *this, struct s_141747390_1 *a2)
{
    a2->f0x20_32 = this->f0x98_32 & 0xfffffffc;
    a2->f0x0_32 = this->f0x8_32;
    a2->f0x4_32 = this->f0xc_32;
    a2->f0x10_64 = this->f0x10_64;
    a2->f0x18_64 = this->f0x18_64;
    a2->f0x8_32 = 12;
    a2->f0xc_32 = 12;
    a2->f0x30_64 = this->f0x78_64;
    a2->f0x28_32 = 2;
    a2->f0x38_32 = this->f0xfc_32;
    a2->f0x3c_32 = this->f0x100_32;
    a2->f0x40_64 = 0;
    return 1;
}
