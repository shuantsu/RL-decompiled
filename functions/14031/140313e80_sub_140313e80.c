/* sub_140313e80 @ 0x140313e80
 * 191 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313ebf (indirect)
 *   0x140313eda (indirect)
 *   0x140313eff (indirect)
 *   0x140313f29 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140313e80(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140313e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313e80_0) == 84, "");

// 0x140313e80 sub_140313e80 (191 bytes)
// likely: the result; parameter a2; the types of 2 variables (heuristic)
struct s_140313e80_0 *sub_140313e80(struct s_140313e80_0 *a1, void *a2)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 4, 4) /* likely */;
        return a1;
    }
    v4 = a2 + 7;
    v5 = 3;
    do {
        VCALL(a1, 1)(a1, v4, 1) /* likely */;
        v6 = v5 - 1;
        v4 = v4 - 1;
        v5 = v6;
    } while (v5 > -1);
    return a1;
}
