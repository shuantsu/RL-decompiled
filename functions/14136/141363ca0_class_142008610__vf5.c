/* class_142008610::vf5 @ 0x141363ca0
 * name: class_142008610::vf5 (vtable); C name class_142008610__vf5
 * 20 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008610 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142008610 vtable_142008610 [code]
 * interface:
 *   signature: i64@rax class_142008610__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008610; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_141363ca0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363ca0_1) == 8, "");

struct s_141363ca0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363ca0_32) == 8, "");

// 0x141363ca0 class_142008610__vf5 (20 bytes)
// likely: the result (heuristic)
struct s_141363ca0_1 *class_142008610__vf5(struct class_142008610 *this, struct s_141363ca0_1 *a2)
{
    struct s_141363ca0_32 *v1;

    v1 = (struct s_141363ca0_32 *)this->f0x38_64;
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x4_32 = v1->f0x4_32;
    return a2;
}
