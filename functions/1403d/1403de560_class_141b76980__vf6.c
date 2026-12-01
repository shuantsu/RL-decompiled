/* class_141b76980::vf6 @ 0x1403de560
 * name: class_141b76980::vf6 (vtable); C name class_141b76980__vf6
 * 25 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b76980 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141b76980 vtable_141b76980 [code]
 * interface:
 *   signature: i8@rax class_141b76980__vf6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403de560_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1403de560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de560_1) == 16, "");

struct class_141b76980; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1403de560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de560_32) == 16, "");

// 0x1403de560 class_141b76980__vf6 (25 bytes)
// likely: the result (heuristic)
int8_t class_141b76980__vf6(struct class_141b76980 *this, struct s_1403de560_1 *a2, uint32_t a3)
{
    if (this->f0x8_64 != *(uint64_u *)(a2->f0x8_64 + 8) || a2->f0x0_32 != a3) {
        return 0;
    }
    return 1;
}
