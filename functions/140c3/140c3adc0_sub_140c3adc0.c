/* sub_140c3adc0 @ 0x140c3adc0
 * 741 bytes, 43 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3ae09 sub_140c4af10
 *   0x140c3ae7f sub_140324c10
 *   0x140c3aea0 sub_140324e20
 *   0x140c3aed9 sub_1403963c0
 *   0x140c3af0c sub_140324c10
 *   0x140c3af32 memcpy (import)
 *   0x140c3af59 sub_1403a9c70
 *   0x140c3af6b (indirect)
 *   0x140c3af7b sub_140324820
 *   0x140c3af8d sub_140324820
 *   0x140c3b012 sub_140324c10
 *   0x140c3b032 sub_140324e20
 *   0x140c3b069 sub_1403963c0
 *   0x140c3b086 sub_140c4af10
 *   0x140c3b094 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250af28 g_14250af28 read 8
 * interface:
 *   signature: void sub_140c3adc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4af10_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3adc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3adc0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3adc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3adc0_32) == 8, "");

// 0x140c3adc0 sub_140c3adc0 (741 bytes)
// likely: that there is no result (heuristic)
void sub_140c3adc0(struct s_140c4af10_0 *a1, struct s_140c3adc0_1 *a2)
{
    uint32_t v1, v3, v5, v23;
    int32_t v2, v4, v7, v12, v13, v15, v16, v21, v22, v25, v28, v29, v31;
    bool v6, v24;
    uint64_t v8, v10, v11, v14, v17, v19, v20, v26, v27, v30, v32;
    int64_t v9;
    struct s_140c3adc0_32 *v18;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 > 512) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = a2->f0x8_32;
            v6 = v5 == 0;
            v7 = v6 ? 0 : v5 - 1;
            if ((int32_t)v3 < 0 || (int32_t)v3 > v7) {
                if (v6) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v3, 512, v8, v7) /* likely */;
                local_68 = 0;
                *(uint32_u *)local_60 = 0;
                *(uint32_u *)&local_60[4] = 0;
                v9 = 0;
                v10 = 0;
                v11 = 0;
            } else {
                v12 = v7 - v3;
                v13 = v12 < 512 ? v12 : 512;
                if (v6) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = a2->f0x0_64;
                }
                v15 = v13 == 0 ? 0 : v13 + 1;
                local_68 = 0;
                *(uint32_u *)local_60 = v15;
                *(uint32_u *)&local_60[4] = v15;
                shadow_1 = 0;
                if (v15 < 1) {
                    v11 = 0;
                } else {
                    v11 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_68 = v11;
                    shadow_1 = v11;
                }
                if (v15 != 0) {
                    sub_140324e20(v11, v14 + ((int64_t)(int32_t)v3 << 1), (uint32_t)v15) /* likely */;
                }
                v9 = (uint32_t)v15;
                v10 = shadow_1;
            }
            local_58 = 0;
            *(uint32_u *)&local_50[4] = v9;
            *(uint32_u *)local_50 = v9;
            if ((int32_t)v9 < 1) {
                v16 = v9;
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_58 = v17;
                v16 = *(uint32_u *)local_50;
            }
            if (v16 != 0) {
                memcpy(v17, (uint32_t)v9 != 0 ? v10 : (uint64_t)&g_141a682c0, (int64_t)v16 << 1) /* likely */;
            }
            local_48 = 1;
            v18 = (struct s_140c3adc0_32 *)shadow_0;
            v19 = *(uint64_u *)(v18->f0x0_64 + 536);
            ((fn_t)v19)(v18, sub_1403a9c70(v18, *(uint64_u *)&g_14250af28, 0), &local_58, 0) /* likely */;
            *(uint64_u *)local_50 = 0;
            v20 = local_58;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_68 = 0;
            }
            v21 = v3 + 512;
            v22 = v4 - 512;
            v3 = v21;
            v4 = v22;
        } while (v4 > 512);
        if (v21 < 1) {
            return;
        }
        v23 = a2->f0x8_32;
        v24 = v23 == 0;
        v25 = v24 ? 0 : v23 - 1;
        if (v21 > v25) {
            if (v24) {
                v26 = (uint64_t)&g_141a682c0;
            } else {
                v26 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v21, 0x7fffffff, v26, v25) /* likely */;
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            v27 = 0;
        } else {
            v28 = v25 - v21;
            v29 = v28 < 2147483647 ? v28 : 2147483647;
            if (v24) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = a2->f0x0_64;
            }
            v31 = v29 == 0 ? 0 : v29 + 1;
            local_68 = 0;
            *(uint32_u *)local_60 = v31;
            *(uint32_u *)&local_60[4] = v31;
            if (v31 < 1) {
                v32 = 0;
                v27 = 0;
            } else {
                v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                local_68 = v32;
                v27 = v32;
            }
            if (v31 != 0) {
                sub_140324e20(v32, v30 + ((int64_t)v21 << 1), (uint32_t)v31) /* likely */;
            }
            v18 = (struct s_140c3adc0_32 *)shadow_0;
        }
        sub_140c4af10(v18, &local_68, 1);
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
    } else if (v2 >= 1) {
        sub_140c4af10(a1, a2, 1);
    }
    return;
}
