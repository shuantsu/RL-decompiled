/* sub_141248f60 @ 0x141248f60
 * 100 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141248f70 __chkstk
 *   0x141248f84 sub_1411f2a60
 *   0x141248f96 OBJ_create
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141248f60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141248f60 sub_141248f60 (100 bytes)
// likely: the result (heuristic)
int32_t sub_141248f60(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_1411f2a60(a2) == 0) {
        v1 = OBJ_create(a2, a3, a4);
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
