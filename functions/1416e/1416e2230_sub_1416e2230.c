/* sub_1416e2230 @ 0x1416e2230
 * 39 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2243 sub_1416ef340
 *   0x1416e224b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e2230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e2230 sub_1416e2230 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1416e2230(void *a1)
{
    if (a1 != NULL) {
        sub_1416ef340(a1 + 16, 0) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    }
    return;
}
