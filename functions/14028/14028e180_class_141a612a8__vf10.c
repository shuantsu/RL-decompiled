/* class_141a612a8::vf10 @ 0x14028e180
 * name: class_141a612a8::vf10 (vtable); C name class_141a612a8__vf10
 * 24 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a612a8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141a612a8 vtable_141a612a8 [code]
 * interface:
 *   signature: i64@rax class_141a612a8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028e180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e180_1) == 16, "");

struct class_141a612a8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

// 0x14028e180 class_141a612a8__vf10 (24 bytes)
// likely: the result (heuristic)
struct s_14028e180_1 *class_141a612a8__vf10(struct class_141a612a8 *this, struct s_14028e180_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)this->f0x48_32 << 2)) = 0x3f800000;
    return a2;
}
