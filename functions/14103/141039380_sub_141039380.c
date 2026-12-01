/* sub_141039380 @ 0x141039380
 * 196 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141039380(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141039380_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141039380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141039380_0) == 12, "");

// 0x141039380 sub_141039380 (196 bytes)
// likely: the result (heuristic)
void *sub_141039380(struct s_141039380_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1, v11;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v6;
    uint16_t v7;
    uint8_t v8;
    bool v9, v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        return (void *)(a1->f0x0_64 + (int64_t)v2 * 24);
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v1;
    v2 = 0;
    do {
        v5 = ((uint32_t)v4 >> 1) + v2;
        v6 = (int64_t)v5 * 24;
        v7 = *(uint16_u *)(v3 + v6 + 16);
        v8 = v7 >> 8;
        v9 = (uint8_t)(v7 >> 8) != (uint8_t)(a2 >> 8);
        if (v9) goto continue_b6;
        if ((uint8_t)v7 == (uint8_t)a2) {
            *(uint8_t *)a3 = 1;
            return (void *)(a1->f0x0_64 + v6);
        }
        if (!v9) {
            v8 = (uint8_t)v7 < (uint8_t)a2;
        }
    continue_b6:
        v10 = v8 == 0;
        v2 = v10 ? v2 : v5 + 1;
        v11 = (v10 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
        v4 = v11;
    } while (v11 != 0);
    *(uint8_t *)a3 = 0;
    return (void *)(a1->f0x0_64 + (int64_t)v2 * 24);
}
