/* sub_1400d7b20 @ 0x1400d7b20
 * 104 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d7b75 sub_1400d7820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400d7b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1400d7b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d7b20_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7b20_0) == 72, "");

struct s_1400d7b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7b20_32) == 56, "");

// 0x1400d7b20 sub_1400d7b20 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1400d7b20(struct s_1400d7b20_0 *a1, void *a2)
{
    struct s_1400d7b20_32 *v1, *v4;
    uint64_t v2, v3;
    void *v5;

    v1 = (struct s_1400d7b20_32 *)a1->f0x28_64;
    v2 = v1->f0x28_64;
    v3 = v1->f0x30_64;
    if (v3 != v2) {
        *(uint8_t *)a2 = *(uint8_t *)(v1->f0x20_64 + v2);
        v1->f0x28_64 = v1->f0x28_64 + 1;
        v4 = (struct s_1400d7b20_32 *)a1->f0x28_64;
        if (v4->f0x28_64 == v4->f0x18_64) {
            sub_1400d7820(a1);
        }
    } else {
        v1->f0x28_64 = v3;
        if (a1->f0x40_64 == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v5 + 1;
        *(uint8_t *)a2 = *(uint8_t *)v5;
        a1->f0x40_64 = a1->f0x40_64 - 1;
    }
    return 1;
}
