/* sub_140fba6e0 @ 0x140fba6e0
 * 141 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fba6e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fba450_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fba6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba6e0_0) == 20, "");

struct s_140fba6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba6e0_32) == 36, "");

// 0x140fba6e0 sub_140fba6e0 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_140fba6e0(struct s_140fba6e0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v7, v9;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v6;
    bool v8;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        return a1->f0x8_64 + ((int64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    v4 = v1;
    v2 = 0;
    for (;;) {
        v5 = ((uint32_t)v4 >> 1) + v2;
        v6 = (int64_t)v5 << 3;
        v7 = *(uint32_u *)(*(uint64_u *)(v3 + v6) + 32);
        if (v7 == a2) break;
        v8 = v7 >= a2;
        v2 = v8 ? v2 : v5 + 1;
        v9 = (v8 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
        if (v9 == 0) {
            *(uint8_t *)a3 = 0;
            return a1->f0x8_64 + ((int64_t)v2 << 3);
        }
        v4 = v9;
    }
    *(uint8_t *)a3 = 1;
    return a1->f0x8_64 + v6;
}
