/* sub_141677320 @ 0x141677320
 * 64 bytes, 3 blocks, 18 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14157ac90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141677320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141677320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677320_0) == 104, "");

// 0x141677320 sub_141677320 (64 bytes)
// likely: that there is no result (heuristic)
void sub_141677320(struct s_141677320_0 *a1, void *a2)
{
    int64_t v1, v2;
    void *v3, *v4, *v5;
    uint64_t v6;

    v1 = a1->f0x60_64 - 1;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)a1->f0x58_64;
            v4 = v3 + (v1 << 3);
            v5 = v3 + (v2 << 3);
            v6 = *(uint64_u *)v5;
            *(uint64_u *)v5 = *(uint64_u *)v4;
            v2 = v2 + 1;
            *(uint64_u *)v4 = v6;
            v1 = v1 - 1;
        } while (v2 < v1);
    }
    sub_14157ac90(a2, a1); return;
}
