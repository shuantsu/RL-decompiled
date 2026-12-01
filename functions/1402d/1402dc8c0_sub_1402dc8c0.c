/* sub_1402dc8c0 @ 0x1402dc8c0
 * 159 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dc8f6 memset (import)
 *   0x1402dc909 sub_1402dffb0
 *   0x1402dc930 sub_1402ddae0
 *   0x1402dc947 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1402dc8c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402dc8c0 sub_1402dc8c0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1402dc8c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;
    uint8_t local_118[240];

    memset(local_118, 0, 240) /* likely */;
    v1 = sub_1402dffb0(local_118, a3, 256);
    if (a2 != 0) {
        v2 = 0;
        do {
            v3 = a1 + v2;
            v4 = sub_1402ddae0(local_118, (uint32_t)v1, v3, v3);
            v5 = v2 + 16;
            v2 = v5;
        } while (v2 < a2);
        v1 = v4;
    }
    return v1;
}
