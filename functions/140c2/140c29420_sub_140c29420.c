/* sub_140c29420 @ 0x140c29420
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d86de8 slot 2, class_141d87100 slot 2, class_141d873a0 slot 2, class_141d87648 slot 2, class_141d87970 slot 2, class_141d87c30 slot 2
 * vtable slots:
 *   slot 2 of 0x141d870a0 vtable_141d870a0 [code]
 *   slot 2 of 0x141d87370 vtable_141d87370 [code]
 *   slot 2 of 0x141d87618 vtable_141d87618 [code]
 *   slot 2 of 0x141d878e8 vtable_141d878e8 [code]
 *   slot 2 of 0x141d87c00 vtable_141d87c00 [code]
 *   slot 2 of 0x141d87ea0 vtable_141d87ea0 [code]
 * interface:
 *   signature: i8@rax sub_140c29420(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140c29420 sub_140c29420 (23 bytes)
// likely: the result (heuristic)
int8_t sub_140c29420(struct class_141c070c0 *this)
{
    return (*(uint64_u *)((void *)this - 104) & 0x40200000000) == 0;
}
