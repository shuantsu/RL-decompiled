/* class_142071a38::vf5 @ 0x1417a8770
 * name: class_142071a38::vf5 (vtable); C name class_142071a38__vf5
 * 72 bytes, 11 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071a38 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i64@rax class_142071a38__vf5(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0xf4_64, f0x100_64, f0x108_64, f0x170_64 */

struct s_1417a8770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8770_32) == 64, "");

// 0x1417a8770 class_142071a38__vf5 (72 bytes)
// likely: the result (heuristic)
uint64_t class_142071a38__vf5(struct class_142071a38 *this, uint32_t a2, uint32_t a3)
{
    if (a2 != 0) {
        return 0;
    }
    if (a3 == 0) {
        return this->f0xf4_64;
    }
    if (a3 == 1) {
        return this->f0x100_64;
    }
    if (a3 == 2) {
        return this->f0x108_64;
    }
    if (a3 != 3) {
        if (a3 != 4) {
            return 0;
        }
        return *(uint64_u *)(this->f0x170_64 + 56);
    }
    return this->f0x100_64;
}
