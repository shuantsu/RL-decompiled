/* sub_1416f2ae0 @ 0x1416f2ae0
 * 62 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2afd (indirect)
 *   0x1416f2b06 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416f2ae0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f2ae0 sub_1416f2ae0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1416f2ae0(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v1) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        }
        *(uint64_u *)a1 = 0;
    }
    return;
}
