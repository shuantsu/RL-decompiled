/* sub_14041f3f0 @ 0x14041f3f0
 * 356 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041f412 sub_1402fffb0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14041f3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14041f3f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14041f3f0_0) == 76, "");

// 0x14041f3f0 sub_14041f3f0 (356 bytes)
// likely: the result (heuristic)
int32_t sub_14041f3f0(struct s_14041f3f0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v5, v8, v9, v14, v17, v18;
    uint64_t v2, v6, v10, v16, v19, v20;
    void *v3, *v7, *v11, *v12, *v13;
    int32_t v4, v15;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    sub_1402fffb0(&local_28, a1, a2);
    v1 = local_18;
    if (v1 == -1) {
        return 0;
    }
    v2 = local_20;
    v3 = *(ptr_u *)local_28;
    v4 = v1;
    v5 = local_14;
    for (;;) {
        v6 = (int64_t)v4 * 24;
        if (*(uint64_u *)(v3 + v6 + 8) == (uint64_t)a3) break;
        if (v5 == -1) {
            return 0;
        }
        v4 = v5;
        for (;;) {
            v7 = v3 + (int64_t)v4 * 24;
            v8 = *(uint32_u *)(v7 + 16);
            if (*(uint64_u *)v7 == v2) break;
            if (v8 == -1) {
                return 0;
            }
            v4 = v8;
        }
        if (v4 == -1) {
            return 0;
        }
        v5 = v8;
    }
    v9 = a1->f0x48_32;
    if (v9 != 0) {
        v10 = a1->f0x40_64;
        v11 = (void *)a1->f0x0_64;
        v12 = v11 + v6;
        v13 = (void *)(((v10 == 0 ? (uint64_t)a1 + 56 : 0) | v10) + ((*(int32_u *)(v12 + 20) & (int64_t)(int32_t)(v9 - 1)) << 2));
        v14 = *(uint32_u *)v13;
        v15 = v14;
        while (v15 != -1) {
            if (v15 == v4) {
                *(uint32_u *)v13 = *(uint32_u *)(v12 + 16);
                break;
            }
            v16 = v15;
            v13 = v11 + ((v16 + ((v16 + 1) << 1)) << 3);
            v17 = *(uint32_u *)v13;
            v15 = v17;
        }
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v18 = 0xffffffff;
    } else {
        v18 = a1->f0x30_32;
    }
    *(uint32_u *)(v6 + a1->f0x0_64) = v18;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v4;
    v19 = a1->f0x20_64;
    v20 = ((v19 == 0 ? (uint64_t)a1 + 16 : 0) | v19) + ((int64_t)(v4 / 32) << 2);
    *(uint32_u *)v20 = *(uint32_u *)v20 & ~((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    return 1;
}
