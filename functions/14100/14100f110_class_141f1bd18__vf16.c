/* class_141f1bd18::vf16 @ 0x14100f110
 * name: class_141f1bd18::vf16 (vtable); C name class_141f1bd18__vf16
 * 21 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_1420a2590::vf43
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1bd18 (slot 16, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 16 of 0x141f1bd18 vtable_141f1bd18 [code]
 *   slot 16 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: ? class_141f1bd18__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64 */

struct s_14100f110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f110_32) == 36, "");

// 0x14100f110 class_141f1bd18__vf16 (21 bytes)
uint64_t class_141f1bd18__vf16(struct class_141f1bd18 *this, struct class_1420a2590 *a2)
{
    return class_1420a2590__vf43(a2, *(uint32_u *)(this->f0x1b8_64 + 32));
}
