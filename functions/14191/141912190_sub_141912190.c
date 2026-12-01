/* sub_141912190 @ 0x141912190
 * 456 bytes, 12 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141912190(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141912190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[571];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[16];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[208];
    uint64_t f0x350_64; /* pointer */
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912190_0) == 864, "");

// 0x141912190 sub_141912190 (456 bytes)
// likely: the result (heuristic)
uint64_t sub_141912190(struct s_141912190_0 *a1, float a2)
{
    void *rax; // = rax at entry
    int64_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v12;
    void *v7, *v10, *v13, *v15, *v17, *v22, *v23, *v25;
    float v8, v9, v11, v14, v16, v18, v19, v20, v21, v24, v26;

    if ((a1->f0xc_8 & 4) != 0) {
        return (uint64_t)rax;
    }
    v1 = a1->f0x358_64 - a1->f0x350_64;
    v2 = v1 / 56;
    if (v2 == 0) {
        rax = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x4924924924924925) >> 4) >> 63);
        return (uint64_t)rax;
    }
    v3 = 0;
    v4 = v2;
    do {
        rax = (void *)a1->f0x278_64;
        v5 = v3 + a1->f0x350_64;
        v6 = *(uint32_u *)(v5 + 28);
        if ((*(uint16_u *)(rax + (v6 << 1)) & 0x405) != 4) goto continue_b7;
        rax = (void *)a1->f0x260_64;
        v7 = (void *)(v5 + 4);
        v8 = *(float_u *)v7;
        v9 = *(float_u *)v5;
        v10 = (void *)(v5 + 8);
        v11 = *(float_u *)v10;
        v12 = v6 << 4;
        v13 = rax + v12;
        v14 = *(float_u *)v13;
        v15 = v13 + 4;
        v16 = *(float_u *)v15;
        v17 = v13 + 8;
        v18 = *(float_u *)v17;
        v19 = v8 * v16 + v9 * v14 + v11 * v18 - *(float_u *)(v5 + 12);
        if (v19 >= 0.0f) goto continue_b7;
        *(float_u *)v13 = v14 - v9 * v19;
        *(float_u *)v15 = v16 - v8 * v19;
        *(float_u *)v17 = v18 - v11 * v19;
        rax = (void *)a1->f0x248_64;
        v20 = *(float_u *)(rax + v12 + 12);
        if (f32_lessgreater(v20, 0.0f)) {
            v21 = v19 * (1.0f / a2) / v20;
            v22 = (void *)(v5 + 16);
            v23 = (void *)(v5 + 20);
            v24 = v21 * *(float_u *)v7 + *(float_u *)v23;
            v25 = (void *)(v5 + 24);
            v26 = v21 * *(float_u *)v10 + *(float_u *)v25;
            *(float_u *)v22 = v21 * *(float_u *)v5 + *(float_u *)v22;
            *(float_u *)v23 = v24;
            *(float_u *)v25 = v26;
        }
    continue_b7:
        v3 = v3 + 56;
        v4 = v4 - 1;
    } while (v4 != 0);
    return (uint64_t)rax;
}
