/* sub_14181b2a0 @ 0x14181b2a0
 * 114 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14181b2a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141819920_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14181b2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[36];
    uint8_t f0x114_8;
    uint8_t _pad_0x115[44];
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b2a0_0) == 322, "");

struct s_14181b2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181b2a0_32) == 41, "");

// 0x14181b2a0 sub_14181b2a0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_14181b2a0(struct s_14181b2a0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v7, v8;
    struct s_14181b2a0_32 *v6;

    a1->f0x114_8 = 1;
    a1->f0x141_8 = 0;
    v1 = (void *)a1->f0xe0_64;
    v2 = (uint32_t)((a1->f0xe8_64 - a1->f0xe0_64) >> 3);
    if (v2 == 1) {
        return;
    }
    v3 = v1 + 8;
    v4 = 0;
    v5 = v2 - 1;
    do {
        v6 = *(ptr_u *)v3;
        if ((v6->f0x28_8 & 1) == 0) {
            a1->f0x141_8 = 1;
            v7 = (uint64_t)v1 + (v4 << 3) + 8;
            v8 = *(uint64_u *)v7;
            *(ptr_u *)v7 = v6;
            *(uint64_u *)v3 = v8;
            v4 = (uint32_t)v4 + 1;
        }
        v3 = v3 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
