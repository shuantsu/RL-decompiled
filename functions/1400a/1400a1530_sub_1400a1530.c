/* sub_1400a1530 @ 0x1400a1530
 * 71 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a1580
 * calls:
 *   0x1400a1554 class_141fff7e0::class_141fff7e0 (12)
 *   0x1400a1566 sub_1400a1870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400a1530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400a1530 sub_1400a1530 (71 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400a1530(struct class_141fff7e0 *a1, uint64_t a2)
{
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_12(a1, 0, (a2 + 64) >> 6);
    sub_1400a1870(a1, a2, 1);
    return a1;
}
