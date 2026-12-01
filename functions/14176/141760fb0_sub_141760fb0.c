/* sub_141760fb0 @ 0x141760fb0
 * 57 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141760fc8 sub_141747170
 *   0x141760fd7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141760fb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141760fb0 sub_141760fb0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141760fb0(void *a1)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (*(uint64_u *)a1 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, *(uint64_u *)a1) /* likely */;
        *(uint64_u *)a1 = 0;
    }
    return;
}
