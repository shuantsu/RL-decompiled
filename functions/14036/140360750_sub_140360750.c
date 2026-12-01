/* sub_140360750 @ 0x140360750
 * 28 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140360750(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360750_1) == 48, "");

// 0x140360750 sub_140360750 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140360750(void *a1, struct s_140360750_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v3;
    void *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 608);
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint64_u *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 8;
    ((fn_t)v1)(a1, a2, r8, v3) /* likely */; return;
}
