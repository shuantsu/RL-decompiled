/* class_141b78548::vf103 @ 0x1403ce790
 * name: class_141b78548::vf103 (vtable); C name class_141b78548__vf103
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78548 (slot 103, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 103 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i32@rax class_141b78548__vf103(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78548::vf85 at 0x1403d6da6, through class_141b78548::vf103
 * virtual caller (likely): class_141b78548::vf85 at 0x1403d6dce, through class_141b78548::vf103
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403ce790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce790_32) == 180, "");

// 0x1403ce790 class_141b78548__vf103 (14 bytes)
// likely: the result (heuristic)
int32_t class_141b78548__vf103(struct class_141b78548 *this)
{
    return *(uint32_u *)(this->f0xc8_64 + 176);
}
