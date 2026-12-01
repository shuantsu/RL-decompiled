/* sub_14094ec20 @ 0x14094ec20
 * 433 bytes, 27 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094ec92 sub_140324c10
 *   0x14094ecb0 memcpy (import)
 *   0x14094ecc4 sub_140393430
 *   0x14094ecec sub_140324c10
 *   0x14094ed0c memcpy (import)
 *   0x14094ed20 sub_140393430
 *   0x14094ed43 _wcsicmp (import)
 *   0x14094ed5d sub_140324820
 *   0x14094ed73 sub_140324820
 *   0x14094ed89 sub_140324820
 *   0x14094ed9f sub_140324820
 *   0x14094edb1 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424ffd10 g_1424ffd10 read 8
 *   0x1424ffd18 g_1424ffd18 read 4
 * interface:
 *   signature: i32@rax sub_14094ec20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ec20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ec20_1) == 16, "");

struct s_14094ec20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ec20_0) == 1004, "");

struct s_14094ec20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ec20_32) == 12, "");

struct s_14094ec20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ec20_33) == 12, "");

// 0x14094ec20 sub_14094ec20 (433 bytes)
// likely: the result (heuristic)
int32_t sub_14094ec20(struct s_14094ec20_0 *a1, struct s_14094ec20_1 *a2)
{
    uint32_t v1;
    int32_t v2, v3, v6, v7;
    uint64_t v4, v8, v10, v11, v12, v13, v14, v15, v16;
    struct s_14094ec20_32 *v5;
    struct s_14094ec20_33 *v9;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (*(uint32_u *)&g_1423c1724 != 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        if ((v2 == 0 ? 0 : v2 - 1) != 0) {
            local_38 = 0;
            *(uint32_u *)local_30 = v2;
            *(uint32_u *)&local_30[4] = v2;
            if (v2 < 1) {
                v3 = v2;
                v4 = 0;
            } else {
                v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
                local_38 = v4;
                v3 = *(uint32_u *)local_30;
            }
            if (v3 != 0) {
                memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
            }
            v5 = (struct s_14094ec20_32 *)sub_140393430(&local_38, &local_18, 1);
            v6 = *(uint32_u *)&g_1424ffd18;
            local_48 = 0;
            *(uint32_u *)local_40 = v6;
            *(uint32_u *)&local_40[4] = v6;
            if (v6 < 1) {
                v7 = v6;
                v8 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_48 = v8;
                v7 = *(uint32_u *)local_40;
            }
            if (v7 != 0) {
                memcpy(v8, *(uint64_u *)&g_1424ffd10, (int64_t)v7 << 1) /* likely */;
            }
            v9 = (struct s_14094ec20_33 *)sub_140393430(&local_48, &local_28, 1);
            if (v9->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v9->f0x0_64;
            }
            if (v5->f0x8_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = v5->f0x0_64;
            }
            v1 = (uint32_t)_wcsicmp(v11, v10) /* likely */ == 0;
            local_20 = 0;
            v12 = local_28;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v13 = local_48;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_48 = 0;
            }
            local_10 = 0;
            v14 = local_18;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_18 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v15 = local_38;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
        } else {
            v1 = (a1->f0x3e8_32 >> 17) & 1;
        }
    }
    a2->f0x8_64 = 0;
    v16 = a2->f0x0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a2->f0x0_64 = 0;
    }
    return v1;
}
