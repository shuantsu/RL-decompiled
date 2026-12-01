/* sub_14126e980 @ 0x14126e980
 * source (likely, from 1 reporter call): crypto\rsa\rsa_mp.c:19
 * 79 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e987 __chkstk
 *   0x14126e995 sub_141213f20
 *   0x14126e99e sub_141213f20
 *   0x14126e9a7 sub_141213f20
 *   0x14126e9b0 sub_141213f20
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a20 "crypto\\rsa\\rsa_mp.c"
 * interface:
 *   signature: void sub_14126e980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126e980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213f20_0 * */
    uint64_t f0x8_64; /* struct s_141213f20_0 * */
    uint64_t f0x10_64; /* struct s_141213f20_0 * */
    uint64_t f0x18_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e980_0) == 32, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14126e980 sub_14126e980 (79 bytes)
// likely: that there is no result (heuristic)
void sub_14126e980(struct s_14126e980_0 *a1)
{
    __chkstk();
    sub_141213f20(a1->f0x0_64);
    sub_141213f20(a1->f0x8_64);
    sub_141213f20(a1->f0x10_64);
    sub_141213f20(a1->f0x18_64);
    sub_1411e1720(); return;
}
