/* sub_141489880 @ 0x141489880
 * 578 bytes, 30 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414898c8 sub_1414891d0
 *   0x1414898dd memset (import)
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141489880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141489880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint16_t f0xfc_16;
    uint16_t f0xfe_16;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489880_0) == 260, "");

// 0x141489880 sub_141489880 (578 bytes)
// likely: the result (heuristic)
uint64_t sub_141489880(struct s_141489880_0 *a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v3, v5, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v34, v35, v36;
    void *v4, *v6, *v7, *v13;
    uint64_t v9, v25, v27, v30, v32;
    int16_t v20, v21, v22;
    uint8_t v23, v28, v33;
    int32_t v24, v26, v29, v31;

    v1 = a2 != 1;
    if (v1) {
        v2 = (int16_t)a1->f0xfe_16;
        v3 = (int16_t)a1->f0xfa_16;
    } else {
        v2 = (int16_t)a1->f0xfc_16;
        v3 = (int16_t)a1->f0xf8_16;
    }
    sub_1414891d0((void *)a1 + 136, (int64_t)(int32_t)(v2 - v3 + 1));
    v4 = (void *)memset(a1->f0x98_64, 0, a1->f0x90_64) /* likely */;
    if (a1->f0x40_32 == 0) {
        return (uint64_t)v4;
    }
    v5 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x58_64 + ((uint64_t)v5 >> 2 << 3));
        v6 = v4 + ((uint64_t)(v5 & 3) << 3);
        v7 = v6 + 4;
        if (*(uint32_u *)v7 < 3) goto continue_b27;
        v4 = (void *)a1->f0x98_64;
        *(uint8_t *)v4 = 3;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b27;
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(uint32_u *)v6;
            v12 = v9 + 2;
            v13 = (void *)a1->f0x80_64;
            v14 = v11 + v9;
            v15 = *(uint32_u *)(*(uint64_u *)(v13 + ((uint64_t)v14 >> 4 << 3)) + ((uint64_t)(v14 & 0xf) << 2));
            v16 = (v12 - 1) % v10 + v11;
            v17 = *(uint32_u *)(*(uint64_u *)(v13 + ((uint64_t)v16 >> 4 << 3)) + ((uint64_t)(v16 & 0xf) << 2));
            v18 = v12 % v10 + v11;
            v19 = *(uint32_u *)(*(uint64_u *)(v13 + ((uint64_t)v18 >> 4 << 3)) + ((uint64_t)(v18 & 0xf) << 2));
            if (v1) {
                v20 = (uint16_t)(v15 >> 16);
                v21 = (uint16_t)(v17 >> 16);
                v22 = (uint16_t)(v19 >> 16);
                v4 = (void *)(uint64_t)(uint16_t)v15;
            } else {
                v20 = v15;
                v21 = v17;
                v22 = v19;
                v4 = (void *)(((uint64_t)(v19 >> 16) & 0xffffffffffff0000) | (uint16_t)-(uint16_t)(v19 >> 16));
            }
            v23 = 0;
            if (v20 >= v21) {
                if (v22 >= v21) goto L_141489a02;
                if (v20 > v21) goto continue_b26;
            }
            if (v22 <= v21) {
            L_141489a02:
                v24 = v21 - v3;
                if ((int16_t)(uint64_t)v4 <= (int16_t)v17) {
                    if ((int16_t)v17 <= (int16_t)v19) {
                        v25 = a1->f0x98_64 + v24;
                        *(uint8_t *)v25 = *(uint8_t *)v25 | ((a1->f0x100_32 == 1) + 1);
                        v23 = 1;
                    }
                    if ((int16_t)(uint64_t)v4 < (int16_t)v17) goto L_b20;
                }
                if ((int16_t)v17 >= (int16_t)v19) {
                    v26 = v24;
                    v27 = v26 + a1->f0x98_64;
                    v28 = (a1->f0x100_32 != 1) + 1;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | v28;
                    v4 = (void *)(((uint64_t)v4 & 0xffffffffffffff00) | v28);
                    goto continue_b26;
                }
            L_b20:
                if (v23 != 0) goto continue_b26;
            }
            if (v20 != v21) goto continue_b26;
            v29 = v21 - v3;
            if ((int16_t)(uint64_t)v4 < (int16_t)v17) {
                v30 = v29 + a1->f0x98_64;
                *(uint8_t *)v30 = *(uint8_t *)v30 | ((a1->f0x100_32 == 1) + 1);
            }
            if ((int16_t)(uint64_t)v4 > (int16_t)v17) {
                v31 = v29;
                v32 = v31 + a1->f0x98_64;
                v33 = (a1->f0x100_32 != 1) + 1;
                *(uint8_t *)v32 = *(uint8_t *)v32 | v33;
                v4 = (void *)(((uint64_t)v4 & 0xffffffffffffff00) | v33);
            }
        continue_b26:
            v34 = *(uint32_u *)v7;
            v35 = (uint32_t)v9 + 1;
            v9 = v35;
            v10 = v34;
        } while (v35 < v10);
    continue_b27:
        v36 = v5 + 1;
        v5 = v36;
    } while (v5 < a1->f0x40_32);
    return (uint64_t)v4;
}
