/* sub_1412a9c00 @ 0x1412a9c00
 * 458 bytes, 1 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412a9c00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a9c00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9c00_0) == 40, "");

// 0x1412a9c00 sub_1412a9c00 (458 bytes)
// likely: that there is no result (heuristic)
void sub_1412a9c00(struct s_1412a9c00_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = ((((((((((uint64_t)*(uint8_t *)(a2 + 6) << 8) | *(uint8_t *)(a2 + 5)) << 8) | *(uint8_t *)(a2 + 4)) << 8) | *(uint8_t *)(a2 + 3)) << 8) | *(uint8_t *)(a2 + 2)) << 8) | *(uint8_t *)(a2 + 1);
    v2 = (v1 << 8) | *(uint8_t *)a2;
    v3 = ((((((((((uint64_t)*(uint8_t *)(a2 + 31) << 8) | *(uint8_t *)(a2 + 30)) << 8) | *(uint8_t *)(a2 + 29)) << 8) | *(uint8_t *)(a2 + 28)) << 8) | *(uint8_t *)(a2 + 27)) << 8) | *(uint8_t *)(a2 + 26);
    v4 = ((((((((((uint64_t)*(uint8_t *)(a2 + 12) << 8) | *(uint8_t *)(a2 + 11)) << 8) | *(uint8_t *)(a2 + 10)) << 8) | *(uint8_t *)(a2 + 9)) << 8) | *(uint8_t *)(a2 + 8)) << 8) | *(uint8_t *)(a2 + 7);
    v5 = (v4 << 5) | (v2 >> 51);
    v6 = ((((((((((uint64_t)*(uint8_t *)(a2 + 19) << 8) | *(uint8_t *)(a2 + 18)) << 8) | *(uint8_t *)(a2 + 17)) << 8) | *(uint8_t *)(a2 + 16)) << 8) | *(uint8_t *)(a2 + 15)) << 8) | *(uint8_t *)(a2 + 14);
    v7 = (((v6 << 8) | *(uint8_t *)(a2 + 13)) << 2) | (v5 >> 51);
    v8 = ((((((((((uint64_t)*(uint8_t *)(a2 + 25) << 8) | *(uint8_t *)(a2 + 24)) << 8) | *(uint8_t *)(a2 + 23)) << 8) | *(uint8_t *)(a2 + 22)) << 8) | *(uint8_t *)(a2 + 21)) << 8) | *(uint8_t *)(a2 + 20);
    v9 = (v8 << 7) | (v7 >> 51);
    a1->f0x0_64 = v2 & 0x7ffffffffffff;
    a1->f0x8_64 = v5 & 0x7ffffffffffff;
    a1->f0x18_64 = v9 & 0x7ffffffffffff;
    a1->f0x10_64 = v7 & 0x7ffffffffffff;
    a1->f0x20_64 = ((v3 & 0x7fffffffffff) << 4) | (v9 >> 51);
    return;
}
