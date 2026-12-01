/* sub_140b9c220 @ 0x140b9c220
 * 705 bytes, 40 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9c27a sub_140324c10
 *   0x140b9c467 sub_1402d7bd0
 *   0x140b9c48d sub_140324c10
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b9c220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x280_32, f0x284_32, f0x290_32, f0x294_32, f0x2b0_64, f0x2b8_32, f0x2bc_32, f0x2c0_32 */

struct s_140b9c220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c220_32) == 740, "");

struct s_140b9c220_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9c220_33) == 12, "");

// 0x140b9c220 sub_140b9c220 (705 bytes)
// likely: the result (heuristic)
uint64_t sub_140b9c220(struct class_141d5e630 *a1)
{
    struct s_140b9c220_32 *v1;
    uint32_t v2, v16, v20;
    uint64_t v3, v6, v9, v14, v15, v18, v19, v21, v26, v27, v31, v32;
    int32_t v4, v5, v7, v8, v10, v11, v13, v22, v23, v24, v28, v29, v30;
    void *v12, *v17;
    struct s_140b9c220_33 *v25;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_140b9c220_32 *)a1->f0x40_64;
    local_60 = (uint64_t)v1;
    *(uint64_u *)local_58 = 0;
    v2 = v1->f0x2e0_32;
    local_68 = v2;
    *(uint32_u *)&local_58[8] = v2;
    a1->f0x2b8_32 = 0;
    if (a1->f0x2bc_32 != 0) {
        a1->f0x2bc_32 = 0;
        v3 = a1->f0x2b0_64;
        if (v3 != 0) {
            a1->f0x2b0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = a1->f0x284_32;
    v5 = a1->f0x294_32 + v4;
    if (v4 >= v5) {
        v6 = 0;
    } else {
        v7 = a1->f0x280_32;
        v8 = a1->f0x290_32 + v7;
        v9 = (uint32_t)v4;
        v6 = 0;
        do {
            if (v7 >= v8) goto continue_b22;
            v10 = v1->f0x2e0_32;
            v11 = v7;
            do {
                if (v10 < 1) goto continue_b20;
                v12 = (void *)(v1->f0x2d8_64 + 24);
                v13 = 0;
                v14 = 0;
                v15 = 1;
                do {
                    v16 = *(uint32_u *)v12;
                    v17 = v12 - 16;
                    v18 = (int32_t)(v16 * (uint32_t)(v9 + 1) + v11) + *(uint64_u *)v17;
                    v19 = (int32_t)(v16 * (uint32_t)v9 + v11) + *(uint64_u *)v17;
                    v20 = *(uint8_t *)(v19 + 1) + (uint32_t)*(uint8_t *)(v18 + 1) + *(uint8_t *)v18 + *(uint8_t *)v19;
                    if (((uint32_t)v14 & (uint32_t)v15) != 0 || v20 != 0) {
                        v21 = (uint32_t)v13 & 0x3f;
                        v14 = v14 | shl64(1, v21);
                    } else {
                        v21 = (uint32_t)v13 & 0x3f;
                        v14 = v14 & ~shl64(1, v21);
                    }
                    if (((uint32_t)v6 & (uint32_t)v15) != 0 || v20 != 0) {
                        v6 = v6 | ((uint64_t)1 << (v21 & 0x3f));
                    } else {
                        v6 = v6 & ~((uint64_t)1 << (v21 & 0x3f));
                    }
                    v22 = v13 + 1;
                    *(uint64_u *)local_58 = v6;
                    v12 = v12 + 72;
                    v13 = v22;
                    v15 = rol64(v15, 1);
                } while (v13 < v10);
            continue_b20:
                v23 = v11 + 1;
                v11 = v23;
            } while (v11 < v8);
        continue_b22:
            v24 = (uint32_t)v9 + 1;
            v9 = (uint32_t)v24;
        } while (v24 < v5);
    }
    v25 = (struct s_140b9c220_33 *)a1->f0x2b0_64;
    v26 = ((int64_t)(int32_t)a1->f0x2b8_32 << 4) + (uint64_t)v25;
    while ((uint64_t)v25 < v26) {
        if (v25->f0x8_32 != v2 || v25->f0x0_64 != v6) goto continue_140b9c43e;
        v27 = (uint64_t)v25 - a1->f0x2b0_64;
        v25 = (struct s_140b9c220_33 *)(uint64_t)((int64_t)v27 >> 4);
        if ((uint32_t)(v27 >> 4) == -1) break;
        a1->f0x2c0_32 = (uint32_t)(v27 >> 4);
        return (uint64_t)v25;
    continue_140b9c43e:
        v25 = (void *)v25 + 16;
    }
    v28 = a1->f0x2b8_32;
    v29 = a1->f0x2bc_32;
    v30 = v28 + 1;
    a1->f0x2b8_32 = v30;
    if (v30 > v29) {
        v25 = (struct s_140b9c220_33 *)sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 16);
        a1->f0x2bc_32 = (uint32_t)(uint64_t)v25;
        v31 = a1->f0x2b0_64;
        if (v31 != 0 || (int32_t)(uint64_t)v25 >= 1) {
            v25 = (struct s_140b9c220_33 *)sub_140324c10(v31, (uint32_t)(uint64_t)v25 << 4, 8) /* likely */;
            a1->f0x2b0_64 = (uint64_t)v25;
        }
    }
    v32 = ((int64_t)v28 << 4) + a1->f0x2b0_64;
    if (v32 != 0) {
        *(uint128_u *)v32 = *(uint128_u *)local_58;
    }
    a1->f0x2c0_32 = v28;
    return (uint64_t)v25;
}
