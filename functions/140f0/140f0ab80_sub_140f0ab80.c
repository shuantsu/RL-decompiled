/* sub_140f0ab80 @ 0x140f0ab80
 * 679 bytes, 28 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0aba4 sub_140f4c950
 *   0x140f0abae sub_1403378d0
 *   0x140f0abd7 sub_1403a6150
 *   0x140f0abe6 sub_1402ec4a0
 *   0x140f0abfb sub_1403c4d50
 *   0x140f0ac1f sub_1402d2f70
 *   0x140f0ac3a sub_1402d7bd0
 *   0x140f0ac58 sub_140324c10
 *   0x140f0acb4 sub_1403a6150
 *   0x140f0acc2 sub_140324820
 *   0x140f0acfa sub_140324c10
 *   0x140f0ad1b memcpy (import)
 *   0x140f0ad2a sub_1403c4d50
 *   0x140f0ad4e sub_1402d2f70
 *   0x140f0ad69 sub_1402d7bd0
 *   0x140f0ad87 sub_140324c10
 *   0x140f0ade3 sub_1403a6150
 *   0x140f0adf1 sub_140324820
 *   0x140f0ae04 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f0ab80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0ab80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0ab80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ab80_0) == 60, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0ab80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ab80_32) == 104, "");

struct s_140f0ab80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ab80_33) == 8, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0ab80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ab80_34) == 12, "");

// 0x140f0ab80 sub_140f0ab80 (679 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_140f0ab80(struct s_140f0ab80_0 *a1, struct s_1403adf90_0 *a2)
{
    void *v1, *v10, *v12, *v21, *v23;
    struct s_140f0ab80_33 *v2;
    struct s_1403c4d90_0 *v3;
    uint64_t v4, v5, v11, v13, v15, v22, v24;
    int32_t v6, v8, v9, v17, v19, v20;
    uint32_t v7, v14, v18, v25;
    struct s_140f0ab80_34 *v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (a1->f0x38_32 == -1) {
        v2 = (struct s_140f0ab80_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)a1 + 72;
    }
    v3 = (struct s_1403c4d90_0 *)sub_1402ec4a0(v1 + 544, v2->f0x0_64);
    if (v3 == NULL) {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_48);
            v4 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v5;
            v6 = *(uint32_u *)local_40;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_40;
            }
        }
        v7 = (int32_t)-(int32_t)((uint32_t)v4 != 0) + 3;
        sub_1402d2f70(&local_38, &local_48, v7);
        v8 = *(uint32_u *)local_30 + v7;
        *(uint32_u *)local_30 = v8;
        v9 = *(uint32_u *)&local_30[4];
        if (v8 <= v9) {
            v10 = (void *)local_38;
        } else {
            v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
            *(uint32_u *)&local_30[4] = v11;
            v10 = (void *)local_38;
            if (v10 != NULL || (int32_t)v11 >= 1) {
                v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
                local_38 = (uint64_t)v10;
            }
        }
        v12 = v10 + ((int64_t)(int32_t)((uint32_t)v4 == 0 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1);
        *(uint32_u *)v12 = 0x54005f;
        *(uint16_u *)(v12 + 4) = 0;
        v13 = local_38;
        local_28 = v13;
        v14 = *(uint32_u *)local_30;
        local_20 = v14;
        local_1c = *(uint32_u *)&local_30[4];
        sub_1403a6150(a2, v14 != 0 ? v13 : (uint64_t)&g_141a682c0, 1);
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        *(uint64_u *)local_40 = 0;
        v15 = local_48;
    } else {
        v16 = (struct s_140f0ab80_34 *)sub_1403c4d50(v3, &local_38);
        v17 = v16->f0x8_32;
        v18 = (int32_t)-(int32_t)(v17 != 0) + 3;
        sub_1402d2f70(&local_48, v16, v18);
        v19 = *(uint32_u *)local_40 + v18;
        *(uint32_u *)local_40 = v19;
        v20 = *(uint32_u *)&local_40[4];
        if (v19 <= v20) {
            v21 = (void *)local_48;
        } else {
            v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
            *(uint32_u *)&local_40[4] = v22;
            v21 = (void *)local_48;
            if (v21 != NULL || (int32_t)v22 >= 1) {
                v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
                local_48 = (uint64_t)v21;
            }
        }
        v23 = v21 + ((int64_t)(v17 == 0 ? v17 : v17 - 1) << 1);
        *(uint32_u *)v23 = 0x54005f;
        *(uint16_u *)(v23 + 4) = 0;
        v24 = local_48;
        local_28 = v24;
        v25 = *(uint32_u *)local_40;
        local_20 = v25;
        local_1c = *(uint32_u *)&local_40[4];
        sub_1403a6150(a2, v25 != 0 ? v24 : (uint64_t)&g_141a682c0, 1);
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v15 = local_38;
    }
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return a2;
}
