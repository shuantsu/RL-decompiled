/* sub_140a60a90 @ 0x140a60a90
 * 484 bytes, 20 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a60bfc sub_140324820
 *   0x140a60c12 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a60a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4d020_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140a60a90_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a60a90_0) == 76, "");

// 0x140a60a90 sub_140a60a90 (484 bytes)
// likely: the result (heuristic)
int32_t sub_140a60a90(struct s_140a60a90_0 *a1, uint64_t a2)
{
    int32_t v1, v15, v19, v22;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v13, v18, v21, v23, v29;
    uint64_t v9, v10, v11, v16, v17, v24, v26, v28, v30, v31;
    void *v12, *v14, *v20, *v25, *v27;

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
    v8 = (v7 << 10) ^ (v5 - v7 - v6);
    v9 = a1->f0x40_64;
    v10 = (v9 == 0 ? (uint64_t)a1 + 56 : 0) | v9;
    v11 = (int64_t)v1 - 1;
    v12 = (void *)(v10 + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & v11) << 2));
    v13 = *(uint32_u *)v12;
    if (v13 == -1) {
        return 0;
    }
    v14 = (void *)a1->f0x0_64;
    v15 = v13;
    for (;;) {
        v16 = (int64_t)v15 * 72;
        v17 = v16 + (uint64_t)v14;
        if (*(uint64_u *)v17 == a2) break;
        v12 = v14 + 64 + v16;
        v18 = *(uint32_u *)v12;
        if (v18 == -1) {
            return 0;
        }
        v15 = v18;
    }
    v19 = *(uint32_u *)v12;
    v20 = (void *)(v10 + ((*(int32_u *)(v17 + 68) & v11) << 2));
    v21 = *(uint32_u *)v20;
    v22 = v21;
    while (v22 != -1) {
        if (v22 == v19) {
            *(uint32_u *)v20 = *(uint32_u *)(v17 + 64);
            break;
        }
        v20 = v14 + (((int64_t)v22 * 9 + 8) << 3);
        v23 = *(uint32_u *)v20;
        v22 = v23;
    }
    v24 = a1->f0x0_64 + v16;
    *(uint64_u *)(v24 + 56) = 0;
    v25 = (void *)(v24 + 48);
    v26 = *(uint64_u *)v25;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        *(uint64_u *)v25 = 0;
    }
    *(uint64_u *)(v24 + 16) = 0;
    v27 = (void *)(v24 + 8);
    v28 = *(uint64_u *)v27;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        *(uint64_u *)v27 = 0;
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v29 = 0xffffffff;
    } else {
        v29 = a1->f0x30_32;
    }
    *(uint32_u *)(v16 + a1->f0x0_64) = v29;
    a1->f0x30_32 = v19;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v30 = a1->f0x20_64;
    v31 = ((v30 == 0 ? (uint64_t)a1 + 16 : 0) | v30) + ((int64_t)(v19 / 32) << 2);
    *(uint32_u *)v31 = *(uint32_u *)v31 & ~shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
    return 1;
}
