/* sub_141806440 @ 0x141806440
 * 380 bytes, 19 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141806440(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141806440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806440_1) == 73, "");

// 0x141806440 sub_141806440 (380 bytes)
// likely: that there is no result (heuristic)
void sub_141806440(uint64_t a1, struct s_141806440_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v11, *v14, *v24;
    uint32_t v2, v4, v8, v12, v13, v15, v16, v17, v18, v21, v22, v23;
    uint64_t v9, v10, v19, v20, v26;
    int32_t v25;

    v1 = (void *)a2->f0x38_64;
    if (v1 == NULL) {
        a2->f0x48_8 = 0;
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        a2->f0x48_8 = 0;
        return;
    }
    v3 = v1 + 4;
    v4 = v2;
    for (;;) {
        v5 = v3 + 8;
        v6 = v3 + 4;
        v7 = v3 + 12;
        v8 = v4 - 1;
        v9 = ((uint64_t)*(uint32_u *)v6 << 32) | *(uint32_u *)v3;
        v10 = ((uint64_t)*(uint32_u *)v7 << 32) | *(uint32_u *)v5;
        v11 = v3 + 16;
        v12 = *(uint32_u *)v11;
        v13 = v12 >> 16;
        v14 = v3 + 20;
        if (((uint8_t)(v12 >> 16) & 8) == 0) {
            v15 = v13;
        } else {
            v16 = v13 & 0xfffffff7;
            v17 = *(uint8_t *)(v9 + 280) == 0 ? v16 : v16 | 8;
            v18 = *(uint8_t *)(v10 + 280) == 0 ? v17 : v17 | 0x10;
            *(uint32_u *)v11 = (v18 << 16) | (uint16_t)v12;
            v19 = *(uint64_u *)(v9 + 224);
            v20 = *(uint64_u *)(v10 + 224);
            *(uint32_u *)v3 = v19;
            *(uint32_u *)v6 = (uint32_t)(v19 >> 32);
            *(uint32_u *)v5 = v20;
            *(uint32_u *)v7 = (uint32_t)(v20 >> 32);
            v15 = v18;
        }
        if ((uint16_t)v12 == 0) {
            v3 = v14;
            goto continue_b15;
        }
        v21 = (uint16_t)v12;
        do {
            v22 = *(uint32_u *)(v14 + 12);
            v14 = v14 + 16;
            if (v22 == 0) goto continue_b14;
            v23 = v22;
            do {
                v24 = v14 + 12;
                v25 = *(uint32_u *)v24;
                v26 = (v15 & 0x80) == 0 ? (uint64_t)v24 : (uint64_t)v14 + 16;
                if ((v15 & 4) == 0) {
                    v14 = (void *)(v26 + 4);
                    goto continue_b13;
                }
                if (v25 > -1) {
                    v14 = (void *)(v26 + 8);
                } else {
                    v14 = (void *)(v26 + 12);
                }
            continue_b13:
                v23 = v23 - 1;
            } while (v23 != 0);
        continue_b14:
            v21 = v21 - 1;
        } while (v21 != 0);
        v3 = v14;
    continue_b15:
        if (v4 != 1) {
            v4 = v8;
        } else {
            break;
        }
    }
    a2->f0x48_8 = v8;
    return;
}
