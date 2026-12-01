/* class_1420a54e8::vf3 @ 0x141962bc0
 * name: class_1420a54e8::vf3 (vtable); C name class_1420a54e8__vf3
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a54e8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a54e8 vtable_1420a54e8 [code]
 * interface:
 *   signature: i16@rax class_1420a54e8__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a54e8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141962bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141962bc0_32) == 10, "");

// 0x141962bc0 class_1420a54e8__vf3 (9 bytes)
// likely: the result (heuristic)
int16_t class_1420a54e8__vf3(struct class_1420a54e8 *this)
{
    return *(uint16_u *)(this->f0x40_64 + 8);
}
