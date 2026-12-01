/* sub_1404a56f0 @ 0x1404a56f0
 * 112 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1404a56f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a56f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a56f0_0) == 64, "");

// 0x1404a56f0 sub_1404a56f0 (112 bytes)
// likely: the result (heuristic)
int32_t sub_1404a56f0(struct s_1404a56f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    int32_t v2, v6;
    void *v3;
    int8_t v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)a2;
        v4 = *(uint8_t *)v3;
        v5 = (v1 << 4) + v4;
        if ((uint8_t)(v4 - 48) > 9) {
            if ((uint8_t)(v4 - 65) > 5) {
                if ((uint8_t)(v4 - 97) > 5) {
                    a1->f0x38_64 = (uint64_t)a3;
                    a1->f0x30_32 = 8;
                    return 0;
                }
                v1 = v5 - 87;
            } else {
                v1 = v5 - 55;
            }
        } else {
            v1 = v5 - 48;
        }
        v6 = v2 + 1;
        *(ptr_u *)a2 = v3 + 1;
        v2 = v6;
    } while (v2 < 4);
    return v1;
}
