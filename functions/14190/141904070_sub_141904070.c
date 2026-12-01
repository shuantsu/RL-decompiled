/* sub_141904070 @ 0x141904070
 * 180 bytes, 8 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141904070(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141903cf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141904070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904070_0) == 24, "");

// 0x141904070 sub_141904070 (180 bytes)
// likely: the result (heuristic)
void *sub_141904070(struct s_141904070_0 *a1, uint16_t a2)
{
    uint64_t v1, v3, v7, v9, v11, v13;
    uint16_t v2, v5, v6, v12;
    uint32_t v4;
    void *v8, *v10, *v14;

    v1 = a2;
    v2 = a1->f0x8_16;
    v3 = *(uint64_u *)(a1->f0x0_64 + (v1 << 3));
    if ((uint32_t)a2 << 1 < v2) {
        v4 = v2;
        for (;;) {
            v5 = (uint16_t)v1 << 1;
            if ((uint32_t)v5 + 1 >= v4) {
                v6 = v5;
            } else {
                v7 = a1->f0x0_64 + ((uint64_t)v5 << 3);
                if (!(*(float_u *)(v7 + 4) > *(float_u *)(v7 + 12))) {
                    v6 = v5;
                } else {
                    v6 = v5 + 1;
                }
            }
            v8 = (void *)a1->f0x0_64;
            v9 = v6;
            v10 = v8 + (v9 << 3);
            if (!(as_f32((uint32_t)(v3 >> 32)) > *(float_u *)(v10 + 4))) break;
            v11 = (uint64_t)(uint16_t)v1 << 3;
            *(uint64_u *)(v8 + v11) = *(uint64_u *)v10;
            *(uint16_u *)(a1->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + v11) << 1)) = v1;
            v12 = a1->f0x8_16;
            if ((uint32_t)v6 << 1 >= v12) {
                v1 = v9;
                break;
            }
            v1 = v9;
            v4 = v12;
        }
    }
    v13 = (uint64_t)(uint16_t)v1 << 3;
    *(uint64_u *)(a1->f0x0_64 + v13) = v3;
    v14 = (void *)a1->f0x10_64;
    *(uint16_u *)(v14 + ((uint64_t)*(uint16_u *)(a1->f0x0_64 + v13) << 1)) = v1;
    return v14;
}
