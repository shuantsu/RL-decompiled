/* sub_1400ffae0 @ 0x1400ffae0
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ffb10, catch sub_1400ffb30
 * calls:
 *   0x1400ffaf5 sub_1400d77f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ffae0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d77f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400ffae0 sub_1400ffae0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1400ffae0(void *a1)
{
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    sub_1400d77f0(*(uint64_u *)a1);
    return;
}
