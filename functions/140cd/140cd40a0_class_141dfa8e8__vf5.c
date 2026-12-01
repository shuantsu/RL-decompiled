/* class_141dfa8e8::vf5 @ 0x140cd40a0
 * name: class_141dfa8e8::vf5 (vtable); C name class_141dfa8e8__vf5
 * 34 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfa8e8 (slot 5, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 5 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 * interface:
 *   signature: i8@rax class_141dfa8e8__vf5(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfa8e8::vf12 at 0x140c6bd6a, through class_141dfa8e8::vf5 (vf5_Reserve)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x1c8_8, f0x1d0_64 */

struct s_140cd40a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd40a0_32) == 20, "");

// 0x140cd40a0 class_141dfa8e8__vf5 (34 bytes)
// likely: the result (heuristic)
int8_t class_141dfa8e8__vf5(struct class_141dfa8e8 *this)
{
    struct s_140cd40a0_32 *v1;

    v1 = (struct s_140cd40a0_32 *)this->f0x18_64;
    this->f0x1c8_8 = 1;
    this->f0x1d0_64 = 0;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 | 1;
    }
    return 1;
}
