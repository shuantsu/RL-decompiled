/* sub_140948b50 @ 0x140948b50
 * 104 bytes, 10 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140948b50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140948b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948b50_0) == 132, "");

struct s_140948b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948b50_32) == 108, "");

// 0x140948b50 sub_140948b50 (104 bytes)
// likely: the result (heuristic)
int32_t sub_140948b50(struct s_140948b50_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2, *v5, *v7;
    int64_t v3;
    struct s_140948b50_32 *v4;
    uint64_t v6;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        v5 = (void *)v4->f0x60_64;
        v6 = (uint64_t)v5 + ((int64_t)(int32_t)v4->f0x68_32 << 3);
        for (v7 = (uint64_t)v5; (uint64_t)v7 < v6; v7 = (uint64_t)v7 + 8) {
            if (*(uint64_u *)v7 != a2) continue;
            if ((uint32_t)(((uint64_t)v7 - (uint64_t)v5) >> 3) == -1) break;
            return 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v1);
    return 0;
}
