/* sub_141744710 @ 0x141744710
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070ce0 (slot 11, introduced)
 * class: class_142070ce0 (slot 12, introduced)
 * vtable slots:
 *   slot 11 of 0x142070ce0 vtable_142070ce0 [code]
 *   slot 12 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void sub_141744710(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xa9_8, f0xb8_64 */

struct s_141744710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744710_32) == 64, "");

// 0x141744710 sub_141744710 (23 bytes)
// likely: that there is no result (heuristic)
void sub_141744710(struct class_142070ce0 *this)
{
    this->f0xb8_64 = *(uint64_u *)(this->f0x50_64 + 56);
    this->f0xa9_8 = 1;
    return;
}
