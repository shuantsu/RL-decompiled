/* sub_1418ac6f0 @ 0x1418ac6f0
 * 17 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1418abd60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418ac6f0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r12, r13, r14, r15, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ac6f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418abd60_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac6f0_0) == 16, "");

struct s_1418abd60_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ac6f0 sub_1418ac6f0 (17 bytes)
// likely: that there is no result (heuristic)
void sub_1418ac6f0(struct s_1418ac6f0_0 *a1)
{
    uint64_t r9; // = r9 at entry

    sub_1418abd60(a1->f0x0_64, a1->f0xc_32, a1->f0x8_32, r9) /* likely */; return;
}
