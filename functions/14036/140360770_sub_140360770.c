/* sub_140360770 @ 0x140360770
 * 105 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403607ad sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140360770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360770_0) == 8, "");

struct s_140360770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360770_1) == 48, "");

// 0x140360770 sub_140360770 (105 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140360770(struct s_140360770_0 *a1, struct s_140360770_1 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 608);
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint64_u *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 8;
    ((fn_t)v1)(a1, a2, a3, sub_1403a9c70(a1, v3, 1)) /* likely */; return;
}
