/* class_14207a490::vf159 @ 0x1417ca450
 * name: class_14207a490::vf159 (vtable); C name class_14207a490__vf159
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca46a sub_1417d2e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_14207a490 (slot 159, introduced)
 * vtable slots:
 *   slot 159 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf159(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm3, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1417ca450 class_14207a490__vf159 (36 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf159(struct class_14207a490 *this, uint128_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    sub_1417d2e30(this, 0, a2, a3, a4, a5);
    return;
}
