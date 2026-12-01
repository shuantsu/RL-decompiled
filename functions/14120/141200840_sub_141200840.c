/* sub_141200840 @ 0x141200840
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200845 __chkstk
 * tail calls:
 *   sub_141246910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141200840(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200840_0) == 112, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141200840 sub_141200840 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_141200840(struct s_141200840_0 *a1, uint32_t a2, void *a3, void *a4)
{
    __chkstk();
    return sub_141246910(a1->f0x68_64, a2, a3, a4);
}
