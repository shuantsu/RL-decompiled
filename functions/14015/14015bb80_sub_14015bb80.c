/* sub_14015bb80 @ 0x14015bb80
 * 119 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015bc00, unwind sub_14015bcb0
 * calls:
 *   0x14015bb9b sub_14038f5c0
 *   0x14015bbac sub_1405cecd0
 *   0x14015bbc0 sub_1405cecd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14015bb80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015bb80 sub_14015bb80 (119 bytes)
// likely: the result (heuristic)
void *sub_14015bb80(void *a1)
{
    uint64_t v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = sub_14038f5c0(88) /* likely */;
    sub_1405cecd0(v1 + 24, a1 + 16);
    sub_1405cecd0(v1 + 56, a1 + 48);
    *(uint64_u *)v1 = 0x142007c70;
    *(uint64_u *)((void *)v1 + 8) = 0x142007cf0;
    return (void *)(v1 + 8);
}
