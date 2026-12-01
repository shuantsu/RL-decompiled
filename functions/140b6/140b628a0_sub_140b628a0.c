/* sub_140b628a0 @ 0x140b628a0
 * 177 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140b628a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b628a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b628a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b628a0_0) == 140, "");

struct s_140b628a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b628a0_32) == 12, "");

// 0x140b628a0 sub_140b628a0 (177 bytes)
// likely: the result (heuristic)
void *sub_140b628a0(struct s_140b628a0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5;
    struct s_140b628a0_32 *v2;
    int32_t v3, v4, v6, v8;
    int64_t v7;

    if ((int32_t)a1->f0x88_32 < 1) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v1 = (void *)a1->f0x80_64;
    v2 = v1 + 32;
    v3 = 0;
    do {
        if (*(uint32_u *)((void *)v2 - 32) != a3) goto continue_140b62903;
        v4 = v2->f0x8_32;
        if (v4 < 1) goto continue_140b62903;
        v5 = (void *)v2->f0x0_64;
        v6 = 0;
        v7 = 0;
        do {
            if (*(uint32_u *)v5 == a4) {
                *(uint64_u *)a2 = *(uint64_u *)(*(uint64_u *)(v1 + (int64_t)v3 * 48 + 32) + ((int64_t)v6 << 4) + 4);
                return a2;
            }
            v7 = v7 + 1;
            v5 = v5 + 16;
            v6 = v6 + 1;
        } while (v7 < v4);
    continue_140b62903:
        v8 = v3 + 1;
        v2 = (void *)v2 + 48;
        v3 = v8;
    } while (v3 < (int32_t)a1->f0x88_32);
    *(uint64_u *)a2 = 0;
    return a2;
}
