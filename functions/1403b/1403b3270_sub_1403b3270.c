/* sub_1403b3270 @ 0x1403b3270
 * 494 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b3289 sub_1403a62a0
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403b3270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5f50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1403b3270_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3270_2) == 12, "");

struct s_1403a62a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b3270_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b3270_32) == 76, "");

struct s_1403b3270_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3270_33) == 16, "");

// 0x1403b3270 sub_1403b3270 (494 bytes)
// likely: the result (heuristic)
int32_t sub_1403b3270(struct s_1403a62a0_1 *a1, void *a2, struct s_1403b3270_2 *a3)
{
    uint32_t v1, v6, v7, v11, v16, v19, v20, v24, v25, v26, v27, v29;
    struct s_1403b3270_32 *v2;
    void *v3, *v8, *v10, *v13, *v14, *v15, *v28;
    struct s_1403b3270_33 *v4;
    uint64_t v5, v9, v12, v18, v21, v23;
    int32_t v17, v22;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    sub_1403a62a0(&local_48, a1, a2);
    v1 = local_38;
    if (v1 == -1) {
        return 0;
    }
    v2 = (struct s_1403b3270_32 *)local_30;
    v3 = (void *)local_48;
    v4 = (struct s_1403b3270_33 *)local_40;
    v5 = v1;
    v6 = 0;
    v7 = local_34;
    for (;;) {
        v8 = *(ptr_u *)v3;
        v9 = (int64_t)(int32_t)v5 * 40;
        v10 = v8 + v9;
        if (a3->f0x0_64 == *(uint64_u *)(v10 + 16) && a3->f0x8_32 == *(uint32_u *)(v10 + 24)) {
            v11 = v2->f0x48_32;
            if (v11 != 0) {
                v12 = v2->f0x40_64;
                v13 = (void *)v2->f0x0_64;
                v14 = v13 + v9;
                v15 = (void *)(((v12 == 0 ? (uint64_t)v2 + 56 : 0) | v12) + ((*(int32_u *)(v14 + 36) & (int64_t)(int32_t)(v11 - 1)) << 2));
                v16 = *(uint32_u *)v15;
                v17 = v16;
                while (v17 != -1) {
                    if ((uint32_t)v17 == (uint32_t)v5) {
                        *(uint32_u *)v15 = *(uint32_u *)(v14 + 32);
                        break;
                    }
                    v18 = v17;
                    v15 = v13 + ((v18 + ((v18 + 1) << 2)) << 3);
                    v19 = *(uint32_u *)v15;
                    v17 = v19;
                }
            }
            if ((int32_t)v2->f0x34_32 < 1) {
                v20 = 0xffffffff;
            } else {
                v20 = v2->f0x30_32;
            }
            *(uint32_u *)(v9 + v2->f0x0_64) = v20;
            v2->f0x34_32 = v2->f0x34_32 + 1;
            v2->f0x30_32 = v5;
            v21 = v2->f0x20_64;
            if ((int32_t)v5 > -1) {
                v22 = v5;
            } else {
                v22 = v5 + 31;
            }
            v23 = ((v21 == 0 ? (uint64_t)v2 + 16 : 0) | v21) + ((int64_t)(v22 >> 5) << 2);
            *(uint32_u *)v23 = *(uint32_u *)v23 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
            v8 = *(ptr_u *)v3;
            v6 = v6 + 1;
        }
        if (v7 == -1) {
            return v6;
        }
        v24 = v4->f0xc_32;
        v25 = v4->f0x8_32;
        v26 = v4->f0x4_32;
        v27 = v4->f0x0_32;
        v5 = v7;
        do {
            v28 = v8 + (int64_t)(int32_t)v5 * 40;
            v29 = *(uint32_u *)(v28 + 32);
            if (((v26 ^ *(uint32_u *)(v28 + 4)) | (v25 ^ *(uint32_u *)(v28 + 8)) | (v24 ^ *(uint32_u *)(v28 + 12)) | (v27 ^ *(uint32_u *)v28)) == 0) goto continue_1403b341f;
            v5 = v29;
        } while (v29 != -1);
        return v6;
    continue_1403b341f:
        if ((uint32_t)v5 == -1) {
            return v6;
        }
        v7 = v29;
    }
}
