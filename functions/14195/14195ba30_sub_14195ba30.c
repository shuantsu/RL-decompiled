/* sub_14195ba30 @ 0x14195ba30
 * 11 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14195ba30(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195ba30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195ba30_0) == 112, "");

// 0x14195ba30 sub_14195ba30 (11 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14195ba30(struct s_14195ba30_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x68_64;
    return VCALL(v1, 8)(v1, a2, a3) /* likely */;
}
