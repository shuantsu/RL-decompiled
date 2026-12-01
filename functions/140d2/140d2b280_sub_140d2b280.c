/* sub_140d2b280 @ 0x140d2b280
 * 587 bytes, 35 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2b2b6 sub_140324c10
 *   0x140d2b2d6 sub_1402dae00
 *   0x140d2b342 sub_1402ef0f0
 *   0x140d2b36f sub_1403a6150
 *   0x140d2b381 sub_1402da9f0
 *   0x140d2b3d9 sub_140397000
 *   0x140d2b3fb sub_140397000
 *   0x140d2b41d sub_140397000
 *   0x140d2b46b sub_140d181c0
 *   0x140d2b49c sub_140324820
 *   0x140d2b4b6 sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e10298 u"Action="
 *   0x141e10318 u"Key="
 *   0x141e10328 u"AxisSign="
 *   0x141e10340 u"ProjectX.ControlPreset_X"
 *   0x141e10378 u"+SteamInputBindings"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423bff00 g_1423bff00 stored
 *   0x14250df10 g_14250df10 read 8
 *   0x14250e338 g_14250e338 read 8
 * interface:
 *   signature: void sub_140d2b280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d181c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d2b280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b280_0) == 76, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402da9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2b280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b280_32) == 8, "");

struct s_140d2b280_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2b280_33) == 16, "");

// 0x140d2b280 sub_140d2b280 (587 bytes)
// likely: that there is no result (heuristic)
void sub_140d2b280(struct s_140d2b280_0 *a1)
{
    uint64_t v1, v5, v11, v16, v17, v20, v21;
    int32_t v2, v3, v4, v6, v7, v10;
    struct s_1402da9f0_0 *v8;
    struct s_140d2b280_33 *v9, *v12, *v19;
    void *v13, *v14, *v15;
    uint32_t v18;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            a1->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        sub_1402dae00((void *)a1 + 16, 0);
    }
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0x40_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = a1->f0x48_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    v8 = (struct s_1402da9f0_0 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"ProjectX.ControlPreset_X", 0, 1, &g_1423bff00);
    if (v8 == NULL) {
        return;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    sub_1402da9f0(v8, *(uint64_u *)sub_1403a6150(shadow_0, u"+SteamInputBindings", 1), &local_68, 0);
    v9 = (struct s_140d2b280_33 *)local_68;
    v10 = *(uint32_u *)local_60;
    v11 = ((int64_t)v10 << 4) + (uint64_t)v9;
    v12 = v9;
    while ((uint64_t)v12 != v11) {
        shadow_3 = 0;
        shadow_1 = 0;
        shadow_2 = 0;
        if (v12->f0x8_32 == 0) {
            v13 = (void *)&g_141a682c0;
        } else {
            v13 = (void *)v12->f0x0_64;
        }
        sub_140397000(v13, u"Action=", &shadow_3);
        if (v12->f0x8_32 == 0) {
            v14 = (void *)&g_141a682c0;
        } else {
            v14 = (void *)v12->f0x0_64;
        }
        sub_140397000(v14, u"Key=", &shadow_1);
        if (v12->f0x8_32 == 0) {
            v15 = (void *)&g_141a682c0;
        } else {
            v15 = (void *)v12->f0x0_64;
        }
        sub_140397000(v15, u"AxisSign=", &shadow_2);
        v16 = shadow_1;
        if (v16 == 0) goto continue_b26;
        v17 = shadow_2;
        if (v17 != *(uint64_u *)&g_14250e338) {
            v18 = (uint32_t)(v17 != *(uint64_u *)&g_14250df10) - 1;
        } else {
            v18 = 1;
        }
        local_58 = shadow_3;
        local_50 = v16;
        local_48 = v18;
        sub_140d181c0(a1, shadow_0, &local_58, 0);
    continue_b26:
        v12 = (void *)v12 + 16;
    }
    if (v10 >= 1) {
        v19 = v9;
        v20 = v10;
        do {
            v19->f0x8_64 = 0;
            v21 = v19->f0x0_64;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                v19->f0x0_64 = 0;
            }
            v19 = (void *)v19 + 16;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
