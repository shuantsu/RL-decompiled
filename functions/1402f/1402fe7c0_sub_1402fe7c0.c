/* sub_1402fe7c0 @ 0x1402fe7c0
 * 456 bytes, 29 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7f00, unwind sub_1419b7f30
 * calls:
 *   0x1402fe89b sub_140324c10
 *   0x1402fe8b8 sub_140324e20
 *   0x1402fe8ea sub_1403963c0
 *   0x1402fe950 sub_140324820
 *   0x1402fe965 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1402fe7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402fe7c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe7c0_1) == 16, "");

struct s_1402fe7c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe7c0_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402fe7c0 sub_1402fe7c0 (456 bytes)
// likely: the result (heuristic)
struct s_1402fe7c0_1 *sub_1402fe7c0(struct s_1402fe7c0_0 *a1, struct s_1402fe7c0_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v11, v12, v21, v23;
    int32_t v2, v8, v14, v16, v17, v19;
    uint64_t v4, v9, v10, v15, v18, v20, v24, v25;
    void *v6;
    uint16_t v7;
    bool v13;
    uint8_t v22;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 < 1) {
        v3 = 0;
        v4 = (uint32_t)v2;
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x0_64;
        v7 = *(uint16_u *)v6;
        v8 = v7 != 34 ? v2 : v2 - 1;
        v3 = v7 == 34;
        if (v2 < 2 || *(uint16_u *)(v6 + ((int64_t)v2 << 1) - 2) != 34) {
            v4 = (uint32_t)v8;
            v5 = v3;
        } else {
            v4 = (uint32_t)(v8 - 1);
            v5 = v3;
            v3 = 1;
        }
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3;
    }
    if ((int32_t)v4 < 1) {
        local_30 = 0;
        local_28 = 0;
        v9 = 0;
        v10 = (uint64_t)&local_30;
        v11 = 2;
    } else {
        v12 = a1->f0x8_32;
        v13 = v12 == 0;
        v14 = v13 ? 0 : v12 - 1;
        if ((int32_t)v5 > v14) {
            if (v13) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v5, v4, v15, v14, 0) /* likely */;
            local_40 = 0;
            *(uint64_u *)local_38 = 0;
            v9 = 0;
        } else {
            v16 = v14 - v5;
            v17 = (int32_t)v4 <= v16 ? (uint32_t)v4 : (uint32_t)v16;
            if (v13) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = a1->f0x0_64;
            }
            v19 = v17 == 0 ? 0 : v17 + 1;
            local_40 = 0;
            *(uint32_u *)local_38 = v19;
            *(uint32_u *)&local_38[4] = v19;
            if (v19 < 1) {
                v9 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                local_40 = v9;
            }
            if (v19 != 0) {
                sub_140324e20(v9, v18 + ((uint64_t)v5 << 1), (uint32_t)v19) /* likely */;
            }
        }
        v10 = (uint64_t)&local_40;
        v11 = 9;
    }
    a2->f0x0_64 = v9;
    *(uint64_u *)v10 = 0;
    v20 = v10 + 8;
    a2->f0x8_32 = *(uint32_u *)v20;
    a2->f0xc_32 = *(uint32_u *)(v10 + 12);
    *(uint64_u *)v20 = 0;
    v21 = v11 | 4;
    if (((uint8_t)v21 & 2) == 0) {
        v22 = v21;
    } else {
        v23 = v21 & 0xfffffffd;
        local_48 = v23;
        v24 = local_30;
        if (v24 == 0) {
            v22 = v23;
        } else {
            sub_140324820(v24) /* likely */;
            v22 = v23;
        }
    }
    if ((v22 & 1) != 0) {
        v25 = local_40;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    }
    return a2;
}
