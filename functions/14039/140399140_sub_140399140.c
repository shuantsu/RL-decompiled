/* sub_140399140 @ 0x140399140
 * 493 bytes, 39 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403991a1 sub_140324c10
 *   0x1403991bb memcpy (import)
 *   0x14039920e sub_140399330
 *   0x140399266 sub_140399330
 *   0x1403992c0 sub_140399330
 *   0x1403992f6 sub_140324c10
 *   0x140399312 memcpy (import)
 * structure: 21 ifs, 0 switches, 3 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4d10 g_1422b4d10 read 8
 *   0x1422b4d18 g_1422b4d18 read 8
 *   0x1422b4d20 g_1422b4d20 read 8
 *   0x1422b4d28 g_1422b4d28 read 8
 *   0x1422b4d30 g_1422b4d30 read 8
 *   0x1422b4d38 g_1422b4d38 read 8
 * interface:
 *   signature: i64@rax sub_140399140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140399140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399140_1) == 16, "");

struct s_140399140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399140_2) == 12, "");

struct s_140399140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399140_0) == 12, "");

// 0x140399140 sub_140399140 (493 bytes)
// likely: the result (heuristic)
struct s_140399140_1 *sub_140399140(struct s_140399140_0 *a1, struct s_140399140_1 *a2, struct s_140399140_2 *a3)
{
    int32_t v1, v22;
    bool v2, v3;
    uint64_t v4, v6, v7, v11, v12, v16, v17, v21;
    void *v5, *v9, *v10, *v14, *v15, *v18, *v20;
    uint16_t v8, v13, v19;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) >= 1) {
        v3 = a3 == NULL;
        if (v3 || (int32_t)a3->f0x8_32 >= 1) {
            local_30 = 0;
            local_28 = v1;
            local_24 = v1;
            if (v1 < 1) {
                v4 = 0;
            } else {
                v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
                local_30 = v4;
            }
            if (!v2) {
                memcpy(v4, a1->f0x0_64, (int64_t)v1 << 1) /* likely */;
            }
            v5 = *(ptr_u *)&g_1422b4d10;
            if (!v3) {
                v6 = a3->f0x0_64;
                v7 = v6 + ((int64_t)(int32_t)a3->f0x8_32 << 1);
                if (v6 >= v7) goto L_b15;
                v8 = *(uint16_u *)v5;
                v9 = (void *)v6;
                while (*(uint16_u *)v9 != v8) {
                    v9 = v9 + 2;
                    if ((uint64_t)v9 >= v7) goto L_b15;
                }
                if ((uint32_t)(((uint64_t)v9 - v6) >> 1) == -1) goto L_b15;
            }
            sub_140399330(&local_30, *(uint64_u *)&g_1422b4d18, v5);
            if (v3) {
                v10 = *(ptr_u *)&g_1422b4d20;
                goto L_b23;
            }
        L_b15:
            v11 = a3->f0x0_64;
            v12 = v11 + ((int64_t)(int32_t)a3->f0x8_32 << 1);
            if (v11 < v12) {
                v10 = *(ptr_u *)&g_1422b4d20;
                v13 = *(uint16_u *)v10;
                v14 = (void *)v11;
                while (*(uint16_u *)v14 != v13) {
                    v14 = v14 + 2;
                    if ((uint64_t)v14 >= v12) goto L_b24;
                }
                if ((uint32_t)(((uint64_t)v14 - v11) >> 1) == -1) goto L_b24;
            L_b23:
                sub_140399330(&local_30, *(uint64_u *)&g_1422b4d28, v10);
                if (v3) {
                    v15 = *(ptr_u *)&g_1422b4d30;
                    sub_140399330(&local_30, *(uint64_u *)&g_1422b4d38, v15);
                    goto L_b33;
                }
            }
        L_b24:
            v16 = a3->f0x0_64;
            v17 = v16 + ((int64_t)(int32_t)a3->f0x8_32 << 1);
            if (v16 < v17) {
                v18 = *(ptr_u *)&g_1422b4d30;
                v19 = *(uint16_u *)v18;
                v20 = (void *)v16;
                while (*(uint16_u *)v20 != v19) {
                    v20 = v20 + 2;
                    if ((uint64_t)v20 >= v17) goto L_b33;
                }
                if ((uint32_t)(((uint64_t)v20 - v16) >> 1) != -1) {
                    sub_140399330(&local_30, *(uint64_u *)&g_1422b4d38, v18);
                }
            }
        L_b33:
            a2->f0x0_64 = local_30;
            a2->f0x8_32 = local_28;
            a2->f0xc_32 = local_24;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v21 = 0;
    } else {
        v21 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v21;
    }
    v22 = a2->f0x8_32;
    if (v22 == 0) {
        return a2;
    }
    memcpy(v21, a1->f0x0_64, (int64_t)v22 << 1) /* likely */;
    return a2;
}
