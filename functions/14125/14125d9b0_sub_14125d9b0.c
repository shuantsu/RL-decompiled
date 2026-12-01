/* sub_14125d9b0 @ 0x14125d9b0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d9b5 __chkstk
 * tail calls:
 *   EC_KEY_check_key
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14125d9b0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141226fe0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d9b0_0) == 40, "");

struct s_141226fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d9b0 sub_14125d9b0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14125d9b0(struct s_14125d9b0_0 *a1)
{
    __chkstk();
    EC_KEY_check_key(a1->f0x20_64); return;
}
