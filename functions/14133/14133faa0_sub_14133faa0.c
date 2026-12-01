/* sub_14133faa0 @ 0x14133faa0
 * 125 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133fabb __chkstk
 *   0x14133faea memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14133faa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133faa0 sub_14133faa0 (125 bytes)
// likely: the result (heuristic)
uint64_t sub_14133faa0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a5;
    __chkstk();
    v2 = a3 - *(uint64_u *)a2;
    v3 = *(uint64_u *)v1;
    v4 = v3 >= v2 ? v2 : v3;
    memcpy(a1 + *(uint64_u *)a2, *(uint64_u *)a4, v4) /* likely */;
    *(uint64_u *)a4 = *(uint64_u *)a4 + v4;
    *(uint64_u *)v1 = *(uint64_u *)v1 - v4;
    *(uint64_u *)a2 = *(uint64_u *)a2 + v4;
    return -a3 & *(uint64_u *)v1;
}
