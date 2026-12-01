/* sub_140a8a3f0 @ 0x140a8a3f0
 * 459 bytes, 20 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8a41d sub_140a8a5c0
 *   0x140a8a543 sub_140a8ca00
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a8a3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8a3f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a8a3f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a8a3f0_0) == 76, "");

struct s_140a8a3f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a8a3f0_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a3f0_32) == 24, "");

struct s_140a8a3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a3f0_33) == 252, "");

// 0x140a8a3f0 sub_140a8a3f0 (459 bytes)
// likely: the result (heuristic)
void *sub_140a8a3f0(struct s_140a8a3f0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140a8a3f0_32 *v1;
    struct s_140a8a3f0_33 *v2;
    uint8_t v3;
    uint32_t v4, v9, v13, v14, v18;
    int32_t v5, v6, v7, v11, v20;
    uint64_t v8, v16, v17, v19, v21, v22;
    void *v10, *v12, *v15;
    uint32_t local_38;
    uint64_t local_30;

    sub_140a8a5c0(a1, &local_38);
    v1 = (struct s_140a8a3f0_32 *)local_30;
    if (v1 != NULL) {
        *(uint128_u *)v1 = *(uint128_u *)a3;
        v1->f0x10_32 = 0xffffffff;
    }
    v2 = (struct s_140a8a3f0_33 *)v1->f0x0_64;
    v3 = 0;
    v4 = a1->f0x8_32 - a1->f0x34_32;
    v5 = local_38;
    v6 = v2->f0xf8_32;
    *(uint32_u *)a2 = v5;
    if (v4 != 1) {
        v7 = a1->f0x48_32;
        if (v7 != 0) {
            v8 = a1->f0x40_64;
            v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 56 : 0) | v8) + ((((int64_t)v7 - 1) & v6) << 2));
            if (v9 != -1) {
                v10 = (void *)a1->f0x0_64;
                v11 = v9;
                for (;;) {
                    v12 = v10 + (int64_t)v11 * 24;
                    if (*(uint64_u *)v12 == (uint64_t)v2) break;
                    v13 = *(uint32_u *)(v12 + 16);
                    if (v13 == -1) goto L_b14;
                    v11 = v13;
                }
                v3 = v11 != -1;
                if (v11 != -1) {
                    *(uint128_u *)v12 = *(uint128_u *)v1;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v14 = 0xffffffff;
                    } else {
                        v14 = a1->f0x30_32;
                    }
                    v15 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v11;
                    *(uint32_u *)(v15 + (int64_t)v5 * 24) = v14;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v5;
                    v16 = a1->f0x20_64;
                    v17 = ((v16 == 0 ? (uint64_t)a1 + 16 : 0) | v16) + ((int64_t)(v5 / 32) << 2);
                    *(uint32_u *)v17 = *(uint32_u *)v17 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
                }
            }
        }
    }
L_b14:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v3;
    }
    if (v3 == 0) {
        v18 = *(uint32_u *)a2;
        if ((uint32_t)sub_140a8ca00(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v19 = (uint64_t)a1 + 56;
            v20 = (a1->f0x48_32 - 1) & v6;
            v1->f0x14_32 = v20;
            v21 = a1->f0x40_64;
            v1->f0x10_32 = *(uint32_u *)(((v21 == 0 ? v19 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v20) << 2));
            v22 = a1->f0x40_64;
            *(uint32_u *)(((v22 == 0 ? v19 : 0) | v22) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v20) << 2)) = v18;
        }
    }
    return a2;
}
