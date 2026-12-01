/* sub_141259e80 @ 0x141259e80
 * 115 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259e87 __chkstk
 *   0x141259ead GetCurrentProcessId (import)
 *   0x141259eb7 GetCurrentThreadId (import)
 *   0x141259ec6 GetSystemTimeAsFileTime (import)
 *   0x141259edb ossl_rand_pool_add
 *   0x141259ee8 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141259e80(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141259700_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141259700_0; /* likely: accessed elsewhere (types.h) */

// 0x141259e80 sub_141259e80 (115 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_141259e80(struct s_141259700_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t local_28[4];
    uint32_t local_24;
    uint8_t local_20[8];

    __chkstk();
    v1 = (uint32_t)GetCurrentProcessId(a1, a2, a3, a4, 0, 0) /* likely */;
    local_24 = (uint32_t)GetCurrentThreadId(__noarg, __noarg, __noarg, __noarg, v1) /* likely */;
    GetSystemTimeAsFileTime(local_20) /* likely */;
    return ossl_rand_pool_add(a1, local_28, 16, 0);
}
