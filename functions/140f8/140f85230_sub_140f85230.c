/* sub_140f85230 @ 0x140f85230
 * 156 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f85230(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f84760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f85230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85230_0) == 20, "");

// 0x140f85230 sub_140f85230 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140f85230(struct s_140f85230_0 *a1)
{
    int32_t v1, v7, v8, v10, v11;
    uint64_t v2, v3, v4, v6, v9;
    void *v5;

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = (uint32_t)v1;
    v3 = 0;
    v4 = 0;
    do {
        if ((int32_t)v2 < 2) break;
        v5 = (void *)a1->f0x8_64;
        if (*(uint32_u *)(v5 + v4) != *(uint32_u *)(v5 + ((int64_t)((int32_t)(v3 + 1) % (int32_t)v2) << 2))) {
            v3 = (uint32_t)v3 + 1;
            v4 = v4 + 4;
        } else {
            if ((int32_t)v3 < (int32_t)(v2 - 1)) {
                v6 = v4;
                v7 = v3;
                do {
                    v6 = v6 + 4;
                    v8 = v7 + 1;
                    v9 = a1->f0x8_64 + v6;
                    *(uint32_u *)(v9 - 4) = *(uint32_u *)v9;
                    v7 = v8;
                } while (v7 < (int32_t)(a1->f0x10_32 - 1));
            }
            v10 = a1->f0x10_32;
            if (v10 >= 1) {
                a1->f0x10_32 = v10 - 1;
            }
        }
        v11 = a1->f0x10_32;
        v2 = (uint32_t)v11;
    } while ((int32_t)v3 < v11);
    return;
}
