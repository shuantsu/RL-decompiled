/* class_141b8be28::vf105 @ 0x1404b1750
 * name: class_141b8be28::vf105 (vtable); C name class_141b8be28__vf105
 * 24 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8be28 (slot 105, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 105 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 105 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 105 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 105 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 105 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 105 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 105 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 105 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 105 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 105 of 0x141e71878 vtable_141e71878 [code]
 *   slot 105 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i64@rax class_141b8be28__vf105(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

struct s_1404b1750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1750_32) == 104, "");

// 0x1404b1750 class_141b8be28__vf105 (24 bytes)
// likely: the result (heuristic)
uint64_t class_141b8be28__vf105(struct class_141b8be28 *this, uint32_t a2)
{
    struct s_1404b1750_32 *v1;

    if (a2 == 0) {
        v1 = (struct s_1404b1750_32 *)this->f0x158_64;
        if (v1 != NULL) {
            return v1->f0x60_64;
        }
    }
    return 0;
}
