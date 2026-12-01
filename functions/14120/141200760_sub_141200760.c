/* sub_141200760 @ 0x141200760
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200765 __chkstk
 * tail calls:
 *   sub_1412570f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141200760(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141200740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141200760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200760_0) == 64, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141200760 sub_141200760 (26 bytes)
// likely: the result (heuristic)
int32_t sub_141200760(struct s_141200760_0 *a1, uint32_t a2, uint64_t a3)
{
    __chkstk();
    return sub_1412570f0(a1->f0x38_64, a2, a3);
}
