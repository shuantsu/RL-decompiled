/* sub_140fc6700 @ 0x140fc6700
 * 91 bytes, 7 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fc6700(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fc4ca0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fc6700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc6700_0) == 12, "");

// 0x140fc6700 sub_140fc6700 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc6700(struct s_140fc6700_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    }
    do {
        v3 = *(uint32_u *)v1;
        if ((uint8_t)v3 != (uint8_t)a2) goto continue_140fc6744;
        v4 = v3 ^ a2;
        if ((v4 & 0xf00) == 0 && (v4 & 0xfffff000) == 0) break;
    continue_140fc6744:
        v1 = v1 + 16;
    } while ((uint64_t)v1 != v2);
    return (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
}
