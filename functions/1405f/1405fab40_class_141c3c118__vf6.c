/* class_141c3c118::vf6 @ 0x1405fab40
 * name: class_141c3c118::vf6 (vtable); C name class_141c3c118__vf6
 * 28 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fab52 sub_1400c7300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c3c118 (slot 6, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 6 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 6 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf35 at 0x14008ae56, through class_141c3c118::vf6
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x1405fab40 class_141c3c118__vf6 (28 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf6(struct class_141c3c118 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    sub_1400c7300(this, a2, a3, a4, a5, 0);
    return;
}
