/* sub_140089be0 @ 0x140089be0
 * 182 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140089c31 (indirect)
 *   0x140089c40 sub_140087d20
 *   0x140089c56 (indirect)
 *   0x140089c6a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140089be0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140089be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140089be0_0) == 24, "");

// 0x140089be0 sub_140089be0 (182 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140089be0(struct s_140089be0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4;

    v1 = a10;
    v2 = a8;
    v3 = a7;
    v4 = a9;
    VCALL(a1, 11)(a1, a5, a6) /* likely */;
    sub_140087d20(a1, v2, v1, 0);
    VCALL(&a1->f0x8_64, 4)((void *)a1 + 8, v3, v2) /* likely */;
    VCALL(&a1->f0x10_64, 8)((void *)a1 + 16, a2, v4, v1) /* likely */;
    VCALL(&a1->f0x8_64, 17)((void *)a1 + 8, a3, a4) /* likely */; return;
}
