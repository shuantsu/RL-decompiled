/* sub_1408dfa80 @ 0x1408dfa80
 * 107 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1408dfa80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408dfa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408dfa80_32 * */
    uint8_t _pad_0x288[1208];
    uint64_t f0x740_64; /* pointer */
    uint32_t f0x748_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfa80_0) == 1868, "");

struct s_1408dfa80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfa80_32) == 208, "");

// 0x1408dfa80 sub_1408dfa80 (107 bytes)
// likely: that there is no result (heuristic)
void sub_1408dfa80(struct s_1408dfa80_0 *a1)
{
    uint64_t v1, v2;
    int32_t v3, v6, v7;
    void *v4, *v5;

    if ((int32_t)a1->f0x748_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x740_64;
        v5 = v4 + v1;
        if (*(uint8_t *)v5 == 2) goto continue_1408dfad8;
        v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v2 + 64);
        if (v6 == 0 || *(uint8_t *)(v4 + v6) == 1) {
            *(uint8_t *)v5 = 1;
        } else {
            *(uint8_t *)v5 = 0;
        }
    continue_1408dfad8:
        v7 = v3 + 1;
        v1 = v1 + 1;
        v2 = v2 + 80;
        v3 = v7;
    } while (v3 < (int32_t)a1->f0x748_32);
    return;
}
