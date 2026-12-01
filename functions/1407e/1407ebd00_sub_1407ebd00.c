/* sub_1407ebd00 @ 0x1407ebd00
 * 353 bytes, 23 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1407ebd00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1407ebd00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407ebd00_0) == 76, "");

// 0x1407ebd00 sub_1407ebd00 (353 bytes)
// likely: the result (heuristic)
int32_t sub_1407ebd00(struct s_1407ebd00_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v11, v14, v16, v17, v21;
    uint64_t v2, v3, v6, v9, v12, v13, v18, v20;
    void *v4, *v8, *v10;
    int32_t v15, v19;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (uint64_t)a1 + 56;
    v4 = (void *)(((v2 == 0 ? v3 : 0) | v2) + (((int32_t)(v1 - 1) & (int64_t)(int32_t)a2) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = v5;
    v7 = 0;
    do {
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)(int32_t)v6 * 56;
        v10 = v8 + v9;
        if (*(uint64_u *)v10 != a2) {
            v4 = v10 + 48;
        } else {
            v11 = a1->f0x48_32;
            if (v11 != 0) {
                v12 = a1->f0x40_64;
                v13 = ((v12 == 0 ? v3 : 0) | v12) + ((*(int32_u *)(v10 + 52) & (int64_t)(int32_t)(v11 - 1)) << 2);
                v14 = *(uint32_u *)v13;
                v15 = v14;
                while (v15 != -1) {
                    if ((uint32_t)v15 == (uint32_t)v6) {
                        *(uint32_u *)v13 = *(uint32_u *)(v10 + 48);
                        break;
                    }
                    v13 = (int64_t)v15 * 56 + 48 + (uint64_t)v8;
                    v16 = *(uint32_u *)v13;
                    v15 = v16;
                }
            }
            if ((int32_t)a1->f0x34_32 < 1) {
                v17 = 0xffffffff;
            } else {
                v17 = a1->f0x30_32;
            }
            *(uint32_u *)(v9 + a1->f0x0_64) = v17;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v6;
            v18 = a1->f0x20_64;
            if ((int32_t)v6 > -1) {
                v19 = v6;
            } else {
                v19 = v6 + 31;
            }
            v20 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v19 >> 5) << 2);
            *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v6 & 0x1f));
            v7 = v7 + 1;
        }
        v21 = *(uint32_u *)v4;
        v6 = v21;
    } while (v21 != -1);
    return v7;
}
