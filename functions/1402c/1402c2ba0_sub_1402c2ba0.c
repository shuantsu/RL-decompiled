/* sub_1402c2ba0 @ 0x1402c2ba0
 * 67 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c2bb7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ac040 g_1422ac040 read 8
 * interface:
 *   signature: void sub_1402c2ba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c2ba0 sub_1402c2ba0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1402c2ba0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = (int32_t)a2;
    v2 = ((fn_t)*(uint64_u *)&g_1422ac040)(a1 + 7 + v1, a2) /* likely */;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)(((v1 + 7 + v2) & -v1) - 8) = v2;
    return;
}
