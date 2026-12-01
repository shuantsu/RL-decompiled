/* sub_140fceaa0 @ 0x140fceaa0
 * 140 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140fceaa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fceaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fceaa0_0) == 28, "");

// 0x140fceaa0 sub_140fceaa0 (140 bytes)
// likely: the result (heuristic)
int8_t sub_140fceaa0(struct s_140fceaa0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v10;
    int32_t v2, v6;
    void *v4;
    uint64_t v5, v7, v8;
    bool v9;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 != 0 ? a1->f0x10_64 + ((int64_t)v2 << 3) : 0) != 0;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = v1;
    v2 = 0;
    for (;;) {
        v6 = ((uint32_t)v5 >> 1) + v2;
        v7 = (uint64_t)v4 + ((int64_t)v6 << 3);
        v8 = *(uint64_u *)v7;
        if (v8 == a2) break;
        v9 = v8 >= a2;
        v2 = v9 ? v2 : v6 + 1;
        v10 = (v9 ? (uint32_t)v5 : (uint32_t)(v5 - 1)) >> 1;
        if (v10 == 0) {
            v3 = 0;
            return (v3 != 0 ? a1->f0x10_64 + ((int64_t)v2 << 3) : 0) != 0;
        }
        v5 = v10;
    }
    return ((uint32_t)1 != 0 ? v7 : 0) != 0;
}
