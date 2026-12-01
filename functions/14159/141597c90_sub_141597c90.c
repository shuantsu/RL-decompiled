/* sub_141597c90 @ 0x141597c90
 * 73 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597cac sub_1413e3ec0
 *   0x141597cbc sub_1415932b0
 * tail calls:
 *   sub_1413e36f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141597c90(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e36f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597c90_0) == 72, "");

struct s_1415932b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e36f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415932b0_3; /* likely: accessed elsewhere (types.h) */

// 0x141597c90 sub_141597c90 (73 bytes)
// likely: that there is no result (heuristic)
void sub_141597c90(struct s_141597c90_0 *a1, uint64_t a2, uint32_t a3, struct s_1415932b0_2 *a4)
{
    sub_1415932b0(a1, a3, a4, sub_1413e3ec0(a1->f0x40_64));
    sub_1413e36f0(a1->f0x40_64); return;
}
