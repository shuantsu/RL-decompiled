/* sub_1403e2fa0 @ 0x1403e2fa0
 * 108 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e2ff4 _mkgmtime64 (import)
 *   0x1403e3002 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1403e2fa0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e2fa0 sub_1403e2fa0 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e2fa0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;

    local_2c = a3;
    local_20 = 0;
    local_18 = 0;
    local_24 = a1 - 1900;
    local_30 = a4;
    local_28 = a2 - 1;
    local_34 = a5;
    local_38 = a6;
    return _mkgmtime64(&local_38) /* likely */;
}
