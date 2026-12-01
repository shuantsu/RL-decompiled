/* sub_140874bd0 @ 0x140874bd0
 * 658 bytes, 27 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874c1e sub_140324c10
 *   0x140874c3f memcpy (import)
 *   0x140874c6b sub_140324c10
 *   0x140874c8c memcpy (import)
 *   0x140874c9b sub_1403c4d50
 *   0x140874cbb wcsstr (import)
 *   0x140874d44 sub_140324c10
 *   0x140874d6b sub_140324e20
 *   0x140874d98 sub_1403963c0
 *   0x140874dbf sub_140398300
 *   0x140874dce sub_140324820
 *   0x140874dfa sub_140324820
 *   0x140874e1c sub_1403a6150
 *   0x140874e3b sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141caf668 u"On%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141caf660 g_141caf660 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140874bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140874bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140874bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874bd0_1) == 88, "");

struct s_140874bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874bd0_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140874bd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874bd0_33) == 8, "");

// 0x140874bd0 sub_140874bd0 (658 bytes)
// likely: the result (heuristic)
void *sub_140874bd0(void *a1, struct s_140874bd0_1 *a2)
{
    struct s_140874bd0_32 *v1;
    uint32_t v2, v9, v19, v22, v23;
    uint64_t v3, v5, v7, v8, v10, v17, v18, v20, v21;
    int32_t v4, v6, v12, v13, v14, v15, v16;
    int64_t v11;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)a1 = 0;
    v1 = (struct s_140874bd0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_58);
            v2 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v3;
            v4 = *(uint32_u *)local_50;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_50;
            }
        }
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_58 = v5;
        v6 = *(uint32_u *)local_50;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_50;
        }
    }
    v7 = wcsstr(v2 != 0 ? local_58 : (uint64_t)&g_141a682c0, &g_141caf660) /* likely */;
    v8 = local_58;
    if (v7 != 0) {
        v9 = *(uint32_u *)local_50;
        v10 = v9 != 0 ? v8 : (uint64_t)&g_141a682c0;
        v11 = v7 - v10;
        if ((uint32_t)((uint64_t)v11 >> 1) != -1) {
            v12 = v9 == 0 ? 0 : v9 - 1;
            v13 = (v11 >> 1) + 1;
            if (v13 >= 0 && v13 <= v12) {
                if (v12 >= 1) {
                    v14 = v12 - v13;
                    v15 = v12 <= v14 ? v12 : v14;
                    v16 = v15 == 0 ? 0 : v15 + 1;
                    local_48 = 0;
                    *(uint32_u *)local_40 = v16;
                    *(uint32_u *)&local_40[4] = v16;
                    if (v16 < 1) {
                        v17 = 0;
                        v18 = 0;
                    } else {
                        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                        local_48 = v17;
                        v18 = v17;
                    }
                    if (v16 != 0) {
                        sub_140324e20(v17, ((int64_t)v13 << 1) + v10, (uint32_t)v16) /* likely */;
                    }
                    v19 = v16;
                    goto L_b19;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v13, (uint32_t)v12, v10, v12) /* likely */;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            v19 = 0;
            v18 = 0;
            v17 = 0;
        L_b19:
            sub_140398300(&local_38, u"On%s", v19 != 0 ? v18 : (uint64_t)&g_141a682c0) /* likely */;
            v20 = local_58;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            v21 = local_38;
            local_58 = v21;
            local_38 = 0;
            v22 = *(uint32_u *)local_30;
            *(uint32_u *)local_50 = v22;
            *(uint32_u *)&local_50[4] = *(uint32_u *)&local_30[4];
            *(uint64_u *)local_30 = 0;
            if (v17 == 0) {
                v23 = v22;
            } else {
                sub_140324820(v17) /* likely */;
                v23 = *(uint32_u *)local_50;
                v21 = local_58;
            }
            *(uint64_u *)a1 = *(uint64_u *)sub_1403a6150(shadow_0, v23 != 0 ? v21 : (uint64_t)&g_141a682c0, 1);
            v8 = local_58;
        }
    }
    *(uint64_u *)local_50 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a1;
}
