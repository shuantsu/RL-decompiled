/* sub_140bb0250 @ 0x140bb0250
 * 1038 bytes, 45 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb0297 sub_140bb00b0
 *   0x140bb0311 sub_14038f5c0
 *   0x140bb037a class_141b5e8a8::class_141b5e8a8
 *   0x140bb03a1 sub_1403ad9a0
 *   0x140bb03ad sub_1403ae6f0
 *   0x140bb03cf sub_1403ad9a0
 *   0x140bb03db sub_1403ae6f0
 *   0x140bb03ed sub_14033a060
 *   0x140bb040e sub_1403c3700
 *   0x140bb0424 sub_1403378d0
 *   0x140bb0447 wcslen (import)
 *   0x140bb047d sub_140324c10
 *   0x140bb049e memcpy (import)
 *   0x140bb04d5 sub_1403ad960
 *   0x140bb04fc class_141d66210::class_141d66210
 *   0x140bb0528 class_141b5ee58::vf1
 *   0x140bb0536 sub_14038f7b0
 *   0x140bb0544 sub_14038f7b0
 *   0x140bb0564 (indirect)
 *   0x140bb057c (indirect)
 *   0x140bb0594 (indirect)
 *   0x140bb05b4 (indirect)
 *   0x140bb05cb (indirect)
 *   0x140bb05df sub_140324820
 *   0x140bb05f4 sub_140324820
 *   0x140bb0610 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d621d2 u"Download"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d66400 g_141d66400 stored
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250a6a0 g_14250a6a0 read|write 8
 * interface:
 *   signature: void sub_140bb0250(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb0250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140bb0250_33 * */
    uint8_t _pad_0xc8[104];
    uint64_t f0x130_64; /* struct s_140bb0250_32 * */
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[3976];
    uint64_t f0x10c8_64; /* struct s_140bb0250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0250_0) == 4304, "");

struct s_140bb0250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0250_32) == 108, "");

struct s_140bb0250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0250_33) == 356, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb0250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0250_34) == 140, "");

struct s_140bb0250_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0250_35) == 105, "");

// 0x140bb0250 sub_140bb0250 (1038 bytes)
// likely: that there is no result (heuristic)
void sub_140bb0250(struct s_140bb0250_0 *a1)
{
    struct s_140bb0250_32 *v1;
    int32_t v2, v5, v25;
    struct s_140bb0250_33 *v3;
    uint64_t v4, v6, v16, v21, v23, v24;
    void *v7, *v11, *v12, *v15, *v17, *v18, *v20;
    struct s_1403ab3f0_0 *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    struct s_1403378d0_0 *v13;
    struct s_140bb0250_34 *v14;
    struct s_140bb0250_35 *v19, *v22;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_c8;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140bb0250_32 *)a1->f0x130_64;
    v2 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= (int32_t)v1->f0x68_32) break;
        sub_140bb00b0(a1, (int64_t)v2 * 88 + v1->f0x60_64);
        v2 = v2 + 1;
    }
    a1->f0x13c_32 = 1;
    v3 = (struct s_140bb0250_33 *)a1->f0xc0_64;
    if ((int32_t)v3->f0x160_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 + v3->f0x158_64;
        if (*(uint32_u *)(v6 + 8) == 0) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = *(ptr_u *)v6;
        }
        v8 = *(ptr_u *)&g_14250a6a0;
        if (v8 == NULL) {
            v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_2 = (uint64_t)v9;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 2736, 0x1000000d, 0, u"Download", u"Engine", u"Engine", 0x408408400004000, class_141d665b8__ctor_2, sub_140bb2720, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_14250a6a0 = v10;
            v11 = *(ptr_u *)&g_142471e78;
            if (v11 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v11 = *(ptr_u *)&g_142471e78;
                v10 = *(ptr_u *)&g_14250a6a0;
            }
            if (v11 != NULL) {
                v12 = v11;
            } else {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v12 = *(ptr_u *)&g_142471e78;
            }
            sub_14033a060(v12, v10, v11);
            v8 = *(ptr_u *)&g_14250a6a0;
        }
        v13 = (struct s_1403378d0_0 *)sub_1403c3700(v8, 0, v7, 0, 2, 0);
        if (v13 == NULL) goto continue_b43;
        v14 = (struct s_140bb0250_34 *)sub_1403378d0(v13, 0);
        if (v14->f0x80_32 == 0) {
            v15 = (void *)&g_141a682c0;
            v16 = 0;
        } else {
            v15 = (void *)v14->f0x78_64;
            if (v15 == NULL) {
                v16 = 0;
            } else if (*(uint16_u *)v15 == 0) {
                v16 = 0;
            } else {
                v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
            }
        }
        local_138 = 0;
        *(uint32_u *)local_130 = v16;
        *(uint32_u *)&local_130[4] = v16;
        if ((int32_t)v16 < 1) {
            v17 = NULL;
            v18 = NULL;
        } else {
            v17 = (void *)sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_138 = (uint64_t)v17;
            v16 = *(uint32_u *)local_130;
            v18 = v17;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
            v16 = *(uint32_u *)local_130;
            v18 = (void *)local_138;
        }
        *(uint32_u *)shadow_1 = v14->f0x88_32;
        if ((uint32_t)v16 != 0 && *(uint16_u *)v18 != 0) {
            sub_1403ad960(v13, &local_128, 0);
            v19 = (struct s_140bb0250_35 *)a1->f0x10c8_64;
            if (v19 != NULL && (v19->f0x68_8 & 2) == 0) {
                class_141d66210__ctor((struct class_141d66210 *)&local_118, v19, 0);
                local_118 = (uint64_t)&g_141d66400;
                local_48 = local_48 | 8;
                shadow_0 = 11;
                class_141b5ee58__vf1((struct class_141b5ee58 *)&local_118, &shadow_0, 1);
                sub_14038f7b0(&local_118, &local_128);
                sub_14038f7b0(&local_118, &local_138);
                v20 = (void *)local_118;
                if (local_c8 == 0) {
                    v21 = 4;
                } else {
                    VTCALL(v20, 1)(&local_118, &shadow_1[3], 1) /* likely */;
                    VCALL(&local_118, 1)(&local_118, &shadow_1[2], 1) /* likely */;
                    VCALL(&local_118, 1)(&local_118, &shadow_1[1], 1) /* likely */;
                    v20 = (void *)local_118;
                    v21 = 1;
                }
                ((fn_t)*(uint64_u *)(v20 + 8))(&local_118, shadow_1, v21) /* likely */;
                v22 = (struct s_140bb0250_35 *)a1->f0x10c8_64;
                VCALL(v22, 85)(v22, &local_118, 1) /* likely */;
                local_80 = 0;
                v23 = local_88;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
            }
            local_120 = 0;
            v24 = local_128;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_128 = 0;
            }
            v18 = (void *)local_138;
        }
        *(uint64_u *)local_130 = 0;
        if (v18 != NULL) {
            sub_140324820(v18) /* likely */;
            local_138 = 0;
        }
    continue_b43:
        v25 = v5 + 1;
        v3 = (struct s_140bb0250_33 *)a1->f0xc0_64;
        v4 = v4 + 16;
        v5 = v25;
    } while (v5 < (int32_t)v3->f0x160_32);
    return;
}
