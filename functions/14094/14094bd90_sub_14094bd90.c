/* sub_14094bd90 @ 0x14094bd90
 * 24 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14094bd90(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094bd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094bd90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bd90_0) == 144, "");

struct s_14094bd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bd90_32) == 104, "");

// 0x14094bd90 sub_14094bd90 (24 bytes)
// likely: that there is no result (heuristic)
void sub_14094bd90(struct s_14094bd90_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    VCALL(v1, 82)(v1) /* likely */; return;
}
