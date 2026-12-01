/* sub_14144c680 @ 0x14144c680
 * 75 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c6a5 sub_14144cb70
 * tail calls:
 *   sub_141397010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144c680(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14144c680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14144cb70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c680_0) == 144, "");

struct s_14144cb70_1; /* likely: accessed elsewhere (types.h) */

// 0x14144c680 sub_14144c680 (75 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14144c680(struct s_14144c680_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    sub_14144cb70(a1, a1->f0x88_64, a2, a3) /* likely */;
    sub_141397010((void *)a1 + 152, a2, a4) /* likely */; return;
}
