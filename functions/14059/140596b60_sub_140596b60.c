/* sub_140596b60 @ 0x140596b60
 * 504 bytes, 22 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596cdf sub_140587710
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140596b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405892e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140596b60_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140596b60_0) == 76, "");

// 0x140596b60 sub_140596b60 (504 bytes)
// likely: the result (heuristic)
int32_t sub_140596b60(struct s_140596b60_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v13, v14, v21, v23, v24, v27;
    uint64_t v8, v10, v11, v17, v18, v25, v26;
    void *v12, *v15, *v20;
    int32_t v16, v19, v22;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint32_t)a2 << 8) ^ (0x9e3779b9 - (uint32_t)a2);
    v3 = -(uint32_t)(v2 + a2) ^ (v2 >> 13);
    v4 = ((uint32_t)a2 - v3 - v2) ^ (v3 >> 12);
    v5 = (v2 - v4 - v3) ^ (v4 << 16);
    v6 = (v3 - v4 - v5) ^ (v5 >> 5);
    v7 = (v4 - v6 - v5) ^ (v6 >> 3);
    v8 = a1->f0x40_64;
    v9 = (v7 << 10) ^ (v5 - v7 - v6);
    v10 = (int32_t)(v1 - 1);
    v11 = (v8 == 0 ? (uint64_t)a1 + 56 : 0) | v8;
    v12 = (void *)(v11 + ((((int32_t)(v6 - v9 - v7) ^ ((uint64_t)v9 >> 15)) & v10) << 2));
    v13 = *(uint32_u *)v12;
    if (v13 == -1) {
        v14 = 0;
    } else {
        v15 = (void *)a1->f0x0_64;
        v16 = v13;
        for (;;) {
            v17 = (int64_t)v16 * 376;
            v18 = v17 + (uint64_t)v15;
            if (*(uint64_u *)v18 != a2) goto continue_140596c50;
            v19 = *(uint32_u *)v12;
            v20 = (void *)(v11 + ((*(int32_u *)(v18 + 372) & v10) << 2));
            v21 = *(uint32_u *)v20;
            v22 = v21;
            while (v22 != -1) {
                if (v22 == v19) {
                    *(uint32_u *)v20 = *(uint32_u *)(v18 + 368);
                    break;
                }
                v20 = v15 + ((int64_t)v22 * 376 + 368);
                v23 = *(uint32_u *)v20;
                v22 = v23;
            }
            sub_140587710((int64_t)v19 * 376 + (a1->f0x0_64 + 16));
            if ((int32_t)a1->f0x34_32 < 1) {
                v24 = 0xffffffff;
            } else {
                v24 = a1->f0x30_32;
            }
            *(uint32_u *)(v17 + a1->f0x0_64) = v24;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            a1->f0x30_32 = v19;
            v25 = a1->f0x20_64;
            v26 = ((v25 == 0 ? (uint64_t)a1 + 16 : 0) | v25) + ((int64_t)(v19 / 32) << 2);
            *(uint32_u *)v26 = *(uint32_u *)v26 & ~shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
            v14 = 1;
            break;
        continue_140596c50:
            v12 = v15 + 368 + v17;
            v27 = *(uint32_u *)v12;
            if (v27 == -1) {
                v14 = 0;
                break;
            }
            v16 = v27;
        }
    }
    return v14;
}
