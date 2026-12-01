/* sub_140453c20 @ 0x140453c20
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 96, class_141b8e7e0 slot 96, class_141b90638 slot 96
 * vtable slots:
 *   slot 96 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 96 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 96 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i8@rax sub_140453c20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h */

// 0x140453c20 sub_140453c20 (9 bytes)
// likely: the result (heuristic)
int8_t sub_140453c20(struct class_141b8deb0 *this, uint64_t a2)
{
    return a2 == (uint64_t)this;
}
