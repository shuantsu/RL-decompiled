/* class_141dff488::vf3 @ 0x140ce98b0
 * name: class_141dff488::vf3 (vtable); C name class_141dff488__vf3
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff488 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141dff488 vtable_141dff488 [code]
 * interface:
 *   signature: i64@rax class_141dff488__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff488; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ce98b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce98b0_32) == 32, "");

// 0x140ce98b0 class_141dff488__vf3 (9 bytes)
// likely: the result (heuristic)
uint64_t class_141dff488__vf3(struct class_141dff488 *this)
{
    return *(uint64_u *)(this->f0x8_64 + 24);
}
