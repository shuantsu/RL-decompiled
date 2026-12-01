/* sub_1412f6870 @ 0x1412f6870
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6875 __chkstk
 *   0x1412f688d sub_141284de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412f6870(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f6870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14127a4f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6870_0) == 16, "");

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6870 sub_1412f6870 (39 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f6870(struct s_1412f6870_0 *a1, void *a2, uint32_t a3)
{
    __chkstk();
    return sub_141284de0(a1->f0x8_64, a2, a3, 0, 0);
}
