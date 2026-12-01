/* sub_140fe3860 @ 0x140fe3860
 * 157 bytes, 17 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fe37e0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe3860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe37e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe3860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3860_0) == 12, "");

struct s_140fe3860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3860_1) == 68, "");

// 0x140fe3860 sub_140fe3860 (157 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3860(struct s_140fe3860_0 *a1, struct s_140fe3860_1 *a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;
    uint16_t v6, v7;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((uint64_t)a1->f0x8_32 << 3);
    for (; v1 != v2; v1 = (uint64_t)v1 + 8) {
        if (*(uint64_u *)v1 == (uint64_t)a2) break;
    }
    if ((v1 != v2 ? (uint64_t)v1 : 0) == 0) {
        return 1;
    }
    v3 = a2->f0x30_64;
    v4 = (void *)(v3 + ((uint64_t)a2->f0x38_32 << 3));
    if (v3 == (uint64_t)v4) {
        return 41;
    }
    while (*(uint64_u *)v3 != (uint64_t)a3) {
        v3 = v3 + 8;
        if (v3 == (uint64_t)v4) {
            return 41;
        }
    }
    v5 = (uint64_t)v4 - 8;
    if (v3 < v5) {
        *(uint64_u *)v3 = *(uint64_u *)v5;
    }
    a2->f0x38_32 = a2->f0x38_32 - 1;
    v6 = a2->f0x42_16;
    v7 = a2->f0x40_16;
    a2->f0x42_16 = v6 - 1;
    if (v7 == 0 && v6 == 1) {
        return sub_140fe37e0(a1, a2);
    }
    return 1;
}
