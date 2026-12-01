/* sub_141933820 @ 0x141933820
 * 134 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141933844 sub_1417bd820
 *   0x14193384f sub_1417bd820
 *   0x14193386d sub_1419338b0
 *   0x141933888 sub_1419338b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141933820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1419338b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141933820 sub_141933820 (134 bytes)
// likely: that there is no result (heuristic)
void sub_141933820(struct s_1417bd820_0 *a1, struct s_1417bd820_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1419338b0_1 *v1;
    struct s_1419338b0_1 *v2;

    v1 = (struct s_1419338b0_1 *)sub_1417bd820(a1);
    v2 = (struct s_1419338b0_1 *)sub_1417bd820(a2);
    sub_1419338b0(a1, v1, a2, v2, a3, a4);
    sub_1419338b0(a2, v2, a1, v1, a3, a4);
    return;
}
