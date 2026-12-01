/* sub_1403b74c0 @ 0x1403b74c0
 * 1364 bytes, 60 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc530
 * calls:
 *   0x1403b74f1 _wcsicmp (import)
 *   0x1403b7510 wcslen (import)
 *   0x1403b7539 sub_140324c10
 *   0x1403b7555 memcpy (import)
 *   0x1403b7563 sub_1402dc290
 *   0x1403b7571 sub_140324820
 *   0x1403b7596 wcscpy_s (import)
 *   0x1403b75ba sub_140395e10
 *   0x1403b75d8 wcscpy_s (import)
 *   0x1403b75fc sub_140395e10
 *   0x1403b7616 sub_140324820
 *   0x1403b7642 sub_140324820
 *   0x1403b7660 wcscpy_s (import)
 *   0x1403b7684 sub_140395e10
 *   0x1403b769e sub_140324820
 *   0x1403b76ca sub_140324820
 *   0x1403b76e8 wcscpy_s (import)
 *   0x1403b770c sub_140395e10
 *   0x1403b7726 sub_140324820
 *   0x1403b7752 sub_140324820
 *   0x1403b7770 wcscpy_s (import)
 *   0x1403b7794 sub_140395e10
 *   0x1403b77ae sub_140324820
 *   0x1403b77da sub_140324820
 *   0x1403b77f8 wcscpy_s (import)
 *   0x1403b7808 sub_1402dbf50
 *   0x1403b783f sub_140300bd0
 *   0x1403b7885 (indirect)
 *   0x1403b78cf sub_14038f5c0
 *   0x1403b793c class_141b5e8a8::class_141b5e8a8
 *   0x1403b794d sub_1402dbf50
 *   0x1403b795c sub_1402dbf50
 *   0x1403b796a sub_14033a060
 *   0x1403b79d7 sub_140324820
 *   0x1403b79ed sub_140324820
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b6d268 u"Core"
 *   0x141b6d278 u"None"
 *   0x141b6d288 u"True"
 *   0x141b6d298 u"False"
 *   0x141b6d2a8 u"Yes"
 *   0x141b6d2b0 u"No"
 *   0x141b6d2d2 u"Object"
 *   0x1422b1190 u"True"
 *   0x1422b1210 u"False"
 *   0x1422b1290 u"Yes"
 *   0x1422b1310 u"No"
 *   0x1422b1390 u"None"
 *   0x1422b50e0 u"INT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_1403b74c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b74c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b74c0_32) == 16, "");

struct s_1403b74c0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b74c0_33) == 16, "");

struct s_1403b74c0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b74c0_34) == 16, "");

struct s_1403b74c0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403b74c0_35) == 16, "");

struct s_1403b74c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b74c0_36) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b74c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b74c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b74c0_37) == 88, "");

struct s_1403b74c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b74c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b74c0_38) == 136, "");

// 0x1403b74c0 sub_1403b74c0 (1364 bytes)
// likely: that there is no result (heuristic)
void sub_1403b74c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v15, v22, v26, v29, v30;
    struct s_1403b74c0_32 *v3;
    struct s_1403b74c0_33 *v6;
    struct s_1403b74c0_34 *v9;
    struct s_1403b74c0_35 *v12;
    void *v16, *v18, *v19, *v20;
    int32_t v17, v21;
    struct s_1403b74c0_36 *v23;
    struct class_141b5e8a8 *v24;
    struct class_141b5e8a8 *v25;
    struct s_14033a060_1 *v27;
    struct s_1403b74c0_38 *v28;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)_wcsicmp(a1, &g_1422b50e0) /* likely */ == 0) {
        return;
    }
    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a1) /* likely */ + 1);
    }
    local_48 = 0;
    *(uint32_u *)local_40 = v1;
    *(uint32_u *)&local_40[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_48 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a1, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    sub_1402dc290(&local_48, &local_58);
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    wcscpy_s(&g_1422b50e0, 64, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
    sub_140395e10(&local_68, u"None", u"Core", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    wcscpy_s(&g_1422b1390, 64, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    v3 = (struct s_1403b74c0_32 *)sub_140395e10(&local_48, u"True", u"Core", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    if ((void *)&local_68 != v3) {
        v4 = local_68;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        local_68 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        *(uint32_u *)local_60 = v3->f0x8_32;
        *(uint32_u *)&local_60[4] = v3->f0xc_32;
        v3->f0x8_64 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v5 = local_48;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    wcscpy_s(&g_1422b1190, 64, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    v6 = (struct s_1403b74c0_33 *)sub_140395e10(&local_48, u"False", u"Core", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    if ((void *)&local_68 != v6) {
        v7 = local_68;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        local_68 = v6->f0x0_64;
        v6->f0x0_64 = 0;
        *(uint32_u *)local_60 = v6->f0x8_32;
        *(uint32_u *)&local_60[4] = v6->f0xc_32;
        v6->f0x8_64 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v8 = local_48;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    wcscpy_s(&g_1422b1210, 64, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    v9 = (struct s_1403b74c0_34 *)sub_140395e10(&local_48, u"Yes", u"Core", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    if ((void *)&local_68 != v9) {
        v10 = local_68;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        local_68 = v9->f0x0_64;
        v9->f0x0_64 = 0;
        *(uint32_u *)local_60 = v9->f0x8_32;
        *(uint32_u *)&local_60[4] = v9->f0xc_32;
        v9->f0x8_64 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    wcscpy_s(&g_1422b1290, 64, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    v12 = (struct s_1403b74c0_35 *)sub_140395e10(&local_48, u"No", u"Core", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    if ((void *)&local_68 != v12) {
        v13 = local_68;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        local_68 = v12->f0x0_64;
        v12->f0x0_64 = 0;
        *(uint32_u *)local_60 = v12->f0x8_32;
        *(uint32_u *)&local_60[4] = v12->f0xc_32;
        v12->f0x8_64 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v14 = local_48;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    wcscpy_s(&g_1422b1310, 64, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    if (a2 == 1) {
        local_48 = sub_1402dbf50();
        *(uint32_u *)local_40 = 0xffffffff;
        local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v15 = local_38;
        v16 = (void *)local_48;
        v17 = *(uint32_u *)local_40;
        v18 = *(ptr_u *)&g_1424f1f60;
        v19 = (void *)__clobbered_rdx;
        for (;;) {
        break_b37:
            if (v17 < 0) break;
            if (v17 >= *(int32_u *)&g_1424f1f68) break;
            v20 = *(ptr_u *)(v18 + ((int64_t)v17 << 3));
            VCALL(v20, 36)(v20, v19, v18) /* likely */;
            v18 = *(ptr_u *)&g_1424f1f60;
            v19 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v21 = v17 + 1;
                if (v21 >= *(int32_u *)&g_1424f1f68) {
                    v17 = v21;
                    break;
                }
                v22 = (int64_t)v21 << 3;
                v23 = *(ptr_u *)(v18 + v22);
                if (v23 == NULL || (v23->f0x10_64 & v15) != 0) {
                    v17 = v21;
                    continue;
                }
                if (v19 == NULL) {
                    v24 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_2 = (uint64_t)v24;
                    if (v24 == NULL) {
                        v25 = NULL;
                    } else {
                        v25 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v24, 0, 96, 257, 0, u"Object", u"Core", u"Engine", 0x408408400004000, class_141b72ed8__ctor_4, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_142471e78 = v25;
                    v26 = sub_1402dbf50();
                    v27 = *(ptr_u *)&g_142471e78;
                    sub_14033a060(sub_1402dbf50(), v27, v26);
                    v19 = *(ptr_u *)&g_142471e78;
                    v18 = *(ptr_u *)&g_1424f1f60;
                }
                if (v16 == v19 || v16 == NULL) {
                    v17 = v21;
                    break;
                }
                v28 = *(ptr_u *)(*(uint64_u *)(v18 + v22) + 80);
                if (v28 == NULL) {
                    v17 = v21;
                    continue;
                }
                for (;;) {
                    if (v28 == v16) {
                        v17 = v21;
                        goto break_b37;
                    }
                    v28 = (struct s_1403b74c0_38 *)v28->f0x80_64;
                    if (v28 == NULL) {
                        v17 = v21;
                        break;
                    }
                }
            }
        }
    }
    *(uint64_u *)local_60 = 0;
    v29 = local_68;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v30 = local_58;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
