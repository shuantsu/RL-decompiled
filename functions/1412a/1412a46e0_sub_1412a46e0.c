/* sub_1412a46e0 @ 0x1412a46e0
 * 163 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412a46e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412a46e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a46e0_0) == 28, "");

// 0x1412a46e0 sub_1412a46e0 (163 bytes)
// likely: the result (heuristic)
void *sub_1412a46e0(struct s_1412a46e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2, v7;
    bool v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x18_32;
    for (;;) {
        v2 = *(uint8_t *)a2;
        v3 = v2 > 127;
        if (!v3) {
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 << 1;
            if ((*(uint8_t *)(v4 + v5) & 0x20) != 0) {
                v6 = a2 + 1;
                v7 = *(uint8_t *)v6;
                if (v7 < 128) {
                    a2 = v6 + ((uint64_t)(((uint32_t)*(uint16_u *)(v4 + ((uint64_t)v7 << 1)) >> 3) & 1) ^ 1);
                    continue;
                }
                a2 = a2 + 2;
                continue;
            }
            if (!v3 && (*(uint16_u *)(a1->f0x8_64 + v5) & 0x307) != 0) {
                a2 = a2 + 1;
                continue;
            }
        }
        if (v1 == 0 || v3 || (*(uint16_u *)(a1->f0x8_64 + ((uint64_t)v2 << 1)) & 0x1000) == 0) {
            return a2;
        }
        a2 = a2 + 1;
    }
}
