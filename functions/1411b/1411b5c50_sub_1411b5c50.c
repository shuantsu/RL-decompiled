/* sub_1411b5c50 @ 0x1411b5c50
 * 63 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b5c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411b30d0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411b5c50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5c50_0) == 16, "");

struct s_1411b5c50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5c50_1) == 16, "");

// 0x1411b5c50 sub_1411b5c50 (63 bytes)
// likely: the result (heuristic)
int32_t sub_1411b5c50(struct s_1411b5c50_0 *a1, struct s_1411b5c50_1 *a2, uint64_t a3)
{
    uint32_t v1;

    if (a1->f0x8_64 < a3) {
        return 0;
    }
    if (a3 < 0x8000000000000000) {
        a2->f0x0_64 = a1->f0x0_64;
        a2->f0x8_64 = a3;
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        a1->f0x0_64 = a1->f0x0_64 + a3;
        a1->f0x8_64 = a1->f0x8_64 - a3;
        return 1;
    }
    return 0;
}
