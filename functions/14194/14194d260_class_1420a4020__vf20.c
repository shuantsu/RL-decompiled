/* class_1420a4020::vf20 @ 0x14194d260
 * name: class_1420a4020::vf20 (vtable); C name class_1420a4020__vf20
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4020 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x1420a4020 vtable_1420a4020 [code]
 * interface:
 *   signature: i16@rax class_1420a4020__vf20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4020; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14194d260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d260_32) == 24, "");

// 0x14194d260 class_1420a4020__vf20 (9 bytes)
// likely: the result (heuristic)
int16_t class_1420a4020__vf20(struct class_1420a4020 *this)
{
    return *(uint16_u *)(this->f0x28_64 + 22);
}
