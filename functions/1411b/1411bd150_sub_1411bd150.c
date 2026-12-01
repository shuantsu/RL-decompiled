/* sub_1411bd150 @ 0x1411bd150
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd155 __chkstk
 * tail calls:
 *   sub_141229550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411bd150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ab5e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411bd150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141229550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd150_0) == 16, "");

struct s_141229550_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd150 sub_1411bd150 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bd150(struct s_1411bd150_0 *a1, void *a2, uint64_t a3)
{
    __chkstk();
    return sub_141229550(a1->f0x8_64, a2, a3);
}
