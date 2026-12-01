/* class_141ea2328::vf82 @ 0x140f24430
 * name: class_141ea2328::vf82 (vtable); C name class_141ea2328__vf82
 * 47 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ea2328 (slot 82, overrides sub_140414cd0) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea2328 vtable_141ea2328 [code]
 * interface:
 *   signature: i8@rax class_141ea2328__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea2090::vf81 at 0x140eee4a4, through class_141ea2090::vf82
 */
struct class_141ea2328; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xe0_32 */

struct s_140f24430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1432];
    uint32_t f0x598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24430_32) == 1436, "");

// 0x140f24430 class_141ea2328__vf82 (47 bytes)
// likely: the result (heuristic)
int8_t class_141ea2328__vf82(struct class_141ea2328 *this)
{
    struct s_140f24430_32 *v1;

    v1 = (struct s_140f24430_32 *)this->f0x78_64;
    *(uint128_u *)((void *)v1 + 1400) = *(uint128_u *)((void *)this + 192);
    *(uint128_u *)((void *)v1 + 1416) = *(uint128_u *)((void *)this + 208);
    v1->f0x598_32 = this->f0xe0_32;
    return 2;
}
