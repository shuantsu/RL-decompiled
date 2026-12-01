/* sub_140ba74a0 @ 0x140ba74a0
 * 26 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ba74a0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba74a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba74a0_0) == 132, "");

// 0x140ba74a0 sub_140ba74a0 (26 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_140ba74a0(struct s_140ba74a0_0 *a1, uint64_t a2)
{
    void *v1;

    if ((int32_t)a1->f0x80_32 < 127) {
        v1 = (void *)a1->f0x60_64;
        return VCALL(v1, 87)(v1, a2) /* likely */;
    }
    return 0;
}
