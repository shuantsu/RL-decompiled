/* sub_1416c7d60 @ 0x1416c7d60
 * 97 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7d7d sub_1416c7e20
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c7d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c7c00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416c7d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7d60_0) == 40, "");

// 0x1416c7d60 sub_1416c7d60 (97 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416c7d60(struct s_1416c7d60_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    for (;;) {
        if (a1->f0x18_64 != a1->f0x10_64) goto continue_b3;
        if ((uint8_t)sub_1416c7e20(a1) == 0) {
            return NULL;
        }
    continue_b3:
        *(uint8_t *)a1->f0x18_64 = *(uint8_t *)a2;
        a1->f0x18_64 = a1->f0x18_64 + 1;
        v1 = a1->f0x18_64;
        if (*(uint8_t *)a2 != 0) {
            a2 = a2 + 1;
        } else {
            break;
        }
    }
    v2 = (void *)a1->f0x20_64;
    a1->f0x20_64 = v1;
    return v2;
}
