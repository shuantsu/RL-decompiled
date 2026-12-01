/* class_141f176d8::vf0 @ 0x140fb2140
 * name: class_141f176d8::vf0 (vtable); C name class_141f176d8__vf0
 * 68 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2149 sub_140fa2eb0
 *   0x140fb214e sub_140fa1800
 *   0x140fb2153 sub_140ff4310
 *   0x140fb2158 sub_140ff5210
 *   0x140fb2164 sub_140fad460
 *   0x140fb2171 sub_140fa0230
 *   0x140fb2176 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 * class: class_141f176d8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f176d8 vtable_141f176d8 [code]
 * interface:
 *   signature: void class_141f176d8__vf0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1d60_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb2140 class_141f176d8__vf0 (68 bytes)
// likely: that there is no result (heuristic)
void class_141f176d8__vf0(uint64_t a1, struct s_140fa1d60_0 *a2)
{
    sub_140fa2eb0();
    sub_140fa1800();
    sub_140ff4310();
    sub_140ff5210();
    sub_140fad460(*(uint64_u *)&g_142517b98);
    sub_140fa0230(a2, 32, __noarg);
    LeaveCriticalSection() /* likely */;
    return;
}
