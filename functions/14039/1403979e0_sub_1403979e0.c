/* sub_1403979e0 @ 0x1403979e0
 * 170 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140397a1e sub_140397290
 *   0x140397a33 _wcsicmp (import)
 *   0x140397a59 sub_1403bd850
 *   0x140397a7a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b695d8 u"NONE"
 * interface:
 *   signature: i32@rax sub_1403979e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403979e0 sub_1403979e0 (170 bytes)
// likely: the result (heuristic)
int32_t sub_1403979e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_828[2048];

    v1 = a5;
    if ((uint32_t)sub_140397290(a1, a2, local_828, 1024, 1) == 0) {
        return 0;
    }
    if ((uint32_t)_wcsicmp(local_828, u"NONE") /* likely */ == 0) {
        *(uint64_u *)a4 = 0;
        return 1;
    }
    v2 = sub_1403bd850(a3, v1, local_828, 0);
    if (v2 != 0) {
        *(uint64_u *)a4 = v2;
        return 1;
    }
    return 0;
}
