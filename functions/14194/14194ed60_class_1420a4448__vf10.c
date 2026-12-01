/* class_1420a4448::vf10 @ 0x14194ed60
 * name: class_1420a4448::vf10 (vtable); C name class_1420a4448__vf10
 * 28 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4448 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420a4448 vtable_1420a4448 [code]
 * interface:
 *   signature: i32@rax class_1420a4448__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4448; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_14194ed60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14194ed60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ed60_32) == 24, "");

struct s_14194ed60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194ed60_33) == 68, "");

// 0x14194ed60 class_1420a4448__vf10 (28 bytes)
// likely: the result (heuristic)
int32_t class_1420a4448__vf10(struct class_1420a4448 *this)
{
    return this->f0x10_32 + 0x280000 + (*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 16) + 64) << 22);
}
