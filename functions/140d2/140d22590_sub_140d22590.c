/* sub_140d22590 @ 0x140d22590
 * 565 bytes, 26 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d225f7 sub_140398300
 *   0x140d22653 sub_1403963c0
 *   0x140d22673 sub_1403c4d50
 *   0x140d226b1 sub_140324820
 *   0x140d226ed lstrlenW (import)
 *   0x140d22712 sub_14038f5c0
 *   0x140d22722 memset (import)
 *   0x140d22747 WideCharToMultiByte (import)
 *   0x140d2276a (indirect)
 *   0x140d22789 sub_14038f780
 *   0x140d2279d sub_140324820
 *   0x140d227ac __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e126a8 u"Achievement_%u"
 *   0x141e126d0 u"DisplayAchievementProgress: AchievementId '%i' not found in ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i32@rax sub_140d22590(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d22590_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d22590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* pointer */
    uint32_t f0x918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d22590_0) == 2332, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d22590_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d22590_32) == 16, "");

struct s_140d22590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d22590_33) == 112, "");

// 0x140d22590 sub_140d22590 (565 bytes)
// likely: the result (heuristic)
int32_t sub_140d22590(struct s_140d22590_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v10, v12, v15, v16, v17, v18, v20;
    uint32_t v2, v9, v11, v13, v19;
    int32_t v3, v6;
    void *v4, *v5, *v14, *v21;
    int64_t v7;
    struct s_140d22590_32 *v8;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint8_t local_e4[132];
    uint64_t local_60;

    local_f8 = a4;
    local_f4 = a3;
    v1 = a2;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        v2 = 0;
        return v2;
    }
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v3 = a1->f0x918_32;
    if (v3 != 0) {
        if (v3 < 1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"DisplayAchievementProgress: AchievementId '%i' not found in AchievementMappings list", v1) /* likely */;
            return 0;
        }
        v4 = (void *)a1->f0x910_64;
        v5 = v4;
        v6 = 0;
        v7 = 0;
        while (*(uint32_u *)v5 != a2) {
            v7 = v7 + 1;
            if (v7 >= v3) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"DisplayAchievementProgress: AchievementId '%i' not found in AchievementMappings list", v1) /* likely */;
                return 0;
            }
            v5 = v5 + 28;
            v6 = v6 + 1;
        }
        v8 = (struct s_140d22590_32 *)sub_1403c4d50(v4 + 4 + (int64_t)v6 * 28, &local_118);
        if ((void *)&local_108 == v8) {
            v9 = 0;
            v10 = 0;
        } else {
            v10 = v8->f0x0_64;
            local_108 = v10;
            v8->f0x0_64 = 0;
            v11 = v8->f0x8_32;
            *(uint32_u *)local_100 = v11;
            *(uint32_u *)&local_100[4] = v8->f0xc_32;
            v8->f0x8_64 = 0;
            v9 = v11;
        }
        *(uint64_u *)local_110 = 0;
        v12 = local_118;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    } else {
        sub_140398300(&local_118, u"Achievement_%u", v1) /* likely */;
        v10 = local_118;
        local_108 = v10;
        v13 = *(uint32_u *)local_110;
        *(uint32_u *)local_100 = v13;
        *(uint32_u *)&local_100[4] = *(uint32_u *)&local_110[4];
        v9 = v13;
    }
    v14 = *(ptr_u *)&g_14250dd48;
    v15 = *(uint64_u *)(*(uint64_u *)v14 + 104);
    local_118 = v15;
    local_e8 = 0;
    if (v9 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        if (v10 == 0) {
            local_60 = 0;
            v17 = 0;
            goto L_b19;
        }
        v16 = v10;
    }
    v18 = lstrlenW(v16) /* likely */;
    v19 = (v18 << 1) + 2;
    if (v19 < 129) {
        v17 = (uint64_t)local_e4;
    } else {
        v17 = sub_14038f5c0(v19) /* likely */;
    }
    memset(v17, 0, v19) /* likely */;
    WideCharToMultiByte(local_e8, 0, v16, (uint32_t)v18, v17, v19, 0, 0) /* likely */;
    local_60 = v17;
    v15 = local_118;
    v14 = *(ptr_u *)&g_14250dd48;
L_b19:
    v20 = ((fn_t)v15)(v14, v17, local_f4, local_f8) /* likely */;
    v21 = (void *)local_60;
    if (v21 != NULL) {
        *(uint8_t *)v21 = 0;
        if (local_60 != (uint64_t)local_e4) {
            sub_14038f780();
        }
    }
    v2 = (uint8_t)v20 != 0;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v2;
}
