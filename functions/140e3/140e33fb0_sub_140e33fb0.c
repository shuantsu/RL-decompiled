/* sub_140e33fb0 @ 0x140e33fb0
 * 110 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33fd6 sub_140e0e760
 *   0x140e33fe4 sub_140e33d20
 *   0x140e33ffb sub_140324820
 *   0x140e34009 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140e33fb0(i64 a0@rcx (unused), v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e33fb0 sub_140e33fb0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_140e33fb0(uint64_t a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint8_t local_78[64];
    uint64_t local_38;
    uint64_t local_30;

    sub_140e0e760(local_78);
    sub_140e33d20(local_78, a2);
    local_30 = 0;
    v1 = local_38;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140324820(v1) /* likely */;
    }
    return v2;
}
