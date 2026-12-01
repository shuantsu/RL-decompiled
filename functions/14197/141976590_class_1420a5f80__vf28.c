/* class_1420a5f80::vf28 @ 0x141976590
 * name: class_1420a5f80::vf28 (vtable); C name class_1420a5f80__vf28
 * 17 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5f80 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: i32@rax class_1420a5f80__vf28(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141976590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141976590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976590_32) == 16, "");

struct s_141976590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976590_33) == 124, "");

// 0x141976590 class_1420a5f80__vf28 (17 bytes)
// likely: the result (heuristic)
int32_t class_1420a5f80__vf28(struct class_1420a5f80 *this)
{
    return (*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 120) >> 1) & 1;
}
