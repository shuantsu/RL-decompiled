/* sub_140fa2520 @ 0x140fa2520
 * 95 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa253b sub_140fa24b0
 *   0x140fa255f sub_140fa2c10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa2520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2520 sub_140fa2520 (95 bytes)
// likely: that there is no result (heuristic)
void sub_140fa2520(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_140fa24b0(a3, a4);
    sub_140fa2c10(&shadow_0, v1, a5, a6, a7);
    v2 = shadow_0;
    *(uint64_u *)a1 = v1;
    *(uint64_u *)a2 = v2;
    return;
}
