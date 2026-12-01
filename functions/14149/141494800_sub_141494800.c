/* sub_141494800 @ 0x141494800
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494814 sub_141456530
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141494800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141494800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141456530_0 * */
    uint8_t _pad_0x18[307];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494800_0) == 332, "");

struct s_141456530_1; /* likely: accessed elsewhere (types.h) */

struct s_141456530_0; /* likely: accessed elsewhere (types.h) */

// 0x141494800 sub_141494800 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141494800(struct s_141494800_0 *a1, struct s_141456530_1 *a2, uint64_t a3, uint64_t a4)
{
    a1->f0x14b_8 = a1->f0x14b_8 & 0xef;
    sub_141456530(a1->f0x10_64, a2, a3, a4);
    VCALL(a1, 1)(a1, 1) /* likely */; return;
}
