/* sub_140d8c9a0 @ 0x140d8c9a0
 * 464 bytes, 30 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8c9d3 sub_1402d9420
 *   0x140d8ca2d _wcsicmp (import)
 *   0x140d8cae0 sub_140324820
 *   0x140d8caf6 sub_140324820
 *   0x140d8cb0b sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d8c9a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d8be50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d8c9a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c9a0_1) == 12, "");

struct s_140d8c9a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d8c9a0_0) == 76, "");

// 0x140d8c9a0 sub_140d8c9a0 (464 bytes)
// likely: the result (heuristic)
int32_t sub_140d8c9a0(struct s_140d8c9a0_0 *a1, struct s_140d8c9a0_1 *a2)
{
    int32_t v1, v6, v10, v11, v17;
    uint64_t v2, v3, v7, v8, v9, v13, v14, v15, v19, v20, v22, v24, v25, v27, v28;
    void *v4, *v12, *v21, *v23;
    uint32_t v5, v16, v18, v26, v29;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 + 56;
    v3 = a1->f0x40_64;
    v4 = (void *)(((v3 == 0 ? v2 : 0) | v3) + (((int32_t)sub_1402d9420(a2) & ((int64_t)v1 - 1)) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = v5;
    do {
        v7 = ((int64_t)v6 << 6) + a1->f0x0_64;
        if (a2->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a2->f0x0_64;
        }
        if (*(uint32_u *)(v7 + 8) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v7;
        }
        if ((uint32_t)_wcsicmp(v9, v8) /* likely */ != 0) goto continue_140d8ca37;
        v10 = *(uint32_u *)v4;
        v11 = a1->f0x48_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x0_64;
            v13 = a1->f0x40_64;
            v14 = ((int64_t)v10 << 6) + (uint64_t)v12;
            v15 = ((v13 == 0 ? v2 : 0) | v13) + ((*(int32_u *)(v14 + 60) & ((int64_t)v11 - 1)) << 2);
            v16 = *(uint32_u *)v15;
            if (v16 != -1) {
                v17 = v16;
                for (;;) {
                    if (v17 == v10) break;
                    v15 = ((int64_t)v17 << 6) + 56 + (uint64_t)v12;
                    v18 = *(uint32_u *)v15;
                    if (v18 == -1) goto L_b20;
                    v17 = v18;
                }
                *(uint32_u *)v15 = *(uint32_u *)(v14 + 56);
            }
        }
    L_b20:
        v19 = (int64_t)v10 << 6;
        v20 = a1->f0x0_64 + v19;
        *(uint64_u *)(v20 + 48) = 0;
        v21 = (void *)(v20 + 40);
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            *(uint64_u *)v21 = 0;
        }
        *(uint64_u *)(v20 + 32) = 0;
        v23 = (void *)(v20 + 24);
        v24 = *(uint64_u *)v23;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            *(uint64_u *)v23 = 0;
        }
        *(uint64_u *)(v20 + 8) = 0;
        v25 = *(uint64_u *)v20;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            *(uint64_u *)v20 = 0;
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v26 = 0xffffffff;
        } else {
            v26 = a1->f0x30_32;
        }
        *(uint32_u *)(v19 + a1->f0x0_64) = v26;
        a1->f0x30_32 = v10;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v27 = a1->f0x20_64;
        v28 = ((v27 == 0 ? (uint64_t)a1 + 16 : 0) | v27) + ((int64_t)(v10 / 32) << 2);
        *(uint32_u *)v28 = *(uint32_u *)v28 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
        return 1;
    continue_140d8ca37:
        v4 = (void *)(v7 + 56);
        v29 = *(uint32_u *)v4;
        v6 = v29;
    } while (v6 != -1);
    return 0;
}
