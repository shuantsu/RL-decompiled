/* class_14208e650::vf23 @ 0x14184c540
 * name: class_14208e650::vf23 (vtable); C name class_14208e650__vf23
 * 21 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a7750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208e650 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x14208e650 vtable_14208e650 [code]
 * interface:
 *   signature: void class_14208e650__vf23(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208e650; /* likely: a class, its layout is in types.h */

// 0x14184c540 class_14208e650__vf23 (21 bytes)
// likely: that there is no result (heuristic)
void class_14208e650__vf23(struct class_14208e650 *this)
{
    sub_1417a7750(this == NULL ? 0 : (uint64_t)this + 24); return;
}
