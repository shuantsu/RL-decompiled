/* sub_1403e3320 @ 0x1403e3320
 * 1147 bytes, 55 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdc50, unwind sub_1419bdc70
 * calls:
 *   0x1403e3374 atexit
 *   0x1403e33a3 sub_140324c10
 *   0x1403e33ca memcpy (import)
 *   0x1403e33d8 sub_14039e7f0
 *   0x1403e33ec sub_1402d40b0
 *   0x1403e33ff sub_140324820
 *   0x1403e3425 (indirect)
 *   0x1403e3463 sub_1403a26a0
 *   0x1403e34b5 sub_140324c10
 *   0x1403e34ce sub_140324e20
 *   0x1403e34e0 sub_140324820
 *   0x1403e34fa GetUserDefaultUILanguage (import)
 *   0x1403e3537 sub_1402e3790
 *   0x1403e354a sub_140324820
 *   0x1403e3558 sub_14039caf0
 *   0x1403e3571 sub_140397080
 *   0x1403e35b4 sub_140396550
 *   0x1403e35ea sub_140324c10
 *   0x1403e3618 memcpy (import)
 *   0x1403e3624 sub_1402dc290
 *   0x1403e363d sub_140324820
 *   0x1403e3672 sub_140324820
 *   0x1403e367b sub_1403a20e0
 *   0x1403e36ac sub_140396550
 *   0x1403e36e0 sub_140324c10
 *   0x1403e3703 memcpy (import)
 *   0x1403e3728 sub_140324c10
 *   0x1403e3748 memcpy (import)
 *   0x1403e375b sub_140324820
 *   0x1403e3771 sub_140324820
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7a198 u"Language.ini"
 *   0x141b7a1b8 u"LANGUAGE="
 *   0x141b7a1d0 u"Overriding lang %s w/ command-line option of %s"
 *   0x141b7a230 u"Unknown language extension %s. Defaulting to INT"
 *   0x141b7a298 u"INT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b7a190 g_141b7a190 addr
 *   0x141b7b470 g_141b7b470 addr|arg
 *   0x141b7b478 g_141b7b478 read|addr|indexed 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f3110 g_1424f3110 read|write|addr|arg 8
 *   0x1424f3118 g_1424f3118 read|write 4,8
 *   0x1424f311c g_1424f311c write 4
 *   0x1424f3120 g_1424f3120 read|write 4
 * interface:
 *   signature: i64@rax sub_1403e3320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1403e3320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3320_0) == 16, "");

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e3320_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403e3320_32) == 16, "");

// 0x1403e3320 sub_1403e3320 (1147 bytes)
// likely: the result (heuristic)
struct s_1403e3320_0 *sub_1403e3320(struct s_1403e3320_0 *a1)
{
    uint32_t v1, v9, v10, v23, v27;
    int32_t v2, v7, v11, v13, v14, v19, v22, v28, v31, v33, v37;
    uint64_t v3, v5, v12, v15, v16, v17, v18, v20, v21, v25, v26, v29, v30, v32, v34, v35, v36;
    void *v4, *v6, *v8;
    struct s_1403e3320_32 *v24;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424f3120;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3120 = v1 | 1;
        *(uint64_u *)&g_1424f3110 = 0;
        *(uint64_u *)&g_1424f3118 = 0;
        atexit(sub_141a033d0);
    }
    v2 = *(uint32_u *)&g_1424f3118;
    if ((v2 == 0 ? 0 : v2 - 1) == 0) {
        sub_1402d40b0(sub_14039e7f0(&local_60), &local_50, u"Language.ini");
        *(uint64_u *)local_58 = 0;
        v3 = local_60;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_60 = 0;
        }
        v4 = *(ptr_u *)&g_1423b8e88;
        if ((uint32_t)VCALL(v4, 24)(v4, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */ - 1 <= 9) {
            local_60 = 0;
            *(uint64_u *)local_58 = 0;
            if ((uint32_t)sub_1403a26a0(&local_60, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1423b8e88, 0, 0) == 0) {
                v5 = GetUserDefaultUILanguage() /* likely */;
                v6 = (void *)&g_141b7b470;
                v7 = 0;
                for (;;) {
                    if (*(uint16_u *)v6 == (uint16_t)v5) {
                        v8 = *(ptr_u *)(g_141b7b478 + ((int64_t)v7 << 4));
                        break;
                    }
                    v9 = v7 + 1;
                    if (v9 >= 19) {
                        v8 = (void *)&g_141b7a190;
                        break;
                    }
                    v6 = v6 + 16;
                    v7 = v9;
                }
                sub_1402e3790(&g_1424f3110, v8);
            } else {
                v10 = *(uint32_u *)local_58;
                if (v10 == 0) {
                    v11 = 0;
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = v10 - 1;
                    v12 = local_60;
                }
                v13 = v11 > 3 ? 3 : v11;
                v14 = v13 == 0 ? 0 : v13 + 1;
                local_40 = 0;
                *(uint32_u *)local_38 = v14;
                *(uint32_u *)&local_38[4] = v14;
                if (v14 < 1) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                    local_40 = v15;
                    v16 = v15;
                }
                if (v14 != 0) {
                    sub_140324e20(v15, v12, (uint32_t)v14) /* likely */;
                }
                v17 = *(uint64_u *)&g_1424f3110;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
                *(uint64_u *)&g_1424f3110 = v16;
                *(uint32_u *)&g_1424f3118 = v14;
                *(uint32_u *)&g_1424f311c = v14;
            }
            *(uint64_u *)local_58 = 0;
            v18 = local_60;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
        }
        local_70 = 0;
        *(uint64_u *)local_68 = 0;
        if ((uint32_t)sub_140397080(sub_14039caf0(), u"LANGUAGE=", &local_70, 1) != 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"Overriding lang %s w/ command-line option of %s", *(uint32_u *)&g_1424f3118 != 0 ? *(uint64_u *)&g_1424f3110 : (uint64_t)&g_141a682c0, *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0) /* likely */;
            v19 = *(uint32_u *)local_68;
            *(uint32_u *)&g_1424f311c = v19;
            *(uint32_u *)&g_1424f3118 = v19;
            v20 = *(uint64_u *)&g_1424f3110;
            if (v20 != 0 || v19 >= 1) {
                v21 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                *(uint64_u *)&g_1424f3110 = v21;
                v22 = *(uint32_u *)&g_1424f3118;
                v23 = *(uint32_u *)local_68;
            } else {
                v22 = v19;
                v23 = v19;
                v21 = 0;
            }
            if (v22 != 0) {
                memcpy(v21, v23 != 0 ? local_70 : (uint64_t)&g_141a682c0, (int64_t)v22 << 1) /* likely */;
            }
        }
        v24 = (struct s_1403e3320_32 *)sub_1402dc290(&g_1424f3110, &local_40);
        if ((void *)v24 != &g_1424f3110) {
            v25 = *(uint64_u *)&g_1424f3110;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            *(uint64_u *)&g_1424f3110 = v24->f0x0_64;
            v24->f0x0_64 = 0;
            *(uint32_u *)&g_1424f3118 = v24->f0x8_32;
            *(uint32_u *)&g_1424f311c = v24->f0xc_32;
            v24->f0x8_64 = 0;
        }
        *(uint64_u *)local_38 = 0;
        v26 = local_40;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        v27 = (uint32_t)sub_1403a20e0(&g_1424f3110);
        if (v27 != 0) {
            v28 = *(uint32_u *)&g_1424f3118;
        } else {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Unknown language extension %s. Defaulting to INT", *(uint32_u *)&g_1424f3118 != v27 ? *(uint64_u *)&g_1424f3110 : (uint64_t)&g_141a682c0) /* likely */;
            v29 = *(uint64_u *)&g_1424f3110;
            if (v29 == (uint64_t)u"INT") {
                v28 = *(uint32_u *)&g_1424f3118;
            } else {
                *(uint32_u *)&g_1424f311c = 4;
                *(uint32_u *)&g_1424f3118 = 4;
                v30 = sub_140324c10(v29, 8, 8) /* likely */;
                *(uint64_u *)&g_1424f3110 = v30;
                v31 = *(uint32_u *)&g_1424f3118;
                if (v31 == 0) {
                    v28 = v31;
                } else {
                    memcpy(v30, u"INT", (int64_t)v31 << 1) /* likely */;
                    v28 = *(uint32_u *)&g_1424f3118;
                }
            }
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v28;
        a1->f0xc_32 = v28;
        if (v28 < 1) {
            v32 = 0;
        } else {
            v32 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
            a1->f0x0_64 = v32;
        }
        v33 = a1->f0x8_32;
        if (v33 != 0) {
            memcpy(v32, *(uint64_u *)&g_1424f3110, (int64_t)v33 << 1) /* likely */;
        }
        *(uint64_u *)local_68 = 0;
        v34 = local_70;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
            local_70 = 0;
        }
        *(uint64_u *)local_48 = 0;
        v35 = local_50;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v2;
        a1->f0xc_32 = v2;
        if (v2 < 1) {
            v36 = 0;
        } else {
            v36 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            a1->f0x0_64 = v36;
        }
        v37 = a1->f0x8_32;
        if (v37 != 0) {
            memcpy(v36, *(uint64_u *)&g_1424f3110, (int64_t)v37 << 1) /* likely */;
        }
    }
    return a1;
}
