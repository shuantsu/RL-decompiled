/* sub_1412789d0 @ 0x1412789d0
 * 47 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412789d7 __chkstk
 * tail calls:
 *   sub_14127f790
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412789d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

struct s_1412789d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14127f970_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412789d0_0) == 72, "");

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

// 0x1412789d0 sub_1412789d0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1412789d0(struct s_1412789d0_0 *a1, struct s_14127f970_0 *a2, struct s_14127e520_1 *a3, struct s_14127e520_2 *a4, uint64_t a5)
{
    __chkstk();
    sub_14127f790(a2, a3, a4, a1->f0x40_64, a5); return;
}
