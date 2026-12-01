/* sub_1411637e0 @ 0x1411637e0
 * 87 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141163816 sub_141161380
 * tail calls:
 *   sub_14115da80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1411637e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411637e0 sub_1411637e0 (87 bytes)
// likely: the result (heuristic)
uint64_t sub_1411637e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3;
    int64_t v4;

    v1 = a9;
    v2 = a6;
    v3 = a7;
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (a8 == 0) {
        return sub_14115da80(a3, a4, a1, v4, v1);
    }
    return sub_141161380(a3, a4, a1, v4, v2, v3);
}
