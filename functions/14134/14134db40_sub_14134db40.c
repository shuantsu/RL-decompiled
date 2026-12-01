/* sub_14134db40 @ 0x14134db40
 * 311 bytes, 1 blocks, 89 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14134db40(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a6bb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14134db40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134db40_0) == 16, "");

// 0x14134db40 sub_14134db40 (311 bytes)
// likely: that there is no result (heuristic)
void sub_14134db40(struct s_14134db40_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = ((((uint64_t)ror32((uint32_t)v1, 8) & 0xffffffffff00ff00) | (rol32((uint32_t)v1, 8) & 0xff00ff)) << 32) | ((uint64_t)ror32((uint32_t)(v1 >> 32), 8) & 0xff00ff00) | (rol32((uint32_t)(v1 >> 32), 8) & 0xff00ff);
    v4 = ((((uint64_t)ror32((uint32_t)v2, 8) & 0xffffffffff00ff00) | (rol32((uint32_t)v2, 8) & 0xff00ff)) << 32) | ((uint64_t)ror32((uint32_t)(v2 >> 32), 8) & 0xff00ff00) | (rol32((uint32_t)(v2 >> 32), 8) & 0xff00ff);
    v5 = (v4 >> 63) | (v3 << 1);
    v6 = (v4 << 1) ^ ((uint32_t)-(v3 >> 63) & 0x87);
    a1->f0x0_64 = ((((uint64_t)ror32((uint32_t)v5, 8) & 0xffffffffff00ff00) | (rol32((uint32_t)v5, 8) & 0xff00ff)) << 32) | ((uint64_t)ror32((uint32_t)(v5 >> 32), 8) & 0xff00ff00) | (rol32((uint32_t)(v5 >> 32), 8) & 0xff00ff);
    a1->f0x8_64 = ((((uint64_t)ror32((uint32_t)v6, 8) & 0xffffffffff00ff00) | (rol32((uint32_t)v6, 8) & 0xff00ff)) << 32) | ((uint64_t)ror32((uint32_t)(v6 >> 32), 8) & 0xff00ff00) | (rol32((uint32_t)(v6 >> 32), 8) & 0xff00ff);
    return;
}
