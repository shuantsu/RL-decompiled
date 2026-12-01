/* sub_140625770 @ 0x140625770
 * 470 bytes, 22 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140625770(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140625770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625770_0) == 76, "");

// 0x140625770 sub_140625770 (470 bytes)
// likely: the result (heuristic)
int32_t sub_140625770(struct s_140625770_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v14, v18, v21, v23, v24, v28;
    uint64_t v2, v10, v13, v16, v19, v25, v27;
    void *v11, *v15, *v17, *v20;
    int32_t v22, v26;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 + 56;
    v3 = ((uint32_t)a2 << 8) ^ (0x9e3779b9 - (uint32_t)a2);
    v4 = -((uint32_t)a2 + v3) ^ (v3 >> 13);
    v5 = ((uint32_t)a2 - v4 - v3) ^ (v4 >> 12);
    v6 = (v3 - v5 - v4) ^ (v5 << 16);
    v7 = (v4 - v5 - v6) ^ (v6 >> 5);
    v8 = (v5 - v7 - v6) ^ (v7 >> 3);
    v9 = (v8 << 10) ^ (v6 - v8 - v7);
    v10 = a1->f0x40_64;
    v11 = (void *)(((v10 == 0 ? v2 : 0) | v10) + ((((int32_t)(v7 - v9 - v8) ^ ((uint64_t)v9 >> 15)) & (int32_t)(v1 - 1)) << 2));
    v12 = *(uint32_u *)v11;
    if (v12 == -1) {
        return 0;
    }
    v13 = v12;
    v14 = 0;
    do {
        v15 = (void *)a1->f0x0_64;
        v16 = (int64_t)(int32_t)v13 * 24;
        v17 = v15 + v16;
        if (*(uint64_u *)v17 != a2) {
            v11 = v17 + 16;
        } else {
            v18 = a1->f0x48_32;
            if (v18 != 0) {
                v19 = a1->f0x40_64;
                v20 = (void *)(((v19 == 0 ? v2 : 0) | v19) + ((*(int32_u *)(v17 + 20) & (int64_t)(int32_t)(v18 - 1)) << 2));
                v21 = *(uint32_u *)v20;
                v22 = v21;
                while (v22 != -1) {
                    if ((uint32_t)v22 == (uint32_t)v13) {
                        *(uint32_u *)v20 = *(uint32_u *)(v17 + 16);
                        break;
                    }
                    v20 = v15 + (((int64_t)v22 * 3 + 2) << 3);
                    v23 = *(uint32_u *)v20;
                    v22 = v23;
                }
            }
            if ((int32_t)a1->f0x34_32 < 1) {
                v24 = 0xffffffff;
            } else {
                v24 = a1->f0x30_32;
            }
            *(uint32_u *)(v16 + a1->f0x0_64) = v24;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v13;
            v25 = a1->f0x20_64;
            if ((int32_t)v13 > -1) {
                v26 = v13;
            } else {
                v26 = v13 + 31;
            }
            v27 = ((v25 == 0 ? (uint64_t)a1 + 16 : 0) | v25) + ((int64_t)(v26 >> 5) << 2);
            *(uint32_u *)v27 = *(uint32_u *)v27 & ~shl32(1, (uint8_t)((uint32_t)v13 & 0x1f));
            v14 = v14 + 1;
        }
        v28 = *(uint32_u *)v11;
        v13 = v28;
    } while (v28 != -1);
    return v14;
}
