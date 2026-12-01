/* sub_1413260b0 @ 0x1413260b0
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413260b5 __chkstk
 * tail calls:
 *   sub_1411f8830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413260b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413260b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_1411f8830_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413260b0_0) == 376, "");

struct s_1411f8830_0; /* likely: accessed elsewhere (types.h) */

// 0x1413260b0 sub_1413260b0 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_1413260b0(struct s_1413260b0_0 *a1)
{
    struct s_1411f8830_0 *v1;

    __chkstk();
    v1 = (struct s_1411f8830_0 *)a1->f0x170_64;
    if (v1 != NULL) {
        return sub_1411f8830(v1);
    }
    return 0;
}
