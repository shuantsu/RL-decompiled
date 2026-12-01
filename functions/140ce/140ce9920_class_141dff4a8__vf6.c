/* class_141dff4a8::vf6 @ 0x140ce9920
 * name: class_141dff4a8::vf6 (vtable); C name class_141dff4a8__vf6
 * 15 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff4a8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: i64@rax class_141dff4a8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfd610::vf17 at 0x141364d91, through class_141dfd610::vf6 (vf6__purecall)
 * virtual caller (likely): class_141dfd610::vf17 at 0x141364ebb, through class_141dfd610::vf6 (vf6__purecall)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32 */

struct s_140ce9920_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9920_1) == 8, "");

// 0x140ce9920 class_141dff4a8__vf6 (15 bytes)
// likely: the result (heuristic)
struct s_140ce9920_1 *class_141dff4a8__vf6(struct class_141dff4a8 *this, struct s_140ce9920_1 *a2)
{
    a2->f0x0_32 = this->f0x30_32;
    a2->f0x4_32 = this->f0x34_32;
    return a2;
}
