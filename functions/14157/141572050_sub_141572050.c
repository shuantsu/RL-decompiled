/* sub_141572050 @ 0x141572050
 * 59 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141572081 sub_141572050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141572050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141572050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141572050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572050_0) == 24, "");

// 0x141572050 sub_141572050 (59 bytes)
// likely: the result (heuristic)
void *sub_141572050(struct s_141572050_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if ((int64_t)a2 >= 0) {
        v1 = a1->f0x0_64;
        if (a2 >= v1) {
            return (void *)(a1->f0x10_64 + 16 + ((uint32_t)a2 - v1) * 56);
        }
    }
    return (void *)sub_141572050(a1->f0x8_64, a2) /* likely */;
}
