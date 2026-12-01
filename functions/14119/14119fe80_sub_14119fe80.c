/* sub_14119fe80 @ 0x14119fe80
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119fe85 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14119fe80(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119fe80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fe80_32) == 24, "");

// 0x14119fe80 sub_14119fe80 (48 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_14119fe80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14119fe80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14119fe80_32 *)a5;
    __chkstk();
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(a1, a2, a4, v1->f0x0_64) /* likely */; return;
}
