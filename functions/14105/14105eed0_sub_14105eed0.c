/* sub_14105eed0 @ 0x14105eed0
 * 125 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14105eed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105eed0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14105eed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105eed0_0) == 44, "");

// 0x14105eed0 sub_14105eed0 (125 bytes)
// likely: the result (heuristic)
uint64_t sub_14105eed0(struct s_14105eed0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v9;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v6, v7;
    bool v8;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        return a1->f0x20_64 + ((int64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x20_64;
    v4 = v1;
    v2 = 0;
    for (;;) {
        v5 = ((uint32_t)v4 >> 1) + v2;
        v6 = (int64_t)v5 << 3;
        v7 = *(uint64_u *)(v3 + v6);
        if (v7 == a2) break;
        v8 = v7 >= a2;
        v2 = v8 ? v2 : v5 + 1;
        v9 = (v8 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
        if (v9 == 0) {
            *(uint8_t *)a3 = 0;
            return a1->f0x20_64 + ((int64_t)v2 << 3);
        }
        v4 = v9;
    }
    *(uint8_t *)a3 = 1;
    return a1->f0x20_64 + v6;
}
