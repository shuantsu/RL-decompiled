/* sub_1405960f0 @ 0x1405960f0
 * 1236 bytes, 68 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140596134 sub_1402ef3f0
 *   0x1405961c2 wcslen (import)
 *   0x1405961ed sub_140324c10
 *   0x14059620d memcpy (import)
 *   0x14059621e sub_140324820
 *   0x14059624c sub_140324c10
 *   0x14059626c memcpy (import)
 *   0x14059627d sub_140324820
 *   0x1405962a7 sub_140398c20
 *   0x1405962c1 sub_140324820
 *   0x1405962ed sub_140324820
 *   0x14059630e sub_140398c20
 *   0x140596328 sub_140324820
 *   0x140596354 sub_140324820
 *   0x140596375 sub_140396ec0
 *   0x1405963e9 sub_140396ec0
 *   0x14059644c sub_140396ec0
 *   0x140596480 sub_140397000
 *   0x1405964a4 sub_140397000
 *   0x1405964ce sub_140397080
 *   0x1405964f3 sub_14058f430
 *   0x140596508 sub_140324820
 *   0x140596573 sub_140396ec0
 *   0x1405965a0 sub_140324820
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c06a98 u"MinLODSize="
 *   0x141c06ab0 u"MaxLODSize="
 *   0x141c06ac8 u"LODBias="
 *   0x141c06ae0 u"MinMagFilter="
 *   0x141c06b00 u"MipFilter="
 *   0x141c06b18 u"MipGenSettings="
 *   0x141c06b38 u"NumStreamedMips="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c06a88 g_141c06a88 arg
 *   0x141c06a8c g_141c06a8c arg
 *   0x141c06a90 g_141c06a90 arg
 *   0x141c06a94 g_141c06a94 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 * interface:
 *   signature: void sub_1405960f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1405960f0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405960f0_32) == 16, "");

struct s_1405960f0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405960f0_33) == 16, "");

// 0x1405960f0 sub_1405960f0 (1236 bytes)
// likely: that there is no result (heuristic)
void sub_1405960f0(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v12, v14, v16, v18, v20, v21, v23, v24, v25, v29, v34, v35, v37;
    uint32_t v2, v26, v27, v28, v30, v31, v32, v36;
    int32_t v3, v4, v6, v11;
    void *v5, *v7, *v10, *v13, *v33;
    uint16_t v8;
    bool v9, v15, v17;
    struct s_1405960f0_32 *v19;
    struct s_1405960f0_33 *v22;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = a2;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, a5, a3, &local_48, a4) != 0) {
        v2 = *(uint32_u *)local_40;
        v3 = v2 - 1;
        v4 = v2 == 0 ? 0 : v3;
        v5 = (void *)local_48;
        v6 = 0;
        v7 = v5;
        for (;;) {
            if (v6 >= v4) break;
            v8 = *(uint16_u *)v7;
            if (v8 != 32 && v8 != 9) break;
            v6 = v6 + 1;
            v7 = v7 + 2;
        }
        v9 = v2 != 0;
        v10 = v9 ? v5 : (void *)&g_141a682c0;
        v11 = v4 - v6;
        if (v11 > -1) {
            v12 = (uint32_t)(v11 < v4 ? v11 : v4);
        } else {
            v12 = 0;
        }
        v13 = v10 + (((v9 ? v3 : 0) - (int64_t)(int32_t)v12) << 1);
        if (v13 == NULL || *(uint16_u *)v13 == 0) {
            v14 = 0;
        } else {
            v14 = (uint32_t)(wcslen(v13, v12, v10, v2) /* likely */ + 1);
        }
        local_38 = 0;
        *(uint32_u *)local_30 = v14;
        *(uint32_u *)&local_30[4] = v14;
        v15 = (int32_t)v14 < 1;
        if (v15) {
            v16 = 0;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            local_38 = v16;
            v5 = (void *)local_48;
        }
        v17 = (uint32_t)v14 == 0;
        if (!v17) {
            memcpy(v16, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
            v5 = (void *)local_48;
        }
        if (v5 != NULL) {
            sub_140324820(v5) /* likely */;
        }
        local_48 = v16;
        *(uint32_u *)local_40 = v14;
        *(uint32_u *)&local_40[4] = v14;
        local_38 = 0;
        *(uint32_u *)local_30 = v14;
        *(uint32_u *)&local_30[4] = v14;
        if (v15) {
            v18 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            local_38 = v18;
            v16 = local_48;
        }
        if (!v17) {
            memcpy(v18, v16, (int64_t)(int32_t)v14 << 1) /* likely */;
            v16 = local_48;
        }
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        local_48 = v18;
        *(uint32_u *)local_40 = v14;
        *(uint32_u *)&local_40[4] = v14;
        v19 = (struct s_1405960f0_32 *)sub_140398c20(&local_48, &local_38, &g_141c06a8c, &g_141c06a88, 0);
        if ((void *)&local_48 != v19) {
            v20 = local_48;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            local_48 = v19->f0x0_64;
            v19->f0x0_64 = 0;
            *(uint32_u *)local_40 = v19->f0x8_32;
            *(uint32_u *)&local_40[4] = v19->f0xc_32;
            v19->f0x8_64 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        v22 = (struct s_1405960f0_33 *)sub_140398c20(&local_48, &local_38, &g_141c06a94, &g_141c06a90, 0);
        if ((void *)&local_48 != v22) {
            v23 = local_48;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            local_48 = v22->f0x0_64;
            v22->f0x0_64 = 0;
            *(uint32_u *)local_40 = v22->f0x8_32;
            *(uint32_u *)&local_40[4] = v22->f0xc_32;
            v22->f0x8_64 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v24 = local_38;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        local_68 = 0;
        v25 = sub_140396ec0(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MinLODSize=", &local_68);
        if ((uint32_t)v25 != 0) {
            v26 = local_68;
            if (v26 != 0) {
                v25 = v26 == 0 ? v25 : (uint64_t)(31 - clz32(v26));
                v27 = 31 - (uint32_t)v25;
            } else {
                v27 = 32;
            }
            if (v26 != 1) {
                v28 = 31 - (uint32_t)(v26 == 1 ? v25 : (uint64_t)(31 - clz32(v26 - 1)));
            } else {
                v28 = 32;
            }
            *(uint32_u *)(a1 + v1 * 24) = (32 - v28) & ~((int32_t)(v27 << 26) >> 31);
        }
        local_64 = 0;
        v29 = sub_140396ec0(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MaxLODSize=", &local_64);
        if ((uint32_t)v29 != 0) {
            v30 = local_64;
            if (v30 != 0) {
                v29 = v30 == 0 ? v29 : (uint64_t)(31 - clz32(v30));
                v31 = 31 - (uint32_t)v29;
            } else {
                v31 = 32;
            }
            if (v30 != 1) {
                v32 = 31 - (uint32_t)(v30 == 1 ? v29 : (uint64_t)(31 - clz32(v30 - 1)));
            } else {
                v32 = 32;
            }
            *(uint32_u *)(a1 + v1 * 24 + 4) = (32 - v32) & ~((int32_t)(v31 << 26) >> 31);
        }
        local_60 = 0;
        if ((uint32_t)sub_140396ec0(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"LODBias=", &local_60) != 0) {
            *(uint32_u *)(a1 + v1 * 24 + 8) = local_60;
        }
        local_50 = 1124;
        sub_140397000(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MinMagFilter=", &local_50);
        local_58 = 1123;
        sub_140397000(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MipFilter=", &local_58);
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140397080(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"MipGenSettings=", &local_38, 1);
        v33 = a1 + v1 * 24;
        *(uint32_u *)(v33 + 20) = (uint32_t)sub_14058f430(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1, v1 * 3) /* likely */;
        *(uint64_u *)local_30 = 0;
        v34 = local_38;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
        v35 = local_50;
        if (v35 != 1122) {
            if (v35 != 1123) {
                if (local_58 == 1123) {
                    v36 = 3;
                } else {
                    v36 = 4;
                }
            } else {
                v36 = 0;
            }
        } else {
            v36 = (uint32_t)(local_58 != 1123) + 1;
        }
        *(uint32_u *)(v33 + 12) = v36;
        local_5c = 0xffffffff;
        if ((uint32_t)sub_140396ec0(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"NumStreamedMips=", &local_5c) != 0) {
            *(uint32_u *)(v33 + 16) = local_5c;
        }
    }
    *(uint64_u *)local_40 = 0;
    v37 = local_48;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return;
}
