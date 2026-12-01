/* sub_1400032c0 @ 0x1400032c0
 * 227 bytes, 15 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400032c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1400032c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[60];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400032c0_0) == 160, "");

// 0x1400032c0 sub_1400032c0 (227 bytes)
// likely: the result (heuristic)
uint32_t sub_1400032c0(struct s_1400032c0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint32_t v8, v9;

    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x94_32 + (uint64_t)v1;
    v3 = a2 + (uint64_t)v1;
    v4 = v2 + 258;
    if (*(uint8_t *)v3 != *(uint8_t *)v2) {
        return 2;
    }
    if (*(uint8_t *)(v3 + 1) != *(uint8_t *)(v2 + 1)) {
        return 2;
    }
    v5 = (void *)(v3 + 2);
    v6 = (void *)(v2 + 2);
    for (;;) {
        v7 = v6 + 1;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 1)) break;
        v7 = v6 + 2;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 2)) break;
        v7 = v6 + 3;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 3)) break;
        v7 = v6 + 4;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 4)) break;
        v7 = v6 + 5;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 5)) break;
        v7 = v6 + 6;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 6)) break;
        v7 = v6 + 7;
        if (*(uint8_t *)v7 != *(uint8_t *)(v5 + 7)) break;
        v5 = v5 + 8;
        v6 = v6 + 8;
        if (*(uint8_t *)v6 != *(uint8_t *)v5 || (uint64_t)v6 >= v4) {
            v7 = v6;
            break;
        }
    }
    v8 = (uint32_t)(uint64_t)v7 - (uint32_t)v4 + 258;
    if ((int32_t)v8 >= 3) {
        v9 = a1->f0x9c_32;
        a1->f0x98_32 = a2;
        return v8 <= v9 ? v8 : v9;
    }
    return 2;
}
