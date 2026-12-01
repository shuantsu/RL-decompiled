/* class_141f1b480::vf6 @ 0x140ffba00
 * name: class_141f1b480::vf6 (vtable); C name class_141f1b480__vf6
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b480 (slot 6, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 6 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 6 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 *   slot 6 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 6 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i8@rax class_141f1b480__vf6(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ffba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffba00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba00_32) == 16, "");

struct s_140ffba00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffba00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba00_33) == 16, "");

struct s_140ffba00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba00_34) == 59, "");

// 0x140ffba00 class_141f1b480__vf6 (19 bytes)
// likely: the result (heuristic)
int8_t class_141f1b480__vf6(struct class_141f1b480 *this)
{
    return *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 8) + 58) & 7;
}
