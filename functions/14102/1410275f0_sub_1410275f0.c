/* sub_1410275f0 @ 0x1410275f0
 * 36 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410275f0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410275f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[48];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410275f0_0) == 521, "");

// 0x1410275f0 sub_1410275f0 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_1410275f0(struct s_1410275f0_0 *a1)
{
    void *v1;

    if ((a1->f0x208_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (void *)a1->f0x1d0_64;
    return VCALL(v1, 54)(v1, a1->f0x20_64) /* likely */;
}
