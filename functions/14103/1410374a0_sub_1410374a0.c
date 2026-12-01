/* sub_1410374a0 @ 0x1410374a0
 * 28 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410374a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1410374a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410374a0_0) == 24, "");

// 0x1410374a0 sub_1410374a0 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_1410374a0(struct s_1410374a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 54)(v1, a1->f0x10_64) /* likely */;
}
