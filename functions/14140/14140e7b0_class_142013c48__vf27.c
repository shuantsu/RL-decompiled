/* class_142013c48::vf27 @ 0x14140e7b0
 * name: class_142013c48::vf27 (vtable); C name class_142013c48__vf27
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013c48 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: i32@rax class_142013c48__vf27(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14140e7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14140e7b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e7b0_32) == 72, "");

struct s_14140e7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e7b0_33) == 84, "");

// 0x14140e7b0 class_142013c48__vf27 (12 bytes)
// likely: the result (heuristic)
int32_t class_142013c48__vf27(struct class_142013c48 *this)
{
    return *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 64) + 80);
}
