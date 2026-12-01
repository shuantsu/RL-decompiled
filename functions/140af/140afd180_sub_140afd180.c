/* sub_140afd180 @ 0x140afd180
 * 346 bytes, 12 blocks, 87 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140afd180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afd180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd180_0) == 28, "");

// 0x140afd180 sub_140afd180 (346 bytes)
// likely: that there is no result (heuristic)
void sub_140afd180(struct s_140afd180_0 *a1, void *a2)
{
    uint16_t v1, v2, v4, v6, v9, v10, v11, v12, v18;
    uint64_t v3, v8, v13, v15, v17, v19;
    void *v5, *v7, *v14, *v16;

    *(uint64_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_16 << 3)) = *(uint64_u *)a2;
    v1 = a1->f0x8_16;
    *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3) + 2) * a1->f0x18_32 + a1->f0x10_64) = v1;
    v2 = a1->f0x8_16;
    a1->f0x8_16 = v2 + 1;
    v3 = *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v2 << 3));
    if (v2 < 2) {
        v4 = v2;
    } else {
        v4 = v2;
        for (;;) {
            v5 = (void *)a1->f0x0_64;
            v6 = v4 >> 1;
            v7 = v5 + ((uint64_t)v6 << 3);
            if (!(*(float_u *)(v7 + 4) > as_f32((uint32_t)(v3 >> 32)))) break;
            v8 = (uint64_t)v4 << 3;
            *(uint64_u *)(v5 + v8) = *(uint64_u *)v7;
            *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + v8 + 2) * a1->f0x18_32 + a1->f0x10_64) = v4;
            if (v6 <= 1) {
                v4 = v6;
                break;
            }
            v4 = v6;
        }
    }
    v9 = a1->f0x8_16;
    if ((uint32_t)v4 << 1 < v9) {
        v10 = v9;
        for (;;) {
            v11 = v4 << 1;
            if ((uint32_t)((uint64_t)v11 + 1) >= v10) {
                v12 = v11;
            } else {
                v13 = a1->f0x0_64 + ((uint64_t)v11 << 3);
                if (!(*(float_u *)(v13 + 4) > *(float_u *)(v13 + 12))) {
                    v12 = v11;
                } else {
                    v12 = v11 + 1;
                }
            }
            v14 = (void *)a1->f0x0_64;
            v15 = v12;
            v16 = v14 + (v15 << 3);
            if (!(as_f32((uint32_t)(v3 >> 32)) > *(float_u *)(v16 + 4))) break;
            v17 = (uint64_t)v4 << 3;
            *(uint64_u *)(v14 + v17) = *(uint64_u *)v16;
            *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + v17 + 2) * a1->f0x18_32 + a1->f0x10_64) = v4;
            v18 = a1->f0x8_16;
            if ((uint32_t)v12 << 1 >= v18) {
                v4 = v15;
                break;
            }
            v4 = v15;
            v10 = v18;
        }
    }
    v19 = (uint64_t)v4 << 3;
    *(uint64_u *)(a1->f0x0_64 + v19) = v3;
    *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + v19 + 2) * a1->f0x18_32 + a1->f0x10_64) = v4;
    return;
}
