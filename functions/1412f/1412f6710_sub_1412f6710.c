/* sub_1412f6710 @ 0x1412f6710
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6715 __chkstk
 * tail calls:
 *   sub_14133d690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412f6710(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f6710_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412f6710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6710_0) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6710 sub_1412f6710 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f6710(struct s_1412f6710_0 *a1, uint32_t a2)
{
    __chkstk();
    return sub_14133d690(a1->f0x10_64, a2);
}
