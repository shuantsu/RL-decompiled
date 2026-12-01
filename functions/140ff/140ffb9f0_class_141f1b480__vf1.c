/* class_141f1b480::vf1 @ 0x140ffb9f0
 * name: class_141f1b480::vf1 (vtable); C name class_141f1b480__vf1
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b480 (slot 1, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 1 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 1 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 * interface:
 *   signature: i64@rax class_141f1b480__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ffb9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffb9f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb9f0_32) == 16, "");

struct s_140ffb9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb9f0_33) == 96, "");

// 0x140ffb9f0 class_141f1b480__vf1 (13 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b480__vf1(struct class_141f1b480 *this)
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 88);
}
