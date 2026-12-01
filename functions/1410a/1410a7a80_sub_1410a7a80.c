/* sub_1410a7a80 @ 0x1410a7a80
 * 68 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7aba sub_1410a6220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 6, class_141f23fb8 slot 6, class_141f24098 slot 6
 * vtable slots:
 *   slot 6 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 6 of 0x141f24028 vtable_141f24028 [code]
 *   slot 6 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: void sub_1410a7a80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a7a80 sub_1410a7a80 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1410a7a80(struct class_141f1a150 *this, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    sub_1410a6220((void *)this - 144, 0, a2, a3, a4, a5, a6, a7);
    return;
}
