/* sub_1413759f0 @ 0x1413759f0
 * 49 bytes, 6 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413759f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413759f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413759f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413759f0_0) == 16, "");

struct s_1413759f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413759f0_1) == 16, "");

// 0x1413759f0 sub_1413759f0 (49 bytes)
// likely: the result (heuristic)
struct s_1413759f0_1 *sub_1413759f0(struct s_1413759f0_0 *a1, struct s_1413759f0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(uint8_t *)(v2 + v3);
            if (v4 == 0 || v4 == a3) break;
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    a2->f0x8_64 = v3;
    a2->f0x0_64 = (uint64_t)v2;
    return a2;
}
