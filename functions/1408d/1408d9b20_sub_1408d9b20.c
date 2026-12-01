/* sub_1408d9b20 @ 0x1408d9b20
 * 128 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1408d9b20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d9b20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408d9b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* pointer */
    uint32_t f0x508_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9b20_0) == 1292, "");

struct s_1408d9b20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9b20_1) == 16, "");

// 0x1408d9b20 sub_1408d9b20 (128 bytes)
// likely: the result (heuristic)
int32_t sub_1408d9b20(struct s_1408d9b20_0 *a1, struct s_1408d9b20_1 *a2)
{
    int32_t v1;
    uint64_t v2, v6, v7;
    void *v3;
    uint32_t v4;
    int64_t v5;

    v1 = a1->f0x508_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = a2->f0x0_64;
    v3 = (void *)a1->f0x500_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint64_u *)v3;
        if (v2 != v6 && a2->f0x8_64 != v6) goto continue_1408d9b6d;
        v7 = *(uint64_u *)(v3 + 8);
        if (v2 == v7 || a2->f0x8_64 == v7) {
            return v4;
        }
    continue_1408d9b6d:
        v5 = v5 + 1;
        v3 = v3 + 16;
        v4 = v4 + 1;
    } while (v5 < v1);
    return 0xffffffff;
}
