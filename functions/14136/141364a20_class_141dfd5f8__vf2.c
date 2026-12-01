/* class_141dfd5f8::vf2 @ 0x141364a20
 * name: class_141dfd5f8::vf2 (vtable); C name class_141dfd5f8__vf2
 * 19 bytes, 1 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd5f8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141dfd5f8 vtable_141dfd5f8 [code]
 * interface:
 *   signature: void class_141dfd5f8__vf2(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd5f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141364a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364a20_32) == 80, "");

// 0x141364a20 class_141dfd5f8__vf2 (19 bytes)
// likely: that there is no result (heuristic)
void class_141dfd5f8__vf2(struct class_141dfd5f8 *this)
{
    *(uint64_u *)(this->f0x8_64 + 72) = 0;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    return;
}
