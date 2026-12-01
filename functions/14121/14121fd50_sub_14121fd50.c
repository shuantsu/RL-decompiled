/* sub_14121fd50 @ 0x14121fd50
 * 82 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121fd55 __chkstk
 *   0x14121fd98 sub_1412217f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14121fd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x14121fd50 sub_14121fd50 (82 bytes)
// likely: the result (heuristic)
int32_t sub_14121fd50(void *a1, void *a2, int64_t a3, struct s_14121f750_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    __chkstk();
    return sub_1412217f0(a1, a2, a3, a4, v1, v2, v3, v4, 0, 0);
}
