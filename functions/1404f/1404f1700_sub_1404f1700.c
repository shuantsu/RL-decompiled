/* sub_1404f1700 @ 0x1404f1700
 * 287 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_1404f1700(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404f1700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1700_0) == 76, "");

// 0x1404f1700 sub_1404f1700 (287 bytes)
// likely: the result (heuristic)
int8_t sub_1404f1700(struct s_1404f1700_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v10;
    uint8_t v2;
    int32_t v3, v8, v12;
    uint64_t v4, v5, v9, v14, v15;
    uint32_t v6, v11, v13;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        v4 = *(uint64_u *)a3;
        if (v3 != 0) {
            v5 = a1->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & a2) << 2));
            if (v6 != -1) {
                v7 = (void *)a1->f0x0_64;
                v8 = v6;
                for (;;) {
                    v9 = (int64_t)v8 << 4;
                    v10 = v7 + v9;
                    if (*(uint64_u *)v10 == v4) break;
                    v11 = *(uint32_u *)(v10 + 8);
                    if (v11 == -1) goto L_b12;
                    v8 = v11;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    *(uint64_u *)(a1->f0x0_64 + v9) = v4;
                    v12 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v13 = 0xffffffff;
                    } else {
                        v13 = a1->f0x30_32;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((int64_t)v12 << 4)) = v13;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v12;
                    v14 = a1->f0x20_64;
                    v15 = ((v14 == 0 ? (uint64_t)a1 + 16 : 0) | v14) + ((int64_t)(v12 / 32) << 2);
                    *(uint32_u *)v15 = *(uint32_u *)v15 & ~((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                    *(uint32_u *)a4 = v8;
                }
            }
        }
    L_b12:;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
