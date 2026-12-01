/* sub_1413c7a10 @ 0x1413c7a10
 * 62 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7a1e sub_1413797e0
 * tail calls:
 *   sub_1413c5e50
 *   sub_1413c5c90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530680 g_142530680 arg
 * interface:
 *   signature: void sub_1413c7a10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c7a10 sub_1413c7a10 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1413c7a10(void *a1, int32_t a2)
{
    void *v1;

    v1 = (void *)(sub_1413797e0(a1, 0x20000) + 64);
    if (a2 == 0) {
        sub_1413c5c90(v1, 1); return;
    }
    sub_1413c5e50(v1, &g_142530680, (int64_t)a2); return;
}
