/* sub_1419d2830 @ 0x1419d2830
 * 19 bytes, 1 blocks, 3 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141d094e0::class_141d094e0 (2); the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_1409c7c50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419d2830(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419d2830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d2830_1) == 40, "");

// 0x1419d2830 sub_1419d2830 (19 bytes)
// likely: that there is no result (heuristic)
void sub_1419d2830(uint64_t a1, struct s_1419d2830_1 *a2)
{
    sub_140468500(a2->f0x20_64 + 240); return;
}
