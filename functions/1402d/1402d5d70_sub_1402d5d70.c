/* sub_1402d5d70 @ 0x1402d5d70
 * 82 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5d89 (indirect)
 *   0x1402d5da1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402d5d70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d5d70 sub_1402d5d70 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1402d5d70(void *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 1;
    }
    v2 = VCALL(v1, 22)(v1) /* likely */;
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    *(uint64_u *)a1 = 0;
    return v2;
}
