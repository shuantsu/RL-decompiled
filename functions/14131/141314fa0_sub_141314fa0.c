/* sub_141314fa0 @ 0x141314fa0
 * 46 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314fa5 __chkstk
 * tail calls:
 *   sub_1411eccf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141314fa0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411eccf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314fa0_0) == 72, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141314fa0 sub_141314fa0 (46 bytes)
// likely: the result (heuristic)
int32_t sub_141314fa0(struct s_141314fa0_0 *a1)
{
    struct s_1411eccf0_0 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_1411eccf0_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            return sub_1411eccf0(v1);
        }
    }
    return 1;
}
