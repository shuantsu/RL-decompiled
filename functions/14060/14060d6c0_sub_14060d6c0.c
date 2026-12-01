/* sub_14060d6c0 @ 0x14060d6c0
 * 464 bytes, 20 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060d6ed sub_1402e5ad0
 *   0x14060d819 sub_1402e9ed0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14060d6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14060d6c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14060d6c0_0) == 76, "");

struct s_14060d6c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060d6c0_32) == 24, "");

// 0x14060d6c0 sub_14060d6c0 (464 bytes)
// likely: the result (heuristic)
void *sub_14060d6c0(struct s_14060d6c0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14060d6c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v12, v13, v17;
    int32_t v4, v6, v10, v19;
    uint64_t v5, v7, v15, v16, v18, v20, v21;
    void *v9, *v11, *v14;
    uint32_t local_38;
    uint64_t local_30;

    sub_1402e5ad0(a1, &local_38);
    v1 = (struct s_14060d6c0_32 *)local_30;
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a3;
        v1->f0x10_32 = 0xffffffff;
    }
    v2 = 0;
    v3 = a1->f0x8_32 - a1->f0x34_32;
    v4 = local_38;
    v5 = v1->f0x0_64;
    *(uint32_u *)a2 = v4;
    if (v3 != 1) {
        v6 = a1->f0x48_32;
        if (v6 != 0) {
            v7 = a1->f0x40_64;
            v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a1 + 56 : 0) | v7) + ((((int64_t)v6 - 1) & (int32_t)v5) << 2));
            if (v8 != -1) {
                v9 = (void *)a1->f0x0_64;
                v10 = v8;
                for (;;) {
                    v11 = v9 + (int64_t)v10 * 24;
                    if (*(uint64_u *)v11 == v5) break;
                    v12 = *(uint32_u *)(v11 + 16);
                    if (v12 == -1) goto L_b14;
                    v10 = v12;
                }
                v2 = v10 != -1;
                if (v10 != -1) {
                    *(uint128_u *)v11 = *(uint128_u *)v1;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v13 = 0xffffffff;
                    } else {
                        v13 = a1->f0x30_32;
                    }
                    v14 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v10;
                    *(uint32_u *)(v14 + (int64_t)v4 * 24) = v13;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v4;
                    v15 = a1->f0x20_64;
                    v16 = ((v15 == 0 ? (uint64_t)a1 + 16 : 0) | v15) + ((int64_t)(v4 / 32) << 2);
                    *(uint32_u *)v16 = *(uint32_u *)v16 & ~shl32(1, (uint8_t)((uint32_t)v4 & 0x1f));
                }
            }
        }
    }
L_b14:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v2;
    }
    if (v2 == 0) {
        v17 = *(uint32_u *)a2;
        if ((uint32_t)sub_1402e9ed0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v18 = (uint64_t)a1 + 56;
            v19 = (a1->f0x48_32 - 1) & (uint32_t)v5;
            v1->f0x14_32 = v19;
            v20 = a1->f0x40_64;
            v1->f0x10_32 = *(uint32_u *)(((v20 == 0 ? v18 : 0) | v20) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v19) << 2));
            v21 = a1->f0x40_64;
            *(uint32_u *)(((v21 == 0 ? v18 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v19) << 2)) = v17;
        }
    }
    return a2;
}
