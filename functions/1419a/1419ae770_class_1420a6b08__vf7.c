/* class_1420a6b08::vf7 @ 0x1419ae770
 * name: class_1420a6b08::vf7 (vtable); C name class_1420a6b08__vf7
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a6b08 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420a6b08 vtable_1420a6b08 [code]
 * interface:
 *   signature: i64@rax class_1420a6b08__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419ae770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae770_32) == 88, "");

struct s_1419ae770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ae770_33) == 56, "");

// 0x1419ae770 class_1420a6b08__vf7 (16 bytes)
// likely: the result (heuristic)
uint64_t class_1420a6b08__vf7(struct class_1420a6b08 *this)
{
    return *(uint64_u *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 80) + 48);
}
