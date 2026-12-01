/* sub_140e48320 @ 0x140e48320
 * 608 bytes, 36 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4837b sub_1403963c0
 *   0x140e48389 __security_check_cookie
 *   0x140e483e9 sub_140324c10
 *   0x140e4840b memcpy (import)
 *   0x140e48427 sub_1402d7bd0
 *   0x140e48444 sub_140324c10
 *   0x140e48460 sub_14038eaa0
 *   0x140e48491 sub_140324c10
 *   0x140e484ad memcpy (import)
 *   0x140e484c9 wcslen (import)
 *   0x140e484f5 sub_140324c10
 *   0x140e48512 memcpy (import)
 *   0x140e48525 sub_140e48580
 *   0x140e48534 sub_140324820
 *   0x140e48544 sub_140324820
 *   0x140e48565 sub_14038f780
 *   0x140e48573 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e5bc90 u"PsyNetStaticData LoadFromSignedUTF8 - could not parse signat..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140e48320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e48710_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140e48320_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e48320_1) == 12, "");

struct s_140e48710_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e48320 sub_140e48320 (608 bytes)
// likely: the result (heuristic)
int32_t sub_140e48320(struct s_140e48710_0 *a1, struct s_140e48320_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20;
    int32_t v2, v4, v11, v12;
    uint64_t v7, v13, v14, v16, v17, v18, v19;
    uint32_t v8, v10;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = v1;
    for (;;) {
        if ((uint64_t)v3 >= (uint64_t)v1 + v2) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PsyNetStaticData LoadFromSignedUTF8 - could not parse signature") /* likely */;
            return 0;
        }
        if (*(uint8_t *)v3 != 123) goto continue_140e48365;
        v4 = (uint32_t)(uint64_t)v3 - a2->f0x0_32;
        if ((uint32_t)(v4 + 1) < 2 || v4 >= v2 - 1) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"PsyNetStaticData LoadFromSignedUTF8 - could not parse signature") /* likely */;
            return 0;
        }
        local_188 = 0;
        local_17c = 0;
        local_180 = 0;
        if (v4 > 0) {
            local_17c = v4;
            v5 = (void *)sub_140324c10(0, (uint32_t)v4, 8) /* likely */;
            local_188 = (uint64_t)v5;
            v6 = (void *)a2->f0x0_64;
            if (v6 == v5) {
                v7 = 0;
                v8 = v4;
                v9 = v5;
            } else {
                memcpy(v5, v6, (int64_t)v4) /* likely */;
                v7 = (uint32_t)v4;
                v8 = v4;
                v9 = v5;
            }
        } else {
            v7 = 0;
            v8 = 0;
            v5 = NULL;
            v9 = NULL;
        }
        v10 = v7 + 1;
        local_180 = v10;
        if ((int32_t)v10 > (int32_t)v8) {
            v11 = (uint32_t)sub_1402d7bd0(v10, v8, 1);
            local_17c = v11;
            if (v5 != NULL || v11 >= 1) {
                v9 = (void *)sub_140324c10(v5, (uint32_t)v11, 8) /* likely */;
                local_188 = (uint64_t)v9;
            }
        }
        *(uint8_t *)(v9 + (int32_t)v7) = 0;
        sub_14038eaa0(local_158, v9);
        local_178 = 0;
        local_16c = 0;
        v12 = a2->f0x8_32 - v4;
        local_170 = 0;
        if (v12 >= 1) {
            local_16c = v12;
            v13 = sub_140324c10(0, (uint32_t)v12, 8) /* likely */;
            local_178 = v13;
            v14 = v4 + a2->f0x0_64;
            if (v14 != v13) {
                memcpy(v13, v14, (int64_t)v12) /* likely */;
                local_170 = v12;
            }
        }
        v15 = (void *)local_58;
        if (v15 == NULL || *(uint16_u *)v15 == 0) {
            v16 = 0;
        } else {
            v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
        }
        local_168 = 0;
        local_160 = v16;
        local_15c = v16;
        if ((int32_t)v16 < 1) {
            v17 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_168 = v17;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
        }
        v18 = sub_140e48580(a1, &local_178, &local_168);
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        v19 = local_178;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        v20 = (void *)local_58;
        if (v20 != NULL) {
            *(uint16_u *)v20 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        if (v9 != NULL) {
            sub_140324820(v9) /* likely */;
        }
        return v18;
    continue_140e48365:
        v3 = v3 + 1;
    }
}
