/* sub_1409e0f20 @ 0x1409e0f20
 * 754 bytes, 43 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e0ffa memmove (import)
 *   0x1409e1019 sub_1402d7bd0
 *   0x1409e1049 sub_140324c10
 *   0x1409e105d (indirect)
 *   0x1409e10b5 memmove (import)
 *   0x1409e10cc sub_1402d7bd0
 *   0x1409e10f5 sub_140324c10
 *   0x1409e1107 (indirect)
 *   0x1409e1156 sub_140324820
 *   0x1409e1193 memmove (import)
 *   0x1409e11b0 sub_1402d7bd0
 *   0x1409e11df sub_140324c10
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409e0f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e0f20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409e0f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64; /* struct s_1409e0f20_32 * */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0f20_0) == 192, "");

struct s_1409e0f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0f20_32) == 24, "");

// 0x1409e0f20 sub_1409e0f20 (754 bytes)
// likely: the result (heuristic)
int32_t sub_1409e0f20(struct s_1409e0f20_0 *a1, void *a2)
{
    void *v1, *v3, *v12, *v15, *v27;
    int32_t v2, v5, v9, v13, v18, v29, v33;
    int64_t v4, v16, v21, v22;
    uint32_t v6;
    uint64_t v7, v8, v11, v14, v17, v19, v20, v23, v24, v25, v26, v28, v30, v31, v32;
    struct s_1409e0f20_32 *v10;

    if (a2 != NULL) {
        v1 = (void *)a1->f0x80_64;
        v2 = a1->f0x88_32;
        for (v3 = (uint64_t)v1; (uint64_t)v3 < (uint64_t)v1 + ((int64_t)v2 << 3); v3 = (uint64_t)v3 + 8) {
            if (*(uint64_u *)v3 != (uint64_t)a2) continue;
            v4 = (uint64_t)v3 - (uint64_t)v1;
            if ((uint32_t)((uint64_t)v4 >> 3) == -1) break;
            v5 = ~(uint32_t)((uint64_t)v4 >> 3) + v2;
            if (v5 != 0) {
                memmove(v1 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v4 >> 3) << 3), v1 + ((int64_t)(int32_t)((v4 >> 3) + 1) << 3), (int64_t)v5 << 3, v1) /* likely */;
            }
            v6 = a1->f0x88_32 - 1;
            a1->f0x88_32 = v6;
            v7 = sub_1402d7bd0(v6, a1->f0x8c_32, 8);
            if ((uint32_t)v7 != a1->f0x8c_32) {
                a1->f0x8c_32 = v7;
                v8 = a1->f0x80_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a1->f0x80_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            VCALL(a2, 81)(a2, 0) /* likely */;
            return 1;
        }
        v9 = a1->f0xb8_32;
        if (v9 < 1) {
            return 1;
        }
        v10 = (struct s_1409e0f20_32 *)a1->f0xb0_64;
        v11 = 0;
        do {
            v12 = (void *)v10->f0x8_64;
            v13 = v10->f0x10_32;
            v14 = (uint64_t)v12 + ((int64_t)v13 << 3);
            if ((uint64_t)v12 >= v14) goto continue_1409e1079;
            v15 = v12;
            do {
                if (*(uint64_u *)v15 != (uint64_t)a2) goto continue_1409e0fb9;
                v16 = (uint64_t)v15 - (uint64_t)v12;
                if ((uint32_t)((uint64_t)v16 >> 3) == -1) break;
                v17 = v10->f0x0_64;
                v18 = ~(uint32_t)((uint64_t)v16 >> 3) + v13;
                if (v18 != 0) {
                    memmove(v12 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v16 >> 3) << 3), v12 + ((int64_t)(int32_t)((v16 >> 3) + 1) << 3), (int64_t)v18 << 3, v12) /* likely */;
                }
                v10->f0x10_32 = v10->f0x10_32 - 1;
                v19 = sub_1402d7bd0(v10->f0x10_32, v10->f0x14_32, 8);
                if ((uint32_t)v19 != v10->f0x14_32) {
                    v10->f0x14_32 = v19;
                    v20 = v10->f0x8_64;
                    if (v20 != 0 || (int32_t)v19 >= 1) {
                        v10->f0x8_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                    }
                }
                VCALL(a2, 81)(a2, v17) /* likely */;
                if (v10->f0x10_32 != 0) {
                    return 1;
                }
                v21 = (uint32_t)v11;
                v22 = (int32_t)(v11 + 1);
                v23 = v21 * 24;
                if (v21 < v22) {
                    v24 = v23;
                    v25 = v22 - v21;
                    do {
                        v26 = a1->f0xb0_64 + v24;
                        *(uint64_u *)(v26 + 16) = 0;
                        v27 = (void *)(v26 + 8);
                        v28 = *(uint64_u *)v27;
                        if (v28 != 0) {
                            sub_140324820(v28) /* likely */;
                            *(uint64_u *)v27 = 0;
                        }
                        v24 = v24 + 24;
                        v25 = v25 - 1;
                    } while (v25 != 0);
                }
                v29 = a1->f0xb8_32 + ~(uint32_t)v11;
                if (v29 != 0) {
                    v30 = a1->f0xb0_64;
                    memmove(v30 + v23, v30 + v22 * 24, (int64_t)v29 * 24) /* likely */;
                }
                a1->f0xb8_32 = a1->f0xb8_32 - 1;
                v31 = sub_1402d7bd0(a1->f0xb8_32, a1->f0xbc_32, 24);
                if ((uint32_t)v31 == a1->f0xbc_32) {
                    return 1;
                }
                a1->f0xbc_32 = v31;
                v32 = a1->f0xb0_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    a1->f0xb0_64 = sub_140324c10(v32, (uint32_t)(v31 * 3) << 3, 8) /* likely */;
                }
                return 1;
            continue_1409e0fb9:
                v15 = v15 + 8;
            } while ((uint64_t)v15 < v14);
        continue_1409e1079:
            v33 = (uint32_t)v11 + 1;
            v10 = (void *)v10 + 24;
            v11 = (uint32_t)v33;
        } while (v33 < v9);
        return 1;
    }
    return 0;
}
