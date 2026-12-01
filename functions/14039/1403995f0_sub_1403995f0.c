/* sub_1403995f0 @ 0x1403995f0
 * 528 bytes, 41 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039962c wcsstr (import)
 *   0x1403996d8 sub_1402d7bd0
 *   0x1403996f8 sub_140324c10
 *   0x140399744 sub_1402d7bd0
 *   0x140399764 sub_140324c10
 *   0x1403997bf sub_140324c10
 *   0x1403997e0 memcpy (import)
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b690fc g_141b690fc arg
 * interface:
 *   signature: i64@rax sub_1403995f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403995f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403995f0_1) == 16, "");

struct s_1403995f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403995f0_0) == 12, "");

// 0x1403995f0 sub_1403995f0 (528 bytes)
// likely: the result (heuristic)
struct s_1403995f0_1 *sub_1403995f0(struct s_1403995f0_0 *a1, struct s_1403995f0_1 *a2)
{
    uint64_t v1, v2, v5, v15, v19, v21;
    uint32_t v3, v6, v8, v10;
    int32_t v4, v13, v14, v17, v18, v22;
    void *v7, *v11, *v20;
    int64_t v9;
    uint16_t v12, v16;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (a1->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0x0_64;
    }
    v2 = wcsstr(v1, &g_141b690fc) /* likely */;
    if (v2 == 0) {
        v3 = a1->f0x8_32;
        v4 = v3;
    } else {
        if (a1->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a1->f0x0_64;
        }
        v6 = a1->f0x8_32;
        if ((uint32_t)((v2 - v5) >> 1) != -1) {
            local_50 = 0;
            local_44 = 0;
            if (v6 == 0) {
                v7 = (void *)&g_141a682c0;
            } else {
                v7 = (void *)a1->f0x0_64;
            }
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = NULL;
            while (*(uint16_u *)v7 != 0) {
                if (v8 == 0) {
                    v12 = *(uint16_u *)v7;
                    if (v12 != 92) {
                        if (v12 == 34) {
                            if ((int32_t)v9 > 0) {
                                v13 = v9 - 1;
                            } else {
                                v13 = 0;
                            }
                            v14 = (uint32_t)v9 + ((uint32_t)((int32_t)v9 < 1) + 1);
                            local_48 = v14;
                            if (v14 > (int32_t)v10) {
                                v15 = sub_1402d7bd0((uint32_t)v14, v10, 2);
                                v10 = v15;
                                local_44 = v15;
                                if (v11 != NULL || (int32_t)v15 >= 1) {
                                    v11 = (void *)sub_140324c10(v11, (uint32_t)(v15 << 1), 8) /* likely */;
                                    local_50 = (uint64_t)v11;
                                }
                            }
                            *(uint32_u *)(v11 + ((int64_t)v13 << 1)) = 92;
                            v9 = (uint32_t)v14;
                        }
                    } else {
                        v8 = 1;
                    }
                } else {
                    v8 = 0;
                }
                v16 = *(uint16_u *)v7;
                v7 = v7 + 2;
                if (v16 == 0) continue;
                if ((int32_t)v9 > 0) {
                    v17 = v9 - 1;
                } else {
                    v17 = 0;
                }
                v18 = (uint32_t)v9 + ((uint32_t)((int32_t)v9 < 1) + 1);
                local_48 = v18;
                if (v18 > (int32_t)v10) {
                    v19 = sub_1402d7bd0((uint32_t)v18, v10, 2);
                    v10 = v19;
                    local_44 = v19;
                    if (v11 != NULL || (int32_t)v19 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)(v19 << 1), 8) /* likely */;
                        local_50 = (uint64_t)v11;
                    }
                }
                v20 = v11 + ((int64_t)v17 << 1);
                *(uint16_u *)v20 = v16;
                *(uint16_u *)(v20 + 2) = 0;
                v9 = (uint32_t)v18;
            }
            a2->f0x0_64 = (uint64_t)v11;
            a2->f0x8_32 = v9;
            a2->f0xc_32 = v10;
            return a2;
        }
        v3 = v6;
        v4 = v6;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v3;
    if (v4 < 1) {
        v21 = 0;
    } else {
        v21 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        a2->f0x0_64 = v21;
    }
    v22 = a2->f0x8_32;
    if (v22 == 0) {
        return a2;
    }
    memcpy(v21, a1->f0x0_64, (int64_t)v22 << 1) /* likely */;
    return a2;
}
