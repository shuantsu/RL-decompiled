/* sub_1413274d0 @ 0x1413274d0
 * source (likely, from 2 reporter calls): providers\implementations\signature\sm2_sig.c:333-334
 * 118 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413274d7 __chkstk
 *   0x1413274e9 sub_1411f85e0
 *   0x1413274f5 sub_1411f87a0
 *   0x14132750e sub_1412270e0
 *   0x141327527 sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 * interface:
 *   signature: void sub_1413274d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413274d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x18[328];
    uint64_t f0x160_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x168_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413274d0_0) == 384, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413274d0 sub_1413274d0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1413274d0(struct s_1413274d0_0 *a1)
{
    struct s_1412270e0_0 *v1;

    __chkstk();
    sub_1411f85e0(a1->f0x168_64);
    sub_1411f87a0(a1->f0x160_64);
    v1 = (struct s_1412270e0_0 *)a1->f0x10_64;
    a1->f0x168_64 = 0;
    a1->f0x160_64 = 0;
    sub_1412270e0(v1);
    sub_1411e1720();
    sub_1411e1720(); return;
}
