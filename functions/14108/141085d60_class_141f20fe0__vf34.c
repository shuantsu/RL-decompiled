/* class_141f20fe0::vf34 @ 0x141085d60
 * name: class_141f20fe0::vf34 (vtable); C name class_141f20fe0__vf34
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20fe0 (slot 34, introduced; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 34 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 34 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 34 of 0x141f21100 vtable_141f21100 [code]
 *   slot 34 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f20fe0__vf34(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20fe0::vf16 at 0x141085b29, through class_141f20fe0::vf34
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141085d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085d60_32) == 668, "");

// 0x141085d60 class_141f20fe0__vf34 (11 bytes)
// likely: the result (heuristic)
int32_t class_141f20fe0__vf34(struct class_141f20fe0 *this)
{
    return *(uint32_u *)(this->f0x18_64 + 664);
}
