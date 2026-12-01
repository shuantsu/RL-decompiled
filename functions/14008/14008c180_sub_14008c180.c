/* sub_14008c180 @ 0x14008c180
 * 69 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008c1d0
 * calls:
 *   0x14008c1a3 (indirect)
 *   0x14008c1b9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008c180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c180 sub_14008c180 (69 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14008c180(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 96);
    local_20 = (uint64_t)a3;
    ((fn_t)v1)(a1, a2, a3, a4, 0) /* likely */;
    if (a3 != NULL) {
        VCALL(a3, 0)(a3, 1) /* likely */;
    }
    return;
}
