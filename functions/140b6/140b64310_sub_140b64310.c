/* sub_140b64310 @ 0x140b64310
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57908 slot 2, class_141d88650 slot 2, class_141d89d10 slot 2, class_141d8a4a8 slot 2, class_141d8a7d0 slot 2, class_141e34ed8 slot 2
 * vtable slots:
 *   slot 2 of 0x141d57bf8 vtable_141d57bf8 [code]
 *   slot 2 of 0x141d888c8 vtable_141d888c8 [code]
 *   slot 2 of 0x141d89f80 vtable_141d89f80 [code]
 *   slot 2 of 0x141d8a7a0 vtable_141d8a7a0 [code]
 *   slot 2 of 0x141d8aa50 vtable_141d8aa50 [code]
 *   slot 2 of 0x141e35148 vtable_141e35148 [code]
 * interface:
 *   signature: i8@rax sub_140b64310(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140b64310 sub_140b64310 (23 bytes)
// likely: the result (heuristic)
int8_t sub_140b64310(struct class_141c070c0 *this)
{
    return (*(uint64_u *)((void *)this - 80) & 0x40200000000) == 0;
}
