/* class_141c528a8::vf84 @ 0x140657290
 * name: class_141c528a8::vf84 (vtable); C name class_141c528a8__vf84
 * 45 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c528a8 (slot 84, overrides class_141a8acf0::vf84; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 84 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 84 of 0x141d47740 vtable_141d47740 [code]
 * interface:
 *   signature: i32@rax class_141c528a8__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c528a8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

struct s_140657290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657290_1) == 12, "");

struct s_140657290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657290_2) == 12, "");

// 0x140657290 class_141c528a8__vf84 (45 bytes)
// likely: the result (heuristic)
int32_t class_141c528a8__vf84(struct class_141c528a8 *this, struct s_140657290_1 *a2, struct s_140657290_2 *a3)
{
    uint32_t v1;

    a2->f0x0_64 = this->f0x80_64;
    a2->f0x8_32 = this->f0x88_32;
    a3->f0x0_64 = this->f0x80_64;
    v1 = this->f0x88_32;
    a3->f0x8_32 = v1;
    return v1;
}
