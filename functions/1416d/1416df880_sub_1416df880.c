/* sub_1416df880 @ 0x1416df880
 * 120 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df892 strrchr (import)
 *   0x1416df8a3 strrchr (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416df880(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416df880 sub_1416df880 (120 bytes)
// likely: the result (heuristic)
uint64_t sub_1416df880(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = strrchr(a1, 47) /* likely */;
    v2 = strrchr(a1, 92) /* likely */;
    if (v1 == 0) {
        if (v2 == 0) {
            return a1;
        }
        return v2 + 1;
    }
    if (v2 == 0) {
        return v1 + 1;
    }
    return (v1 > v2 ? v1 : v2) + 1;
}
