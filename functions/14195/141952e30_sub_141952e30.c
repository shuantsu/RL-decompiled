/* sub_141952e30 @ 0x141952e30
 * 54 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141952e40 sub_140273090
 *   0x141952e56 sub_14196bb10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141952e30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141952e30 sub_141952e30 (54 bytes)
// likely: the result (heuristic)
int8_t sub_141952e30(void *a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_140273090();
    if ((uint8_t)v1 != 0) {
        v2 = (uint8_t)sub_14196bb10(a1 + 296) != 0;
        return v2;
    }
    return v1;
}
