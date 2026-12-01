/* class_1420088f8::vf11 @ 0x14136acb0
 * name: class_1420088f8::vf11 (vtable); C name class_1420088f8__vf11
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136acca memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_1420088f8 (slot 11, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 11 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 *   slot 11 of 0x1420088f8 vtable_1420088f8 [code]
 * interface:
 *   signature: i8@rax class_1420088f8__vf11(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14136acb0 class_1420088f8__vf11 (38 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
int8_t class_1420088f8__vf11(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    memcpy(a8 + (a4 << 1), a5, (uint64_t)a6 << 1) /* likely */;
    return 1;
}
