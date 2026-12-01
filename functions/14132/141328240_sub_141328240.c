/* sub_141328240 @ 0x141328240
 * source (likely, from 2 reporter calls): providers\implementations\asymciphers\rsa_enc.c:293-295
 * 93 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328247 __chkstk
 *   0x141328256 sub_14121d620
 *   0x14132825f sub_1411f87a0
 *   0x141328268 sub_1411f87a0
 *   0x14132827e sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 * interface:
 *   signature: void sub_141328240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141328240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121d620_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328240_0) == 48, "");

struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141328240 sub_141328240 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141328240(struct s_141328240_0 *a1)
{
    __chkstk();
    sub_14121d620(a1->f0x8_64);
    sub_1411f87a0(a1->f0x18_64);
    sub_1411f87a0(a1->f0x20_64);
    sub_1411e1720();
    sub_1411e1720(); return;
}
