/* sub_1413fa940 @ 0x1413fa940
 * 117 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa967 sub_141470a90
 *   0x1413fa997 __security_check_cookie
 *   0x1413fa9ab __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1413fa940(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413fa940 sub_1413fa940 (117 bytes)
// likely: the result (heuristic)
int8_t sub_1413fa940(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_141470a90(&local_28, a2, a3, a4, local_20, 4);
    v1 = (void *)local_28;
    if (v1 == NULL || *(uint8_t *)v1 != 83 || *(uint8_t *)(v1 + 1) != 73 || *(uint8_t *)(v1 + 2) != 70 || *(uint8_t *)(v1 + 3) != 32) {
        return 0;
    }
    return 1;
}
