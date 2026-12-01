/* sub_141596dc0 @ 0x141596dc0
 * 45 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596dd0 sub_141640f40
 * tail calls:
 *   sub_1415ff930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141596dc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415ff930_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596dc0_0) == 16, "");

struct s_1415ff930_0; /* likely: accessed elsewhere (types.h) */

// 0x141596dc0 sub_141596dc0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141596dc0(struct s_141596dc0_0 *a1, uint32_t a2)
{
    struct s_1415ff930_0 *v1;

    v1 = (struct s_1415ff930_0 *)a1->f0x8_64;
    sub_141640f40();
    sub_1415ff930(v1, __noarg, a2); return;
}
