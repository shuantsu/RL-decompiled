/* sub_14121ed50 @ 0x14121ed50
 * 40 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ed55 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14121ed50(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121eb10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121ed50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14121ed50_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ed50_0) == 16, "");

struct s_14121ed50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ed50_32) == 88, "");

// 0x14121ed50 sub_14121ed50 (40 bytes)
// likely: the result (heuristic)
uint64_t sub_14121ed50(struct s_14121ed50_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return ((fn_t)*(uint64_u *)(a1->f0x0_64 + 80))(a1->f0x8_64) /* likely */;
    }
    return 0;
}
