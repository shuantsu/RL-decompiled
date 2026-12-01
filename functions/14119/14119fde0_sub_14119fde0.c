/* sub_14119fde0 @ 0x14119fde0
 * 76 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119fde5 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_14119fde0(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119fde0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119fde0_32) == 16, "");

// 0x14119fde0 sub_14119fde0 (76 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
uint64_t sub_14119fde0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v4;
    struct s_14119fde0_32 *v3;

    v1 = a8;
    v2 = a5;
    v3 = (struct s_14119fde0_32 *)a9;
    __chkstk();
    v4 = v3->f0x8_64;
    if (v4 != 0) {
        a6 = v3->f0x0_64;
        a5 = v1;
        return ((fn_t)v4)(a1, a2, a4, v2) /* likely */;
    }
    return 1;
}
