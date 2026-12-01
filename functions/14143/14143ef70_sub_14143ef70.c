/* sub_14143ef70 @ 0x14143ef70
 * 71 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143ef84 sub_141441920
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143ef70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14143ef70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14143ef70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ef70_1) == 16, "");

struct s_14143ef70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ef70_0) == 16, "");

// 0x14143ef70 sub_14143ef70 (71 bytes)
// likely: the result (heuristic)
struct s_14143ef70_0 *sub_14143ef70(struct s_14143ef70_0 *a1, struct s_14143ef70_1 *a2)
{
    uint64_t v1;

    sub_141441920(a1, a2->f0x8_64);
    if (a1->f0x8_64 != 0) {
        v1 = 0;
        do {
            *(uint8_t *)(v1 + a1->f0x0_64) = *(uint8_t *)(v1 + a2->f0x0_64);
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_64);
    }
    return a1;
}
