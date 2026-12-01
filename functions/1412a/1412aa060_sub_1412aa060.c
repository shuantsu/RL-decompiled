/* sub_1412aa060 @ 0x1412aa060
 * 478 bytes, 1 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412aa060(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412aa060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aa060_1) == 40, "");

// 0x1412aa060 sub_1412aa060 (478 bytes)
// likely: the result (heuristic)
uint64_t sub_1412aa060(void *a1, struct s_1412aa060_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_64;
    v6 = v1 + ((((((((((v1 + 19) >> 51) + v2) >> 51) + v3) >> 51) + v4) >> 51) + v5) >> 51) * 19;
    v7 = v2 + (v6 >> 51);
    *(uint8_t *)a1 = v6;
    v8 = v3 + (v7 >> 51);
    v9 = v4 + (v8 >> 51);
    v10 = v5 + (v9 >> 51);
    v11 = v10 & 0x7ffffffffffff;
    *(uint8_t *)(a1 + 1) = (uint8_t)(v6 >> 8);
    *(uint8_t *)(a1 + 2) = (uint8_t)(v6 >> 16);
    *(uint8_t *)(a1 + 3) = (uint8_t)(v6 >> 24);
    *(uint8_t *)(a1 + 4) = (uint8_t)(v6 >> 32);
    *(uint8_t *)(a1 + 5) = (uint8_t)(v6 >> 40);
    *(uint8_t *)(a1 + 7) = (uint8_t)(v7 >> 5);
    *(uint8_t *)(a1 + 8) = (uint8_t)(v7 >> 13);
    *(uint8_t *)(a1 + 9) = (uint8_t)(v7 >> 21);
    *(uint8_t *)(a1 + 10) = (uint8_t)(v7 >> 29);
    *(uint8_t *)(a1 + 11) = (uint8_t)(v7 >> 37);
    *(uint8_t *)(a1 + 6) = (uint8_t)((v6 & 0x7ffffffffffff) >> 48) | ((uint8_t)v7 << 3);
    *(uint8_t *)(a1 + 12) = (uint8_t)((v7 & 0x7ffffffffffff) >> 45) | ((uint8_t)v8 << 6);
    *(uint8_t *)(a1 + 13) = (uint8_t)(v8 >> 2);
    *(uint8_t *)(a1 + 14) = (uint8_t)(v8 >> 10);
    *(uint8_t *)(a1 + 15) = (uint8_t)(v8 >> 18);
    *(uint8_t *)(a1 + 16) = (uint8_t)(v8 >> 26);
    *(uint8_t *)(a1 + 17) = (uint8_t)(v8 >> 34);
    *(uint8_t *)(a1 + 18) = (uint8_t)(v8 >> 42);
    *(uint8_t *)(a1 + 20) = (uint8_t)(v9 >> 7);
    *(uint8_t *)(a1 + 21) = (uint8_t)(v9 >> 15);
    *(uint8_t *)(a1 + 22) = (uint8_t)(v9 >> 23);
    *(uint8_t *)(a1 + 23) = (uint8_t)(v9 >> 31);
    *(uint8_t *)(a1 + 24) = (uint8_t)(v9 >> 39);
    *(uint8_t *)(a1 + 19) = (uint8_t)((v8 & 0x7ffffffffffff) >> 50) | ((uint8_t)v9 << 1);
    *(uint8_t *)(a1 + 25) = (uint8_t)((v9 & 0x7ffffffffffff) >> 47) | ((uint8_t)v10 << 4);
    *(uint8_t *)(a1 + 26) = (uint8_t)(v10 >> 4);
    *(uint8_t *)(a1 + 27) = (uint8_t)(v10 >> 12);
    *(uint8_t *)(a1 + 28) = (uint8_t)(v10 >> 20);
    *(uint8_t *)(a1 + 29) = (uint8_t)(v10 >> 28);
    *(uint8_t *)(a1 + 30) = (uint8_t)(v10 >> 36);
    *(uint8_t *)(a1 + 31) = (uint8_t)(v11 >> 44);
    return v11 >> 36;
}
