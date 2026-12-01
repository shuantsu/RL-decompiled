/* sub_1414526d0 @ 0x1414526d0
 * 59 bytes, 6 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414526d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1414526d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414526d0_32 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414526d0_0) == 64, "");

struct s_1414526d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414526d0_32) == 16, "");

// 0x1414526d0 sub_1414526d0 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_1414526d0(struct s_1414526d0_0 *a1, void *a2)
{
    struct s_1414526d0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1414526d0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v2 = a1->f0x38_64;
    v3 = v1->f0x8_64;
    if (v2 < v3) {
        if (a2 != NULL) {
            *(uint64_u *)a2 = v3 - v2;
        }
        return *(uint64_u *)a1->f0x30_64 + (a1->f0x38_64 << 1);
    }
    *(uint64_u *)a2 = 0;
    return 0;
}
