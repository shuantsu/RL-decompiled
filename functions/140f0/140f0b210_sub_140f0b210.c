/* sub_140f0b210 @ 0x140f0b210
 * 639 bytes, 27 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0b22e sub_140f4c950
 *   0x140f0b238 sub_1403378d0
 *   0x140f0b261 sub_1403a6150
 *   0x140f0b270 sub_1402ec4a0
 *   0x140f0b288 sub_140370630
 *   0x140f0b29c sub_140f06e90
 *   0x140f0b2b5 sub_1403c4d50
 *   0x140f0b2d9 sub_1402d2f70
 *   0x140f0b2f4 sub_1402d7bd0
 *   0x140f0b312 sub_140324c10
 *   0x140f0b36e sub_1403a6150
 *   0x140f0b37c sub_140324820
 *   0x140f0b396 sub_1403c4d50
 *   0x140f0b3ba sub_1402d2f70
 *   0x140f0b3d5 sub_1402d7bd0
 *   0x140f0b3f3 sub_140324c10
 *   0x140f0b44f sub_1403a6150
 *   0x140f0b45d sub_140324820
 *   0x140f0b470 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f0b210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0ab80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0b210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b210_0) == 60, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0b210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b210_32) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0b210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b210_33) == 8, "");

struct s_140f0b210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b210_34) == 12, "");

struct s_140f0b210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b210_35) == 12, "");

// 0x140f0b210 sub_140f0b210 (639 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_140f0b210(struct s_140f0b210_0 *a1, struct s_1403adf90_0 *a2)
{
    struct s_140f06e90_0 *v1;
    struct s_140f0b210_33 *v2;
    uint64_t v3, v4, v6, v13, v15, v23, v25, v27;
    int64_t v5;
    struct s_140f0b210_34 *v7;
    int32_t v8, v10, v11, v18, v20, v21;
    uint32_t v9, v16, v19, v26;
    void *v12, *v14, *v22, *v24;
    struct s_140f0b210_35 *v17;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (a1->f0x38_32 == -1) {
        v2 = (struct s_140f0b210_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)a1 + 72;
    }
    v3 = sub_1402ec4a0((void *)v1 + 544, v2->f0x0_64);
    if (v3 != 0) {
        v4 = sub_140370630((void *)v1 + 304, *(uint64_u *)v3);
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)v4;
        }
        v6 = sub_140f06e90(v1, v5);
        if (v6 != 0) {
            v7 = (struct s_140f0b210_34 *)sub_1403c4d50(v6 + 312, &local_38);
            v8 = v7->f0x8_32;
            v9 = (int32_t)-(int32_t)(v8 != 0) + 3;
            sub_1402d2f70(&local_48, v7, v9);
            v10 = local_40 + v9;
            local_40 = v10;
            v11 = local_3c;
            if (v10 <= v11) {
                v12 = (void *)local_48;
            } else {
                v13 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
                local_3c = v13;
                v12 = (void *)local_48;
                if (v12 != NULL || (int32_t)v13 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v12;
                }
            }
            v14 = v12 + ((int64_t)(v8 == 0 ? v8 : v8 - 1) << 1);
            *(uint32_u *)v14 = 0x54005f;
            *(uint16_u *)(v14 + 4) = 0;
            v15 = local_48;
            local_28 = v15;
            v16 = local_40;
            local_20 = v16;
            local_1c = local_3c;
            sub_1403a6150(a2, v16 != 0 ? v15 : (uint64_t)&g_141a682c0, 1);
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            local_30 = 0;
            goto L_b24;
        }
    }
    v17 = (struct s_140f0b210_35 *)sub_1403c4d50((void *)a1 + 312, &local_38);
    v18 = v17->f0x8_32;
    v19 = (int32_t)-(int32_t)(v18 != 0) + 3;
    sub_1402d2f70(&local_48, v17, v19);
    v20 = local_40 + v19;
    local_40 = v20;
    v21 = local_3c;
    if (v20 <= v21) {
        v22 = (void *)local_48;
    } else {
        v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
        local_3c = v23;
        v22 = (void *)local_48;
        if (v22 != NULL || (int32_t)v23 >= 1) {
            v22 = (void *)sub_140324c10(v22, (uint32_t)(v23 << 1), 8) /* likely */;
            local_48 = (uint64_t)v22;
        }
    }
    v24 = v22 + ((int64_t)(v18 == 0 ? v18 : v18 - 1) << 1);
    *(uint32_u *)v24 = 0x54005f;
    *(uint16_u *)(v24 + 4) = 0;
    v25 = local_48;
    local_28 = v25;
    v26 = local_40;
    local_20 = v26;
    local_1c = local_3c;
    sub_1403a6150(a2, v26 != 0 ? v25 : (uint64_t)&g_141a682c0, 1);
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    local_30 = 0;
L_b24:
    v27 = local_38;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    return a2;
}
