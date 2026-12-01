/* sub_1411f9ae0 @ 0x1411f9ae0
 * 41 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9ae7 __chkstk
 *   0x1411f9afb sub_14124c220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f9ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f9ae0 sub_1411f9ae0 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f9ae0(uint64_t a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (*(uint64_u *)a2 != 0) {
        v1 = 32;
    } else {
        v1 = sub_14124c220(a1, 2);
        *(uint64_u *)a2 = v1;
    }
    return v1;
}
