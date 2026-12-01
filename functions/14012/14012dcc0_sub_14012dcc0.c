/* sub_14012dcc0 @ 0x14012dcc0
 * 111 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012dcdf (indirect)
 *   0x14012dcf4 (indirect)
 * tail calls:
 *   sub_1400d8090
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14012dcc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14012dcc0 sub_14012dcc0 (111 bytes)
// likely: the result (heuristic)
uint64_t sub_14012dcc0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a3;
    if (v1 >= VCALL(a1, 16)(a1) /* likely */) {
        return 0;
    }
    v2 = VCALL(a1, 16)(a1) /* likely */;
    return sub_1400d8090(a1 + 32, a2, a3, v2 <= a4 ? v2 : a4, a5, a6);
}
