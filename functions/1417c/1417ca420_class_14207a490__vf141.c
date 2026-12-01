/* class_14207a490::vf141 @ 0x1417ca420
 * name: class_14207a490::vf141 (vtable); C name class_14207a490__vf141
 * 35 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca439 sub_1417d2e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_14207a490 (slot 141, introduced)
 * vtable slots:
 *   slot 141 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf141(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, r13, xmm0, xmm1, xmm3, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1417ca420 class_14207a490__vf141 (35 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf141(struct class_14207a490 *this, uint128_t a2)
{
    sub_1417d2e30(this, 1, a2, 0, 0, 1);
    return;
}
