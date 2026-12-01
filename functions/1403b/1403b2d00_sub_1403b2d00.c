/* sub_1403b2d00 @ 0x1403b2d00
 * 445 bytes, 22 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b2d0f sub_1403a62a0
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403b2d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5f50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1403a62a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b2d00_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b2d00_32) == 76, "");

struct s_1403b2d00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2d00_33) == 16, "");

// 0x1403b2d00 sub_1403b2d00 (445 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2d00(struct s_1403a62a0_1 *a1, void *a2)
{
    uint32_t v1, v6, v7, v12, v15, v16, v21, v22, v23, v24, v26;
    struct s_1403b2d00_32 *v2;
    struct s_1403b2d00_33 *v3;
    void *v4, *v9, *v10, *v11, *v20, *v25;
    uint64_t v5, v8, v14, v17, v19;
    int32_t v13, v18;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    sub_1403a62a0(&local_38, a1, a2);
    v1 = local_28;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_1403b2d00_32 *)local_20;
    v3 = (struct s_1403b2d00_33 *)local_30;
    v4 = (void *)local_38;
    v5 = v1;
    v6 = local_24;
    for (;;) {
        v7 = v2->f0x48_32;
        if (v7 != 0) {
            v8 = v2->f0x40_64;
            v9 = (void *)v2->f0x0_64;
            v10 = v9 + (int64_t)(int32_t)v5 * 40;
            v11 = (void *)(((v8 == 0 ? (uint64_t)v2 + 56 : 0) | v8) + ((*(int32_u *)(v10 + 36) & (int64_t)(int32_t)(v7 - 1)) << 2));
            v12 = *(uint32_u *)v11;
            v13 = v12;
            while (v13 != -1) {
                if ((uint32_t)v13 == (uint32_t)v5) {
                    *(uint32_u *)v11 = *(uint32_u *)(v10 + 32);
                    break;
                }
                v14 = v13;
                v11 = v9 + ((v14 + ((v14 + 1) << 2)) << 3);
                v15 = *(uint32_u *)v11;
                v13 = v15;
            }
        }
        if ((int32_t)v2->f0x34_32 < 1) {
            v16 = 0xffffffff;
        } else {
            v16 = v2->f0x30_32;
        }
        *(uint32_u *)(v2->f0x0_64 + (int64_t)(int32_t)v5 * 40) = v16;
        v2->f0x34_32 = v2->f0x34_32 + 1;
        v2->f0x30_32 = v5;
        v17 = v2->f0x20_64;
        if ((int32_t)v5 > -1) {
            v18 = v5;
        } else {
            v18 = v5 + 31;
        }
        v19 = ((v17 == 0 ? (uint64_t)v2 + 16 : 0) | v17) + ((int64_t)(v18 >> 5) << 2);
        *(uint32_u *)v19 = *(uint32_u *)v19 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
        if (v6 == -1) {
            return;
        }
        v20 = *(ptr_u *)v4;
        v21 = v3->f0xc_32;
        v22 = v3->f0x8_32;
        v23 = v3->f0x4_32;
        v24 = v3->f0x0_32;
        v5 = v6;
        for (;;) {
            v25 = v20 + (int64_t)(int32_t)v5 * 40;
            v26 = *(uint32_u *)(v25 + 32);
            if (((v23 ^ *(uint32_u *)(v25 + 4)) | (v22 ^ *(uint32_u *)(v25 + 8)) | (v21 ^ *(uint32_u *)(v25 + 12)) | (v24 ^ *(uint32_u *)v25)) == 0) goto continue_1403b2e8f;
            if (v26 == -1) break;
            v5 = v26;
        }
        return;
    continue_1403b2e8f:
        if ((uint32_t)v5 == -1) {
            return;
        }
        v6 = v26;
    }
}
