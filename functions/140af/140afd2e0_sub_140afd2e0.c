/* sub_140afd2e0 @ 0x140afd2e0
 * 268 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140afd2e0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afd2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd2e0_0) == 28, "");

// 0x140afd2e0 sub_140afd2e0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_140afd2e0(struct s_140afd2e0_0 *a1, uint16_t a2)
{
    void *v1, *v10, *v12;
    uint64_t v2, v3, v5, v9, v11, v13, v15;
    uint16_t v4, v6, v7, v8, v14;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    v3 = v2 << 3;
    *(uint64_u *)(v1 + v3) = *(uint64_u *)(v1 + ((uint64_t)a1->f0x8_16 << 3) - 8);
    *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + v3 + 2) * a1->f0x18_32 + a1->f0x10_64) = a2;
    v4 = a1->f0x8_16 - 1;
    a1->f0x8_16 = v4;
    if (a2 >= v4) {
        return;
    }
    v5 = *(uint64_u *)(a1->f0x0_64 + v3);
    if ((uint32_t)a2 << 1 < v4) {
        v6 = v4;
        for (;;) {
            v7 = (uint16_t)v2 << 1;
            if ((uint32_t)((uint64_t)v7 + 1) >= v6) {
                v8 = v7;
            } else {
                v9 = a1->f0x0_64 + ((uint64_t)v7 << 3);
                if (!(*(float_u *)(v9 + 4) > *(float_u *)(v9 + 12))) {
                    v8 = v7;
                } else {
                    v8 = v7 + 1;
                }
            }
            v10 = (void *)a1->f0x0_64;
            v11 = v8;
            v12 = v10 + (v11 << 3);
            if (!(as_f32((uint32_t)(v5 >> 32)) > *(float_u *)(v12 + 4))) break;
            v13 = (uint64_t)(uint16_t)v2 << 3;
            *(uint64_u *)(v10 + v13) = *(uint64_u *)v12;
            *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + v13 + 2) * a1->f0x18_32 + a1->f0x10_64) = v2;
            v14 = a1->f0x8_16;
            if ((uint32_t)v8 << 1 >= v14) {
                v2 = v11;
                break;
            }
            v2 = v11;
            v6 = v14;
        }
    }
    v15 = (uint64_t)(uint16_t)v2 << 3;
    *(uint64_u *)(a1->f0x0_64 + v15) = v5;
    *(uint16_u *)(*(uint16_u *)(a1->f0x0_64 + v15 + 2) * a1->f0x18_32 + a1->f0x10_64) = v2;
    return;
}
