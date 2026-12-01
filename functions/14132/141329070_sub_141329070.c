/* sub_141329070 @ 0x141329070
 * source (likely, from 1 reporter call): providers\implementations\kem\rsa_kem.c:100
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141329077 __chkstk
 *   0x141329086 sub_14121d620
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff51e8 "providers\\implementations\\kem\\rsa_kem.c"
 * interface:
 *   signature: void sub_141329070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141329070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121d620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141329070_0) == 16, "");

struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

// 0x141329070 sub_141329070 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141329070(struct s_141329070_0 *a1)
{
    __chkstk();
    sub_14121d620(a1->f0x8_64);
    sub_1411e1720(); return;
}
