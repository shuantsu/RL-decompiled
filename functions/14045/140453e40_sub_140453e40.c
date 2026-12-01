/* sub_140453e40 @ 0x140453e40
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141b8c248::vf79
 * tail calls:
 *   class_141b8c248::vf79
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8ca20 slot 79, class_141b8ccb8 slot 79, class_141c1c9b8 slot 79, class_141c1cd08 slot 79, class_141c99478 slot 79
 * vtable slots:
 *   slot 79 of 0x141b8ca20 vtable_141b8ca20 [code]
 *   slot 79 of 0x141b8ccb8 vtable_141b8ccb8 [code]
 *   slot 79 of 0x141c1c9b8 vtable_141c1c9b8 [code]
 *   slot 79 of 0x141c1cd08 vtable_141c1cd08 [code]
 *   slot 79 of 0x141c99478 vtable_141c99478 [code]
 * interface:
 *   signature: i64@rax sub_140453e40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8c248; /* likely: a class, its layout is in types.h */

struct s_14084b480_1; /* likely: accessed elsewhere (types.h) */

// 0x140453e40 sub_140453e40 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_140453e40(struct class_141b8c248 *a1, struct s_14084b480_1 *a2)
{
    return class_141b8c248__vf79(a1, a2);
}
