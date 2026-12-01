/* sub_140b61720 @ 0x140b61720
 * 102 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b61778 sub_140b67170
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b61720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61720_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61720_0) == 124, "");

struct s_140b61720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61720_1) == 16, "");

// 0x140b61720 sub_140b61720 (102 bytes)
// likely: the result (heuristic)
struct s_140b61720_1 *sub_140b61720(struct s_140b61720_0 *a1, struct s_140b61720_1 *a2, uint32_t a3)
{
    int32_t v1, v4;
    void *v2, *v3;
    int64_t v5;

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x70_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint32_u *)v3 == a3) {
                sub_140b67170(v2 + 8 + ((int64_t)v4 << 5), a2);
                return a2;
            }
            v5 = v5 + 1;
            v3 = v3 + 32;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
