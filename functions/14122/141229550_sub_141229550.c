/* sub_141229550 @ 0x141229550
 * 39 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229555 __chkstk
 * tail calls:
 *   sub_1411f7dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141229550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141229550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f7dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141229550_0) == 16, "");

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141229550 sub_141229550 (39 bytes)
// likely: the result (heuristic)
uint64_t sub_141229550(struct s_141229550_0 *a1, void *a2, uint64_t a3)
{
    __chkstk();
    if (a1->f0x0_64 != 0) {
        return sub_1411f7dd0(a1->f0x8_64, a2, a3);
    }
    return 0;
}
