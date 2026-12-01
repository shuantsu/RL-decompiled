/* class_14207a418::vf0 @ 0x1417db970
 * name: class_14207a418::vf0 (vtable); C name class_14207a418__vf0
 * 28 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a418 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x14207a418 vtable_14207a418 [code]
 * interface:
 *   signature: i8@rax class_14207a418__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a418; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1417db970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db970_1) == 40, "");

// 0x1417db970 class_14207a418__vf0 (28 bytes)
// likely: the result (heuristic)
int8_t class_14207a418__vf0(struct class_14207a418 *this, struct s_1417db970_1 *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 8);
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 24);
    a2->f0x20_64 = this->f0x28_64;
    return 1;
}
