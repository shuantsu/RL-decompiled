/* sub_140f7cab0 @ 0x140f7cab0
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7cad1 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425175e8 g_1425175e8 read 8
 * interface:
 *   signature: void sub_140f7cab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7cab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7cab0_0) == 8, "");

// 0x140f7cab0 sub_140f7cab0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_140f7cab0(struct s_140f7cab0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175e8, 0), 0, 0) /* likely */; return;
}
