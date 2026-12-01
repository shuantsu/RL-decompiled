/* sub_140307630 @ 0x140307630
 * 60 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140307664 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140307630(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140307630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307630_1) == 12, "");

// 0x140307630 sub_140307630 (60 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140307630(uint64_t a1, struct s_140307630_1 *a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a2->f0x0_64;
    }
    VTCALL(v2, 13)(v1, a3, v3, 1, 0) /* likely */;
    return;
}
