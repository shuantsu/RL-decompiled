/* sub_140302e40 @ 0x140302e40
 * 525 bytes, 30 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140302e72 wcslen (import)
 *   0x140302e98 sub_140324c10
 *   0x140302eb4 memcpy (import)
 *   0x140302ed9 sub_140324c10
 *   0x140302f0d _wcsnicmp (import)
 *   0x140302f24 sub_140324820
 *   0x140302f32 sub_1403e2120
 *   0x140302f48 wcslen (import)
 *   0x140302f72 sub_140324c10
 *   0x140302f8e memcpy (import)
 *   0x140302fa0 sub_1402d4220
 *   0x140302fba sub_140324820
 *   0x140302fe6 sub_140324820
 *   0x140302ff7 sub_140324820
 *   0x140303017 sub_140398c20
 *   0x14030302a sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b500f0 g_141b500f0 arg
 *   0x141b500f4 g_141b500f4 arg
 * interface:
 *   signature: i64@rax sub_140302e40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398c20_1; /* likely: accessed elsewhere (types.h) */

struct s_140302e40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302e40_32) == 6, "");

struct s_140302e40_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302e40_33) == 16, "");

// 0x140302e40 sub_140302e40 (525 bytes)
// likely: the result (heuristic)
struct s_140398c20_1 *sub_140302e40(uint64_t a1, struct s_140398c20_1 *a2, void *a3)
{
    uint64_t v1, v2, v6, v7, v8, v10, v11, v12;
    struct s_140302e40_32 *v3;
    uint32_t v4;
    void *v5;
    struct s_140302e40_33 *v9;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[8];

    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)wcslen(a3) /* likely */ + 1;
    }
    local_50 = 0;
    *(uint32_u *)local_48 = v1;
    *(uint32_u *)&local_48[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = v2;
        v1 = *(uint32_u *)local_48;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a3, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    local_30 = 0;
    *(uint32_u *)local_28 = 3;
    *(uint32_u *)&local_28[4] = 3;
    v3 = (struct s_140302e40_32 *)sub_140324c10(0, 6, 8) /* likely */;
    v3->f0x0_32 = 0x2e002e;
    v3->f0x4_16 = 0;
    v4 = (uint32_t)_wcsnicmp(*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, v3, 2) /* likely */;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    if (v4 == 0) {
        v5 = (void *)sub_1403e2120();
        if (v5 == NULL || *(uint16_u *)v5 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
        }
        local_40 = 0;
        local_38 = v6;
        local_34 = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_40 = v7;
            v8 = v7;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        v9 = (struct s_140302e40_33 *)sub_1402d4220(&local_40, &local_30, &local_50);
        if ((void *)&local_50 != v9) {
            v10 = local_50;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            local_50 = v9->f0x0_64;
            v9->f0x0_64 = 0;
            *(uint32_u *)local_48 = v9->f0x8_32;
            *(uint32_u *)&local_48[4] = v9->f0xc_32;
            v9->f0x8_64 = 0;
        }
        *(uint64_u *)local_28 = 0;
        v11 = local_30;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_30 = 0;
        }
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    sub_140398c20(&local_50, a2, &g_141b500f4, &g_141b500f0, 0);
    *(uint64_u *)local_48 = 0;
    v12 = local_50;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a2;
}
