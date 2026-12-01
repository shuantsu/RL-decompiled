/* sub_141237850 @ 0x141237850
 * 29 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237855 __chkstk
 * tail calls:
 *   sub_1412378c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141237850(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237850_0) == 28, "");

struct s_1412378c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141237850 sub_141237850 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141237850(struct s_141237850_0 *a1, struct s_1412378c0_1 *a2, uint64_t a3)
{
    __chkstk();
    sub_1412378c0(a1->f0x18_32, a2, (uint8_t)((uint32_t)a3 & 0xffffffe7)); return;
}
