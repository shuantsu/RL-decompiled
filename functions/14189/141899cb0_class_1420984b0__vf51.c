/* class_1420984b0::vf51 @ 0x141899cb0
 * name: class_1420984b0::vf51 (vtable); C name class_1420984b0__vf51
 * 43 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420984b0 (slot 51, overrides sub_1403d28d0) [likely]
 * vtable slots:
 *   slot 51 of 0x1420984b0 vtable_1420984b0 [code]
 * interface:
 *   signature: i64@rax class_1420984b0__vf51(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420984b0; /* likely: a class, its layout is in types.h */

struct s_141899cb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141899cb0_1) == 12, "");

// 0x141899cb0 class_1420984b0__vf51 (43 bytes)
// likely: the result (heuristic)
struct s_141899cb0_1 *class_1420984b0__vf51(struct class_1420984b0 *this, struct s_141899cb0_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)this + (uint64_t)a3 * 12;
    a2->f0x0_32 = *(uint32_u *)(v1 + 368);
    a2->f0x4_32 = *(uint32_u *)(v1 + 372);
    a2->f0x8_32 = *(uint32_u *)(v1 + 376);
    return a2;
}
