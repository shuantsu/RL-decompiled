/* sub_14126e9d0 @ 0x14126e9d0
 * source (likely, from 1 reporter call): crypto\rsa\rsa_mp.c:19
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e9d7 __chkstk
 *   0x14126e9e6 sub_141213f20
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a20 "crypto\\rsa\\rsa_mp.c"
 * interface:
 *   signature: void sub_14126e9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126e9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e9d0_0) == 32, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14126e9d0 sub_14126e9d0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14126e9d0(struct s_14126e9d0_0 *a1)
{
    __chkstk();
    sub_141213f20(a1->f0x18_64);
    sub_1411e1720(); return;
}
