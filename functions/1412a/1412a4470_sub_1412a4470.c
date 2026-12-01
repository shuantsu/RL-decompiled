/* sub_1412a4470 @ 0x1412a4470
 * 42 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a4475 __chkstk
 *   0x1412a448b sub_1411f1270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a4470(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a4470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a4470_0) == 24, "");

struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a4470 sub_1412a4470 (42 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1412a4470(struct s_1412a4470_0 *a1, uint64_t a2)
{
    __chkstk();
    sub_1411f1270(a1->f0x10_64, sub_1412a4690, a2) /* likely */;
    return 1;
}
