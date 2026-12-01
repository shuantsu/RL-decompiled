/* sub_140f7b240 @ 0x140f7b240
 * 91 bytes, 12 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140f7b860
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f7b240(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f7b240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b240_0) == 132, "");

// 0x140f7b240 sub_140f7b240 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7b240(struct s_140f7b240_0 *a1)
{
    void *v1, *v2, *v3;
    uint8_t v4, v5, v6;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    if (v2 == v1) {
        return sub_140f7b860(a1);
    }
    if (*(uint8_t *)v2 != 92) {
        a1->f0x0_64 = (uint64_t)v2 + 1;
        return sub_140f7b860(a1);
    }
    v3 = v2 + 1;
    if (v3 == v1) {
        a1->f0x0_64 = (uint64_t)v2 + 1;
        return sub_140f7b860(a1);
    }
    v4 = a1->f0x80_32;
    if ((v4 & 8) == 0) {
        v5 = *(uint8_t *)v3;
        if (v5 == 40 || v5 == 41) {
            v2 = v3;
            a1->f0x0_64 = (uint64_t)v2 + 1;
            return sub_140f7b860(a1);
        }
    }
    if ((v4 & 0x10) == 0) {
        v6 = *(uint8_t *)v3;
        if (v6 == 123 || v6 == 125) {
            v2 = v3;
        }
    }
    a1->f0x0_64 = (uint64_t)v2 + 1;
    return sub_140f7b860(a1);
}
