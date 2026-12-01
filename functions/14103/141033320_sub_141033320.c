/* sub_141033320 @ 0x141033320
 * 197 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141033320(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141033320_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141033320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141033320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033320_0) == 16, "");

struct s_141033320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033320_32) == 20, "");

// 0x141033320 sub_141033320 (197 bytes)
// likely: the result (heuristic)
int32_t sub_141033320(struct s_141033320_0 *a1, uint8_t a2)
{
    struct s_141033320_32 *v1;
    void *v2;
    int64_t v3, v4;
    uint32_t v5, v6;
    bool v7;
    uint64_t v8;

    v1 = (struct s_141033320_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = (uint64_t)v1->f0x10_32 * 12;
    v4 = v3 / 12;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v5 = 0;
        do {
            v6 = (uint32_t)((uint64_t)v4 >> 1) + v5;
            v7 = *(uint8_t *)(v2 + (uint64_t)v6 * 12 + 8) >= a2;
            v5 = v7 ? v5 : v6 + 1;
            v4 = (v7 ? v4 : v4 - 1) >> 1;
        } while (v4 > 0);
    }
    v8 = (uint64_t)v2 + (uint64_t)v5 * 12;
    if (v8 != 0 && v8 < v3 + (uint64_t)v2) {
        return *(uint8_t *)(v8 + 4) != 0 ? (uint32_t)71 : 1;
    }
    return 1;
}
