/* sub_141711a30 @ 0x141711a30
 * 101 bytes, 6 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141711a30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141711a30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711a30_0) == 20, "");

// 0x141711a30 sub_141711a30 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141711a30(struct s_141711a30_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint8_t v5;
    uint32_t v6;

    if (a1->f0x11_8 != 16) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (uint64_t)a2 > v1 + (uint64_t)a2 ? 0 : (v1 + 1) >> 1;
    if (v2 != 0) {
        v3 = a2;
        v4 = a2;
        do {
            *(uint8_t *)v4 = *(uint8_t *)v3;
            v4 = v4 + 1;
            v3 = v3 + 2;
        } while ((uint64_t)v4 - (uint64_t)a2 < v2);
    }
    v5 = a1->f0x12_8;
    a1->f0x11_8 = 8;
    v6 = v5 * a1->f0x0_32;
    a1->f0x13_8 = v5 << 3;
    a1->f0x8_64 = v6;
    return;
}
