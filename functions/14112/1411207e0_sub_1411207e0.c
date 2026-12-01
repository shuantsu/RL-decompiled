/* sub_1411207e0 @ 0x1411207e0
 * 59 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411207f2 (indirect)
 *   0x141120808 sub_141124330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_1411207e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411207e0 sub_1411207e0 (59 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411207e0(uint64_t a1)
{
    void *v1;

    v1 = (void *)((fn_t)*(uint64_u *)&g_142398520)(a1, 16) /* likely */;
    if (v1 == NULL) {
        sub_141124330(a1);
    }
    return v1;
}
