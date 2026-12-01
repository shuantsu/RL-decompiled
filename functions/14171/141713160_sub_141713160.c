/* sub_141713160 @ 0x141713160
 * 80 bytes, 7 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141713160(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141713160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141713160_0) == 20, "");

// 0x141713160 sub_141713160 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141713160(struct s_141713160_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;

    if (a1->f0x11_8 != 8 || a1->f0x10_8 == 3) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + a2;
    v3 = v1 + v2;
    while (v3 > v2) {
        v2 = v2 - 1;
        v4 = *(uint8_t *)v2;
        *(uint8_t *)(v3 - 1) = v4;
        v3 = v3 - 2;
        *(uint8_t *)v3 = v4;
    }
    v5 = a1->f0x8_64 << 1;
    a1->f0x11_8 = 16;
    a1->f0x8_64 = v5;
    a1->f0x13_8 = a1->f0x12_8 << 4;
    return;
}
