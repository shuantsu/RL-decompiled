/* sub_1413c9d70 @ 0x1413c9d70
 * 93 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c9db0 sub_1413c9ef0
 *   0x1413c9dc0 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1413c9d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c9d70 sub_1413c9d70 (93 bytes)
// likely: the result (heuristic)
int8_t sub_1413c9d70(void *a1, uint64_t a2, struct s_141374c20_0 *a3, uint8_t a4)
{
    uint8_t local_228[511];
    uint8_t local_29[1];
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)local_29;
    local_20 = (uint64_t)local_228;
    return sub_1413c9ef0(local_228, a1, a2, a3, a4);
}
