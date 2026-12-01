/* class_14200fcb0::vf16 @ 0x1413bd110
 * name: class_14200fcb0::vf16 (vtable); C name class_14200fcb0__vf16
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fcb0 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14200fcb0 vtable_14200fcb0 [code]
 * interface:
 *   signature: i64@rax class_14200fcb0__vf16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1413bd110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd110_32) == 520, "");

// 0x1413bd110 class_14200fcb0__vf16 (12 bytes)
// likely: the result (heuristic)
uint64_t class_14200fcb0__vf16(struct class_14200fcb0 *this)
{
    return *(uint64_u *)(this->f0x40_64 + 512);
}
