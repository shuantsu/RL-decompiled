/* sub_140d60d30 @ 0x140d60d30
 * 19 bytes, 3 blocks, 6 instructions; found by TailTarget (Low confidence); state ok
 * tail calls:
 *   sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d60d30(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d60d30 sub_140d60d30 (19 bytes)
void sub_140d60d30(void *a1)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    sub_14038f780(); return;
}
