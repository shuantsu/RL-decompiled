/* sub_141321ab0 @ 0x141321ab0
 * source (likely, from 2 reporter calls): providers\implementations\signature\dsa_sig.c:390-397
 * 119 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321ab7 __chkstk
 *   0x141321ad3 sub_1411e1720
 *   0x141321adf sub_1411f85e0
 *   0x141321aeb sub_1411f87a0
 *   0x141321b08 sub_141239710
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3448 "providers\\implementations\\signature\\dsa_sig.c"
 * interface:
 *   signature: void sub_141321ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141239710_0 * */
    uint8_t _pad_0x18[328];
    uint64_t f0x160_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x168_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321ab0_0) == 368, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239710_0; /* likely: accessed elsewhere (types.h) */

// 0x141321ab0 sub_141321ab0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_141321ab0(struct s_141321ab0_0 *a1)
{
    struct s_141239710_0 *v1;

    __chkstk();
    sub_1411e1720();
    sub_1411f85e0(a1->f0x168_64);
    sub_1411f87a0(a1->f0x160_64);
    v1 = (struct s_141239710_0 *)a1->f0x10_64;
    a1->f0x8_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x160_64 = 0;
    sub_141239710(v1);
    sub_1411e1720(); return;
}
