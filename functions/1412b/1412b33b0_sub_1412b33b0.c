/* sub_1412b33b0 @ 0x1412b33b0
 * 103 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b33b5 __chkstk
 *   0x1412b3403 sub_1412b2bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i8@rax sub_1412b33b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b33b0 sub_1412b33b0 (103 bytes)
// likely: the result (heuristic)
int8_t sub_1412b33b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    __chkstk();
    v6 = (uint32_t)sub_1412b2bf0(a1, a2, v1, v2, a3, a4, 0, v3, v4, v5) == -1;
    return v6;
}
