/* sub_14185ff40 @ 0x14185ff40
 * 75 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185ff56 sub_1418f4c10
 *   0x14185ff63 (indirect)
 *   0x14185ff75 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14185ff40(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185ff40 sub_14185ff40 (75 bytes)
// likely: the result (heuristic)
uint64_t sub_14185ff40(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 14)(v1, a1) /* likely */;
    if (a2 == 11) {
        v3 = *(ptr_u *)v2;
        v2 = (void *)VTCALL(v3, 21)(v2, v3) /* likely */;
    }
    return (uint64_t)v2;
}
