/* sub_1412007c0 @ 0x1412007c0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412007c5 __chkstk
 * tail calls:
 *   sub_1412570a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412007c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412007c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1411ec020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412007c0_0) == 112, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

// 0x1412007c0 sub_1412007c0 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_1412007c0(struct s_1412007c0_0 *a1, int32_t a2)
{
    __chkstk();
    return sub_1412570a0(a1->f0x68_64, (uint32_t)a2);
}
