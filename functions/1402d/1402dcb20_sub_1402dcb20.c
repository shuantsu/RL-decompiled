/* sub_1402dcb20 @ 0x1402dcb20
 * 159 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dcb56 memset (import)
 *   0x1402dcb69 sub_1402e0210
 *   0x1402dcb90 sub_1402ded40
 *   0x1402dcba7 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402dcb20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402dcb20 sub_1402dcb20 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1402dcb20(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;
    uint8_t local_118[240];

    memset(local_118, 0, 240) /* likely */;
    v1 = sub_1402e0210(local_118, a3, 256);
    if (a2 != 0) {
        v2 = 0;
        do {
            v3 = a1 + v2;
            sub_1402ded40(local_118, (uint32_t)v1, v3, v3);
            v4 = v2 + 16;
            v2 = v4;
        } while (v2 < a2);
    }
    return;
}
