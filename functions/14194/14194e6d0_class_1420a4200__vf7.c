/* class_1420a4200::vf7 @ 0x14194e6d0
 * name: class_1420a4200::vf7 (vtable); C name class_1420a4200__vf7
 * 21 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4200 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420a4200 vtable_1420a4200 [code]
 * interface:
 *   signature: i32@rax class_1420a4200__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_14194e6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e6d0_32) == 68, "");

// 0x14194e6d0 class_1420a4200__vf7 (21 bytes)
// likely: the result (heuristic)
int32_t class_1420a4200__vf7(struct class_1420a4200 *this)
{
    return this->f0x10_32 + 0x140000 + (*(uint32_u *)(this->f0x8_64 + 64) << 22);
}
