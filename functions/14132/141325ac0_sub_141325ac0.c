/* sub_141325ac0 @ 0x141325ac0
 * source (likely, from 2 reporter calls): providers\implementations\signature\ecdsa_sig.c:377-387
 * 150 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141325ac7 __chkstk
 *   0x141325ae3 sub_1411e1720
 *   0x141325aef sub_1411f85e0
 *   0x141325afb sub_1411f87a0
 *   0x141325b1f sub_1412270e0
 *   0x141325b2b sub_141213f20
 *   0x141325b37 sub_141213f20
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff44e0 "providers\\implementations\\signature\\ecdsa_sig.c"
 * interface:
 *   signature: void sub_141325ac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141325ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x18[328];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x178_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x180_64; /* struct s_141213f20_0 * */
    uint64_t f0x188_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325ac0_0) == 400, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141325ac0 sub_141325ac0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_141325ac0(struct s_141325ac0_0 *a1)
{
    struct s_1412270e0_0 *v1;

    __chkstk();
    sub_1411e1720();
    sub_1411f85e0(a1->f0x178_64);
    sub_1411f87a0(a1->f0x170_64);
    v1 = (struct s_1412270e0_0 *)a1->f0x10_64;
    a1->f0x8_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x160_64 = 0;
    sub_1412270e0(v1);
    sub_141213f20(a1->f0x180_64);
    sub_141213f20(a1->f0x188_64);
    sub_1411e1720(); return;
}
