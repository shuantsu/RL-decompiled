/* class_141c7a6d0::vf4 @ 0x1406f19b0
 * name: class_141c7a6d0::vf4 (vtable); C name class_141c7a6d0__vf4
 * 14 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141bad7a0::vf4
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c7a6d0 (slot 4, overrides class_141bad7a0::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141c7a6d0 vtable_141c7a6d0 [code]
 * interface:
 *   signature: i32@rax class_141c7a6d0__vf4(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f19b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f19b0_2) == 24, "");

struct class_141c7a6d0; /* likely: a class, its layout is in types.h */

// 0x1406f19b0 class_141c7a6d0__vf4 (14 bytes)
// likely: the result (heuristic)
int32_t class_141c7a6d0__vf4(struct class_141c7a6d0 *this, uint64_t a2, struct s_1406f19b0_2 *a3)
{
    if (a3->f0x10_64 != (uint64_t)this) {
        return class_141bad7a0__vf4((struct class_141bad7a0 *)this, __noarg, a3);
    }
    return 0;
}
