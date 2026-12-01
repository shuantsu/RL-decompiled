/* sub_140d2de40 @ 0x140d2de40
 * 1371 bytes, 37 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2dd0
 * calls:
 *   0x140d2de88 SteamInternal_ContextInit (import)
 *   0x140d2de95 (indirect)
 *   0x140d2dea9 sub_1403963c0
 *   0x140d2deba SteamInternal_ContextInit (import)
 *   0x140d2dece (indirect)
 *   0x140d2dedf SteamInternal_ContextInit (import)
 *   0x140d2def3 (indirect)
 *   0x140d2df04 SteamInternal_ContextInit (import)
 *   0x140d2df18 (indirect)
 *   0x140d2df29 SteamInternal_ContextInit (import)
 *   0x140d2df3d (indirect)
 *   0x140d2df4e SteamInternal_ContextInit (import)
 *   0x140d2df62 (indirect)
 *   0x140d2df87 SteamInternal_ContextInit (import)
 *   0x140d2df9c (indirect)
 *   0x140d2dfc7 SteamInternal_ContextInit (import)
 *   0x140d2dfed sub_140312940
 *   0x140d2e015 sub_140324c10
 *   0x140d2e09d sub_140324c10
 *   0x140d2e0cf sub_1402d7bd0
 *   0x140d2e0ef sub_140324c10
 *   0x140d2e10d memcpy (import)
 *   0x140d2e132 sub_1402d7bd0
 *   0x140d2e152 sub_140324c10
 *   0x140d2e1ac sub_140324820
 *   0x140d2e1c5 sub_140324820
 *   0x140d2e1f3 lstrlenW (import)
 *   0x140d2e217 sub_14038f5c0
 *   0x140d2e227 memset (import)
 *   0x140d2e24e WideCharToMultiByte (import)
 *   0x140d2e25f (indirect)
 *   0x140d2e28e sub_14038f780
 *   0x140d2e2aa sub_140324820
 *   0x140d2e2cc SteamInternal_ContextInit (import)
 *   0x140d2e2e0 (indirect)
 *   0x140d2e2f1 SteamInternal_ContextInit (import)
 *   0x140d2e305 (indirect)
 *   0x140d2e316 SteamInternal_ContextInit (import)
 *   0x140d2e32a (indirect)
 *   0x140d2e33b SteamInternal_ContextInit (import)
 *   0x140d2e34f (indirect)
 *   0x140d2e359 sub_140d30d90
 *   0x140d2e369 sub_140d2dad0
 *   0x140d2e375 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e11430 u"Failed to initialize Steamworks Input API"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142381bc0 g_142381bc0 read 8
 *   0x142381bc8 g_142381bc8 read 8
 *   0x142381bd0 g_142381bd0 read 8
 *   0x142381bd8 g_142381bd8 read 8
 *   0x142381be0 g_142381be0 read 8
 *   0x142381bf0 g_142381bf0 read|addr|indexed 8
 *   0x142381f90 g_142381f90 read|addr|indexed 8
 *   0x142381fe0 g_142381fe0 read 8
 *   0x142381fe8 g_142381fe8 read 8
 *   0x142381ff0 g_142381ff0 read 8
 *   0x142381ff8 g_142381ff8 read 8
 *   0x142382370 g_142382370 arg
 *   0x14250bb98 g_14250bb98 write 8
 *   0x14250bba0 g_14250bba0 write 8
 *   (10 more)
 * interface:
 *   signature: void sub_140d2de40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2de40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_32) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2de40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_33) == 104, "");

struct s_140d2de40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_34) == 104, "");

struct s_140d2de40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_35) == 104, "");

struct s_140d2de40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_36) == 104, "");

struct s_140d2de40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_37) == 104, "");

struct s_140d2de40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_38) == 104, "");

struct s_140d2de40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_39) == 104, "");

struct s_140d2de40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_40) == 128, "");

struct s_140d2de40_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_41) == 14, "");

struct s_140d2de40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_42) == 104, "");

struct s_140d2de40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_43) == 104, "");

struct s_140d2de40_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_44) == 104, "");

struct s_140d2de40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2de40_45) == 104, "");

// 0x140d2de40 sub_140d2de40 (1371 bytes)
// likely: that there is no result (heuristic)
void sub_140d2de40(uint64_t a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v9, *v11, *v17, *v20, *v25, *v28, *v33, *v34, *v36, *v37,
        *v38, *v39;
    int64_t v7, v16;
    uint32_t v10, v13, v14, v19, v26, v31, v35;
    struct s_140d2de40_41 *v12;
    int32_t v15, v18, v23;
    uint64_t v21, v22, v24, v27, v29, v30, v32;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    local_d0 = a1;
    local_128 = 0;
    v1 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
    if ((uint8_t)VCALL(v1, 0)(v1) /* likely */ != 0) {
        v2 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bb98 = VCALL(v2, 5)(v2, *(uint64_u *)&g_142381bc0) /* likely */;
        v3 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bba0 = VCALL(v3, 5)(v3, *(uint64_u *)&g_142381bc8) /* likely */;
        v4 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bba8 = VCALL(v4, 5)(v4, *(uint64_u *)&g_142381bd0) /* likely */;
        v5 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bbb0 = VCALL(v5, 5)(v5, *(uint64_u *)&g_142381bd8) /* likely */;
        v6 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bbb8 = VCALL(v6, 5)(v6, *(uint64_u *)&g_142381be0) /* likely */;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
            *(uint64_u *)(g_14250bbc0 + v7) = VCALL(v8, 12)(v8, *(uint64_u *)(g_142381bf0 + v7)) /* likely */;
            v7 = v7 + 8;
        } while (v7 < 928);
        local_f8 = 0;
        v9 = NULL;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
            local_e0 = (uint64_t)v11;
            local_d8 = *(uint64_u *)(*(uint64_u *)v11 + 120);
            sub_140312940(&local_118, *(uint64_u *)(g_142381f90 + (uint64_t)v9));
            local_108 = 0;
            *(uint32_u *)local_100 = 7;
            *(uint32_u *)&local_100[4] = 7;
            v12 = (struct s_140d2de40_41 *)sub_140324c10(0, 14, 8) /* likely */;
            local_108 = (uint64_t)v12;
            v12->f0x0_64 = 0x6c0061006e0041;
            v12->f0x8_32 = 0x67006f;
            v12->f0xc_16 = 0;
            v13 = *(uint32_u *)local_110;
            v14 = (int32_t)-(int32_t)(v13 != 0) + 7;
            local_124 = v14;
            local_120 = v13 == 0 ? v13 : v13 - 1;
            local_138 = 0;
            *(uint64_u *)local_130 = 0;
            v15 = v13 + v14;
            if (v15 == 0) {
                v16 = v13;
                v17 = NULL;
                v18 = 0;
                v19 = 0;
                v20 = NULL;
            } else {
                *(uint32_u *)&local_130[4] = v15;
                if (v15 < 1) {
                    v16 = v13;
                    v17 = NULL;
                    v18 = v15;
                    v19 = v15;
                    v20 = NULL;
                } else {
                    v17 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_138 = (uint64_t)v17;
                    v16 = *(uint32_u *)local_110;
                    v18 = v15;
                    v19 = v15;
                    v20 = v17;
                }
            }
            if ((uint32_t)v16 == 0) {
                v21 = 0;
            } else {
                v21 = (int32_t)v16;
                *(uint32_u *)local_130 = v16;
                if ((int32_t)v16 > v18) {
                    v22 = sub_1402d7bd0(v16, v19, 2);
                    v19 = v22;
                    *(uint32_u *)&local_130[4] = v22;
                    if (v17 != NULL || (int32_t)v22 >= 1) {
                        v17 = (void *)sub_140324c10(v17, (uint32_t)(v22 << 1), 8) /* likely */;
                        local_138 = (uint64_t)v17;
                        v20 = v17;
                    }
                }
                memcpy(v17, local_118, v21 << 1) /* likely */;
            }
            v23 = local_124 + (uint32_t)v21;
            *(uint32_u *)local_130 = v23;
            if (v23 > (int32_t)v19) {
                v24 = sub_1402d7bd0((uint32_t)v23, v19, 2);
                v19 = v24;
                *(uint32_u *)&local_130[4] = v24;
                if (v17 != NULL || (int32_t)v24 >= 1) {
                    v20 = (void *)sub_140324c10(v17, (uint32_t)(v24 << 1), 8) /* likely */;
                }
            }
            v25 = v20 + ((int64_t)(int32_t)local_120 << 1);
            *(uint64_u *)v25 = v12->f0x0_64;
            *(uint32_u *)(v25 + 8) = v12->f0x8_32;
            *(uint16_u *)(v25 + 12) = v12->f0xc_16;
            local_f0 = (uint64_t)v20;
            local_138 = 0;
            *(uint32_u *)local_e8 = v23;
            *(uint32_u *)&local_e8[4] = v19;
            *(uint64_u *)local_130 = 0;
            v26 = v10 | 3;
            local_128 = v26;
            *(uint64_u *)local_100 = 0;
            if (v12 != NULL) {
                sub_140324820(v12) /* likely */;
                local_108 = 0;
            }
            *(uint64_u *)local_110 = 0;
            v27 = local_118;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_118 = 0;
            }
            local_c8 = 0;
            if (v23 == 0) {
                v28 = (void *)&g_141a682c0;
            } else {
                if (v20 == NULL) {
                    local_40 = 0;
                    v29 = 0;
                    goto L_b29;
                }
                v28 = v20;
            }
            v30 = lstrlenW(v28) /* likely */;
            v31 = (v30 << 1) + 2;
            if (v31 < 129) {
                v29 = (uint64_t)local_c4;
            } else {
                v29 = sub_14038f5c0(v31) /* likely */;
            }
            memset(v29, 0, v31) /* likely */;
            WideCharToMultiByte(local_c8, 0, v28, (uint32_t)v30, v29, v31, 0, 0) /* likely */;
            local_40 = v29;
        L_b29:
            v32 = ((fn_t)local_d8)(local_e0, v29) /* likely */;
            v33 = (void *)local_f8;
            *(uint64_u *)(g_14250bf60 + (uint64_t)v33) = v32;
            v34 = (void *)local_40;
            if (v34 != NULL) {
                *(uint8_t *)v34 = 0;
                if (local_40 != (uint64_t)local_c4) {
                    sub_14038f780();
                }
            }
            v35 = v26 & 0xfffffffe;
            local_128 = v35;
            *(uint64_u *)local_e8 = 0;
            if (v20 != NULL) {
                sub_140324820(v20) /* likely */;
                local_f0 = 0;
            }
            v9 = v33 + 8;
            local_f8 = (uint64_t)v9;
            v10 = v35;
        } while ((int64_t)v9 < 80);
        v36 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bfb0 = VCALL(v36, 15)(v36, *(uint64_u *)&g_142381fe0) /* likely */;
        v37 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bfb8 = VCALL(v37, 15)(v37, *(uint64_u *)&g_142381fe8) /* likely */;
        v38 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bfc0 = VCALL(v38, 15)(v38, *(uint64_u *)&g_142381ff0) /* likely */;
        v39 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
        *(uint64_u *)&g_14250bfc8 = VCALL(v39, 15)(v39, *(uint64_u *)&g_142381ff8) /* likely */;
        sub_140d30d90();
        sub_140d2dad0(&g_14250df30, local_d0);
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to initialize Steamworks Input API") /* likely */;
    }
    return;
}
