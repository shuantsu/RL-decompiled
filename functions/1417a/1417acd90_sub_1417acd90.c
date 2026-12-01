/* sub_1417acd90 @ 0x1417acd90
 * 115 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417acdb5 sub_1417bd9d0
 *   0x1417acde9 sub_1417be0d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417acd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417be0d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417acd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417acd90_0) == 476, "");

// 0x1417acd90 sub_1417acd90 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1417acd90(struct s_1417acd90_0 *a1, void *a2, struct s_1417be0d0_2 *a3, void *a4)
{
    uint8_t local_28[24];
    uint32_t local_10;

    sub_1417bd9d0(a1, local_28);
    local_10 = a1->f0x1d8_32;
    sub_1417be0d0(a2 + 4, local_28, a3, a4, a4 + 52, a4 + 40);
    return;
}
