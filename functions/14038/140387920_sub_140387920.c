/* sub_140387920 @ 0x140387920
 * 697 bytes, 38 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140387970 sub_140324c10
 *   0x140387985 sub_1403ab830
 *   0x140387995 wcslen (import)
 *   0x1403879b2 sub_1402d7bd0
 *   0x1403879cf sub_140324c10
 *   0x1403879e8 memcpy (import)
 *   0x140387a6e sub_1403c4d50
 *   0x140387aa0 sub_140324820
 *   0x140387ab9 sub_1403c4d50
 *   0x140387ae4 sub_140398c20
 *   0x140387af7 sub_140324820
 *   0x140387b1d sub_1403a6150
 *   0x140387b35 sub_140324820
 *   0x140387b65 sub_140324820
 *   0x140387ba2 wcsstr (import)
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b63a3c g_141b63a3c arg
 * interface:
 *   signature: void sub_140387920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140387920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[1368];
    uint32_t f0x6c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387920_0) == 1736, "");

struct s_140387920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387920_32) == 12, "");

struct s_140398c20_0; /* likely: accessed elsewhere (types.h) */

struct s_140387920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140387920_33) == 8, "");

// 0x140387920 sub_140387920 (697 bytes)
// likely: that there is no result (heuristic)
void sub_140387920(struct s_140387920_0 *a1)
{
    void *v1, *v2, *v8, *v9, *v13;
    uint64_t v3, v5, v6, v11, v15, v16, v17, v19, v20;
    uint32_t v4, v14;
    int32_t v7, v10, v21;
    struct s_140387920_32 *v12;
    struct s_140398c20_0 *v18;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x6c4_32 != 0) {
        return;
    }
    local_68 = 0;
    local_60 = 2;
    local_5c = 2;
    v1 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_68 = (uint64_t)v1;
    *(uint32_u *)v1 = 95;
    v2 = (void *)sub_1403ab830();
    if (*(uint16_u *)v2 != 0) {
        v3 = wcslen(v2) /* likely */;
        v4 = v3 + 2;
        local_60 = v4;
        if ((int32_t)v4 >= 3) {
            v5 = sub_1402d7bd0(v4, 2, 2);
            local_5c = v5;
            if (v1 != NULL || (int32_t)v5 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)(v5 << 1), 8) /* likely */;
                local_68 = (uint64_t)v1;
            }
        }
        memcpy(v1 + 2, v2, (int64_t)(int32_t)(v3 + 1) << 1) /* likely */;
    }
    if ((int32_t)a1->f0x168_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)a1->f0x160_64;
            v9 = v8 + v6;
            if (*(uint32_u *)(v9 + 8) != 0) goto continue_b26;
            v10 = *(uint32_u *)(v9 + 12);
            if (v10 > -1) {
                if (v10 == 0) goto continue_b26;
                v11 = *(uint64_u *)(v8 + (int64_t)v10 * 120 - 120);
            } else {
                v11 = *(uint64_u *)((int64_t)~v10 * 56 + a1->f0x150_64);
            }
            if (v11 != 674) goto continue_b26;
            if ((*(uint8_t *)(v9 + 76) & 1) == 0) goto continue_b26;
            v12 = (struct s_140387920_32 *)sub_1403c4d50(v9, &local_48);
            if (local_60 == 0) {
                v13 = (void *)&g_141a682c0;
            } else {
                if (v1 == NULL) {
                    v14 = 0xffffffff;
                    goto L_b19;
                }
                v13 = v1;
            }
            if (v12->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v12->f0x0_64;
            }
            v16 = wcsstr(v15, v13) /* likely */;
            if (v16 == 0) {
                v14 = 0xffffffff;
            } else if (v12->f0x8_32 == 0) {
                v14 = (int64_t)(v16 + 0xfffffffebe597d40) >> 1;
            } else {
                v14 = (int64_t)(v16 - v12->f0x0_64) >> 1;
            }
        L_b19:
            local_40 = 0;
            v17 = local_48;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_48 = 0;
            }
            if (v14 == -1) goto continue_b26;
            v18 = (struct s_140398c20_0 *)sub_1403c4d50(v9, &local_38);
            sub_140398c20(v18, &local_58, local_60 != 0 ? (uint64_t)v1 : (uint64_t)&g_141a682c0, &g_141b63a3c, 1);
            local_30 = 0;
            v19 = local_38;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)v9 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 1);
            *(uint64_u *)local_50 = 0;
            v20 = local_58;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_58 = 0;
            }
        continue_b26:
            v21 = v7 + 1;
            v6 = v6 + 120;
            v7 = v21;
        } while (v7 < (int32_t)a1->f0x168_32);
    }
    a1->f0x6c4_32 = 1;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
