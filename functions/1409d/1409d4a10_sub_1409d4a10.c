/* sub_1409d4a10 @ 0x1409d4a10
 * 525 bytes, 59 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d4bea memcpy (import)
 *   0x1409d4c16 sub_1402d2f10
 * structure: 28 ifs, 0 switches, 7 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fd270 g_1424fd270 read 8
 *   0x1424fd278 g_1424fd278 read 8
 *   0x1424fd280 g_1424fd280 read 8
 *   0x1424fd288 g_1424fd288 read 8
 *   0x1424fd290 g_1424fd290 read 8
 *   0x1424fd298 g_1424fd298 read 8
 * interface:
 *   signature: i64@rax sub_1409d4a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d4a10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4a10_1) == 16, "");

struct s_1409d4a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4a10_0) == 268, "");

struct s_1409d4a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4a10_32) == 28, "");

// 0x1409d4a10 sub_1409d4a10 (525 bytes)
// likely: the result (heuristic)
struct s_1409d4a10_1 *sub_1409d4a10(struct s_1409d4a10_0 *a1, struct s_1409d4a10_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v7, v9, v12, v14, v17, v21;
    bool v3;
    void *v5, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v6, v11, v16;
    int32_t v19, v23;
    struct s_1409d4a10_32 *v22;
    int64_t v24;
    uint8_t v25;

    v1 = a1->f0x100_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x108_32 << 3);
    v3 = v1 >= v2;
    if (!v3) {
        v4 = *(uint64_u *)&g_1424fd280;
        v5 = (void *)v1;
        do {
            if (*(uint64_u *)v5 != v4) goto continue_1409d4a55;
            if ((uint32_t)(((uint64_t)v5 - v1) >> 3) == -1) break;
            v6 = 1;
            goto L_b10;
        continue_1409d4a55:
            v5 = v5 + 8;
        } while ((uint64_t)v5 < v2);
    }
    if (!v3) {
        v7 = *(uint64_u *)&g_1424fd288;
        v8 = (void *)v1;
        do {
            if (*(uint64_u *)v8 != v7) goto continue_1409d4a89;
            if ((uint32_t)(((uint64_t)v8 - v1) >> 3) == -1) break;
            v6 = 1;
            goto L_b10;
        continue_1409d4a89:
            v8 = v8 + 8;
        } while ((uint64_t)v8 < v2);
    }
    v6 = 0;
L_b10:
    if (!v3) {
        v9 = *(uint64_u *)&g_1424fd270;
        v10 = (void *)v1;
        do {
            if (*(uint64_u *)v10 != v9) goto continue_1409d4aa8;
            if ((uint32_t)(((uint64_t)v10 - v1) >> 3) == -1) break;
            v11 = 1;
            goto L_b22;
        continue_1409d4aa8:
            v10 = v10 + 8;
        } while ((uint64_t)v10 < v2);
    }
    if (!v3) {
        v12 = *(uint64_u *)&g_1424fd278;
        v13 = (void *)v1;
        do {
            if (*(uint64_u *)v13 != v12) goto continue_1409d4aec;
            if ((uint32_t)(((uint64_t)v13 - v1) >> 3) == -1) break;
            v11 = 1;
            goto L_b22;
        continue_1409d4aec:
            v13 = v13 + 8;
        } while ((uint64_t)v13 < v2);
    }
    v11 = 0;
L_b22:
    if (!v3) {
        v14 = *(uint64_u *)&g_1424fd290;
        v15 = (void *)v1;
        do {
            if (*(uint64_u *)v15 == v14) {
                if ((uint32_t)(((uint64_t)v15 - v1) >> 3) == -1) break;
                v16 = 1;
                goto L_b35;
            }
            v15 = v15 + 8;
        } while ((uint64_t)v15 < v2);
    }
    if (v3) {
        v16 = 0;
    } else {
        v17 = *(uint64_u *)&g_1424fd298;
        v18 = (void *)v1;
        while (*(uint64_u *)v18 != v17) {
            v18 = v18 + 8;
            if ((uint64_t)v18 >= v2) {
                v16 = 0;
                goto L_b35;
            }
        }
        if ((uint32_t)(((uint64_t)v18 - v1) >> 3) != -1) {
            v16 = 1;
        } else {
            v16 = 0;
        }
    }
L_b35:
    v19 = a1->f0xf8_32 - 1;
    if (v19 >= 0) {
        v20 = (void *)a1->f0xf0_64;
        v21 = *(uint64_u *)a3;
        v22 = v20 + ((int64_t)v19 << 5);
        v23 = v19;
        v24 = v19;
        do {
            if (v22->f0x0_64 != v21) goto continue_1409d4bc0;
            v25 = v22->f0x18_32;
            if (((v25 & 1) == 0 || v6 != 0) && ((v25 & 2) == 0 || v11 != 0) && ((v25 & 4) == 0 || v16 != 0) && ((v25 & 8) == 0 || v6 == 0) && ((v25 & 0x10) == 0 || v11 == 0) && ((v25 & 0x20) == 0 || v16 == 0)) {
                sub_1402d2f10(a2, v20 + 8 + ((int64_t)v23 << 5));
                return a2;
            }
        continue_1409d4bc0:
            v24 = v24 - 1;
            v22 = (void *)v22 - 32;
            v23 = v23 - 1;
        } while (v24 > -1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
