/* sub_1417c0970 @ 0x1417c0970
 * 72 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c0984 GetCurrentThread (import)
 *   0x1417c09a2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417c0970(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c0970 sub_1417c0970 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1417c0970(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_38[28];
    uint32_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)a1 == 0) {
        v1 = 0;
    } else {
        v2 = GetCurrentThread() /* likely */;
        v3 = ((fn_t)*(uint64_u *)a1)(v2, 0, local_38, 40, shadow_0) /* likely */;
        v1 = (uint32_t)v3 == 0 ? local_1c : 0;
    }
    return v1;
}
