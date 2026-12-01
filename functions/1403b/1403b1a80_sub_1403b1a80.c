/* sub_1403b1a80 @ 0x1403b1a80
 * 1131 bytes, 57 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc1d0, unwind sub_1419bc1f0
 * calls:
 *   0x1403b1afc (indirect)
 *   0x1403b1b55 sub_14038f5c0
 *   0x1403b1bc2 class_141b5e8a8::class_141b5e8a8
 *   0x1403b1bd3 sub_1402dbf50
 *   0x1403b1be2 sub_1402dbf50
 *   0x1403b1bf0 sub_14033a060
 *   0x1403b1c36 sub_140324c10
 *   0x1403b1c5b memcpy (import)
 *   0x1403b1c88 sub_140324c10
 *   0x1403b1ca9 memcpy (import)
 *   0x1403b1cd0 sub_1403c4d90
 *   0x1403b1cfa wcslen (import)
 *   0x1403b1d27 sub_140324c10
 *   0x1403b1d43 memcpy (import)
 *   0x1403b1d64 sub_1402d2f70
 *   0x1403b1d7f sub_1402d7bd0
 *   0x1403b1d9d sub_140324c10
 *   0x1403b1df4 sub_140397080
 *   0x1403b1e09 sub_140324820
 *   0x1403b1e24 sub_140324820
 *   0x1403b1e41 sub_140324820
 *   0x1403b1e83 (indirect)
 *   0x1403b1e9b sub_140324820
 *   0x1403b1eb0 sub_14030bc60
 * structure: 28 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b6d2d2 u"Object"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_1403b1a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b1a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b1a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1a80_0) == 88, "");

struct s_1403b1a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403b1a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1a80_32) == 144, "");

struct s_1403b1a80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b1a80_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403b1a80_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1a80_33) == 156, "");

struct s_1403b1a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1a80_34) == 492, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x1403b1a80 sub_1403b1a80 (1131 bytes)
// likely: that there is no result (heuristic)
void sub_1403b1a80(struct s_1403b1a80_0 *a1, void *a2)
{
    struct s_1403b1a80_32 *v1;
    struct s_1403b1a80_33 *v2;
    struct class_141b5e8a8 *v3, *v7, *v19;
    uint32_t v4, v10, v11, v12, v22, v28;
    uint64_t v5, v8, v13, v15, v18, v26, v29, v30, v31;
    struct class_141b5e8a8 *v6;
    struct s_14033a060_1 *v9;
    int32_t v14, v16, v21, v23, v24;
    void *v17, *v25, *v27;
    bool v20;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    shadow_1 = 0;
    v1 = (struct s_1403b1a80_32 *)a1->f0x50_64;
    local_58 = (uint64_t)v1;
    local_48 = 1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1403b1a80_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto break_b10;
                v2 = (struct s_1403b1a80_33 *)v2->f0x60_64;
            }
            v1 = (struct s_1403b1a80_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_1403b1a80_33 *)v1->f0x88_64;
        }
    }
break_b10:
    local_58 = (uint64_t)v1;
    if (v2 == NULL) {
        return;
    }
    v3 = NULL;
    v4 = 0;
    do {
        v5 = *(uint64_u *)&g_142471e78;
        if (v5 == 0) {
            v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_2 = (uint64_t)v6;
            if (v6 == NULL) {
                v7 = v3;
            } else {
                v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 96, 257, (uint32_t)(uint64_t)v3, u"Object", u"Core", u"Engine", 0x408408400004000, class_141b72ed8__ctor_4, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_142471e78 = v7;
            v8 = sub_1402dbf50();
            v9 = *(ptr_u *)&g_142471e78;
            sub_14033a060(sub_1402dbf50(), v9, v8);
            v5 = *(uint64_u *)&g_142471e78;
        }
        if (v2->f0x40_64 == v5) goto continue_b54;
        local_88 = (uint64_t)v3;
        *(uint64_u *)local_80 = 0;
        if (v2 != NULL) {
            if (v2->f0x38_32 != -1) {
                local_a8 = (uint64_t)v3;
                *(uint64_u *)local_a0 = 0;
                v10 = v4 | 4;
                shadow_1 = v10;
                sub_1403c4d90((void *)v2 + 72, &local_a8);
                v11 = v10 & 0xfffffffb;
                shadow_1 = v11;
                v4 = v11 | 2;
                v12 = *(uint32_u *)local_a0;
            } else {
                local_a8 = (uint64_t)v3;
                *(uint32_u *)local_a0 = 16;
                *(uint32_u *)&local_a0[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_a8 = v13;
                v14 = *(uint32_u *)local_a0;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_a0;
                }
                v4 = v4 | 2;
            }
        } else {
            local_a8 = (uint64_t)v3;
            *(uint32_u *)local_a0 = 5;
            *(uint32_u *)&local_a0[4] = 5;
            v15 = sub_140324c10(0, 10, 8) /* likely */;
            local_a8 = v15;
            v16 = *(uint32_u *)local_a0;
            if (v16 == 0) {
                v12 = v16;
            } else {
                memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                v12 = *(uint32_u *)local_a0;
            }
        }
        if (v12 == 0) {
            v17 = (void *)&g_141a682c0;
            v18 = (uint32_t)(uint64_t)v3;
        } else {
            v17 = (void *)local_a8;
            if (v17 == NULL) {
                v18 = (uint32_t)(uint64_t)v3;
            } else if (*(uint16_u *)v17 == 0) {
                v18 = (uint32_t)(uint64_t)v3;
            } else {
                v18 = (uint32_t)(wcslen(v17) /* likely */ + 1);
            }
        }
        local_78 = (uint64_t)v3;
        *(uint32_u *)local_70 = v18;
        *(uint32_u *)&local_70[4] = v18;
        if ((int32_t)v18 < 1) {
            v19 = NULL;
        } else {
            v19 = (struct class_141b5e8a8 *)sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
            local_78 = (uint64_t)v19;
            v3 = v19;
        }
        v20 = (uint32_t)v18 == 0;
        if (!v20) {
            memcpy(v19, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
        }
        if (v20) {
            v21 = v18;
        } else {
            v21 = v18 - 1;
        }
        v22 = (int32_t)-(int32_t)((uint32_t)v18 != 0) + 2;
        sub_1402d2f70(&local_98, &local_78, v22);
        v23 = *(uint32_u *)local_90 + v22;
        *(uint32_u *)local_90 = v23;
        v24 = *(uint32_u *)&local_90[4];
        if (v23 <= v24) {
            v25 = (void *)local_98;
        } else {
            v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 2);
            *(uint32_u *)&local_90[4] = v26;
            v25 = (void *)local_98;
            if (v25 != NULL || (int32_t)v26 >= 1) {
                v25 = (void *)sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                local_98 = (uint64_t)v25;
            }
        }
        *(uint32_u *)(v25 + ((int64_t)v21 << 1)) = 61;
        v27 = (void *)local_98;
        local_68 = (uint64_t)v27;
        local_98 = 0;
        v28 = *(uint32_u *)local_90;
        *(uint32_u *)local_60 = v28;
        *(uint32_u *)&local_60[4] = *(uint32_u *)&local_90[4];
        v4 = v4 | 9;
        *(uint64_u *)local_90 = 0;
        v29 = sub_140397080(a2, v28 != 0 ? (uint64_t)v27 : (uint64_t)&g_141a682c0, &local_88, 1);
        *(uint64_u *)local_60 = 0;
        if (v27 != NULL) {
            sub_140324820(v27) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_70 = 0;
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
            local_78 = 0;
            v3 = NULL;
        }
        *(uint64_u *)local_a0 = 0;
        v30 = local_a8;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_a8 = (uint64_t)v3;
        }
        if ((uint32_t)v29 != 0) {
            VCALL(v2, 90)(v2, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, (void *)a1 + (int32_t)v2->f0x98_32, 1, a1, v3, (uint32_t)(uint64_t)v3) /* likely */;
        }
        *(uint64_u *)local_80 = 0;
        v31 = local_88;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_88 = (uint64_t)v3;
        }
    continue_b54:
        local_50 = v2->f0x60_64;
        sub_14030bc60(&local_58);
        v2 = (struct s_1403b1a80_33 *)local_50;
    } while (v2 != NULL);
    return;
}
