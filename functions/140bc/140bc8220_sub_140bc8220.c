/* sub_140bc8220 @ 0x140bc8220
 * 372 bytes, 21 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc8242 sub_140608900
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140bc8220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140bc8220_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140bc8220_0) == 76, "");

// 0x140bc8220 sub_140bc8220 (372 bytes)
// likely: the result (heuristic)
int32_t sub_140bc8220(struct s_140bc8220_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v9, v10, v15, v18, v19;
    uint64_t v2, v3, v7, v11, v17, v20, v21;
    void *v4, *v8, *v12, *v13, *v14;
    int32_t v5, v16;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    sub_140608900(&local_28, a1, a2);
    v1 = local_18;
    if (v1 == -1) {
        return 0;
    }
    v2 = *(uint64_u *)a3;
    v3 = local_20;
    v4 = *(ptr_u *)local_28;
    v5 = v1;
    v6 = local_14;
    for (;;) {
        v7 = (int64_t)v5 * 24;
        if (*(uint64_u *)(v4 + v7 + 8) == v2) break;
        if (v6 == -1) {
            return 0;
        }
        v5 = v6;
        for (;;) {
            v8 = v4 + (int64_t)v5 * 24;
            v9 = *(uint32_u *)(v8 + 16);
            if (*(uint64_u *)v8 == v3) break;
            if (v9 == -1) {
                return 0;
            }
            v5 = v9;
        }
        if (v5 == -1) {
            return 0;
        }
        v6 = v9;
    }
    v10 = a1->f0x48_32;
    if (v10 != 0) {
        v11 = a1->f0x40_64;
        v12 = (void *)a1->f0x0_64;
        v13 = v12 + v7;
        v14 = (void *)(((v11 == 0 ? (uint64_t)a1 + 56 : 0) | v11) + ((*(int32_u *)(v13 + 20) & (int64_t)(int32_t)(v10 - 1)) << 2));
        v15 = *(uint32_u *)v14;
        v16 = v15;
        while (v16 != -1) {
            if (v16 == v5) {
                *(uint32_u *)v14 = *(uint32_u *)(v13 + 16);
                break;
            }
            v17 = v16;
            v14 = v12 + ((v17 + ((v17 + 1) << 1)) << 3);
            v18 = *(uint32_u *)v14;
            v16 = v18;
        }
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v19 = 0xffffffff;
    } else {
        v19 = a1->f0x30_32;
    }
    *(uint32_u *)(v7 + a1->f0x0_64) = v19;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v5;
    v20 = a1->f0x20_64;
    v21 = ((v20 == 0 ? (uint64_t)a1 + 16 : 0) | v20) + ((int64_t)(v5 / 32) << 2);
    *(uint32_u *)v21 = *(uint32_u *)v21 & ~((uint32_t)1 << ((uint8_t)v5 & 0x1f));
    return 1;
}
