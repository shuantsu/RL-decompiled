/* sub_1415f2f10 @ 0x1415f2f10
 * 86 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f2f4f sub_1414096b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415f2f10(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415f2f10 sub_1415f2f10 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1415f2f10(void *a1, void *a2, double a3, double a4, uint64_t a5)
{
    *(uint64_u *)a2 = v_sitof32to64x2((uint64_t)(uint32_t)sub_1414096b0(a1 + 64, (float)(a3 * 20.0), (float)(a4 * 20.0), v_fconvert64to32x2((uint128_t)as_u64(as_f64(a5) * 20.0))));
    return;
}
