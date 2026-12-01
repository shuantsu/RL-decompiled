/* sub_14121a160 @ 0x14121a160
 * 36 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a167 __chkstk
 *   0x14121a177 sub_1411fc680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121a160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14121a160 sub_14121a160 (36 bytes)
// likely: the result (heuristic)
int32_t sub_14121a160(uint64_t a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (*(uint32_u *)a2 != 0) {
        v1 = 32;
    } else {
        v1 = sub_1411fc680(a1);
        *(uint32_u *)a2 = v1;
    }
    return v1;
}
