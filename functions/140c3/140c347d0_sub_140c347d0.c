/* sub_140c347d0 @ 0x140c347d0
 * 1039 bytes, 49 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c34856 sub_140467610
 *   0x140c34866 sub_140c46840
 *   0x140c3487e __security_check_cookie
 *   0x140c348ef sub_140942d80
 *   0x140c34927 sub_140c3cc10
 *   0x140c34953 sub_1402d2af0
 *   0x140c34967 (indirect)
 *   0x140c34985 sub_14038f780
 *   0x140c34995 sub_1403e3320
 *   0x140c349b5 _wcsicmp (import)
 *   0x140c349dc sub_140324820
 *   0x140c349e2 sub_14039fd60
 *   0x140c349ef sub_1403e3320
 *   0x140c349fe sub_1403a02e0
 *   0x140c34a1e sub_140398300
 *   0x140c34a33 sub_140324820
 *   0x140c34a42 sub_14038f5c0
 *   0x140c34a69 sub_140bdacb0
 *   0x140c34a97 sub_1402d3fe0
 *   0x140c34aa8 sub_1402d3fe0
 *   0x140c34ac1 sub_1402d3fe0
 *   0x140c34ad1 sub_1402d2910
 *   0x140c34ae1 sub_1402d3fe0
 *   0x140c34b07 QueryPerformanceCounter (import)
 *   0x140c34b2f sub_140c38d80
 *   0x140c34b49 sub_140396550
 *   0x140c34b6d sub_140324820
 *   0x140c34b84 sub_140324820
 *   0x140c34b91 sub_1402d35a0
 *   0x140c34ba3 sub_140324820
 *   0x140c34bbb sub_140324820
 *   0x140c34bd4 sub_140324820
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7b860 u"FHttpDownload::DownloadUrl: Can't write to a NULL archive"
 *   0x141d82c08 u"INT"
 *   0x141d82c10 u"TitleID=%d&Localization=%s&PlatformID=%d&bIsUnicode=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c347d0(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c347d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c347d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c347d0_0) == 164, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140c347d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c347d0_32) == 88, "");

struct s_140c347d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c347d0_33) == 144, "");

struct s_140c347d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c347d0_34) == 12, "");

struct s_140c347d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c347d0_35) == 12, "");

struct s_140c347d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[52];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[240];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c347d0_36) == 464, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c347d0 sub_140c347d0 (1039 bytes)
// likely: the result (heuristic)
int32_t sub_140c347d0(struct s_140c347d0_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v32;
    uint32_t v2, v7, v18;
    void *v3, *v4, *v9, *v16;
    uint64_t v5, v6, v11, v12, v13, v14, v20, v21, v22, v24, v25, v27, v28, v29, v30, v31;
    bool v8;
    uint8_t v10, v17;
    struct s_140c347d0_33 *v15;
    struct s_140c347d0_34 *v19;
    struct s_140c347d0_35 *v23;
    struct s_140c347d0_36 *v26;
    uint8_t local_168[8];
    uint8_t local_160[16];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_d8[4];
    uint8_t local_d4[132];
    uint64_t local_50;

    *(uint32_u *)local_168 = 0;
    v1 = a1->f0x88_32;
    if (v1 < 1) {
        v2 = 0x80004005;
    } else {
        v3 = (void *)a1->f0x80_64;
        v4 = v3 + 17;
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)v4 != a3) goto continue_140c3482a;
            v6 = v5 * 56 + (uint64_t)v3;
            if (v6 == 0) {
                v2 = 0x80004005;
                break;
            }
            v7 = *(uint32_u *)(v6 + 8);
            v8 = v7 == 0;
            if ((v8 ? 0 : v7 - 1) == 0) {
                v2 = 0x80004005;
                break;
            }
            v9 = (void *)(v6 + 16);
            v10 = *(uint8_t *)v9;
            if (v10 != 0 && v10 != 3) {
                v2 = v10 == 2 ? (uint32_t)0 : 0x80004005;
                break;
            }
            if (v8) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v6;
            }
            sub_140942d80(&local_138, 0, v11, 0);
            v12 = *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0;
            *(uint128_u *)local_160 = 0;
            *(uint16_u *)local_160 = 2;
            *(uint32_u *)local_168 = 0;
            sub_140c3cc10(local_160, v12, local_168);
            if (*(uint32_u *)local_168 != 0) {
                v13 = 0;
            } else {
                v14 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 80);
                v15 = (struct s_140c347d0_33 *)sub_1402d2af0(local_d8, *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0);
                v13 = ((fn_t)v14)(*(uint64_u *)&g_14250ade0, v15->f0x88_64) /* likely */;
                v16 = (void *)local_50;
                if (v16 != NULL) {
                    *(uint8_t *)v16 = 0;
                    if (local_50 != (uint64_t)local_d4) {
                        sub_14038f780();
                    }
                }
            }
            if ((*(uint8_t *)(v6 + 44) & 1) != 0) {
                v17 = 0;
                v18 = 1;
            } else {
                v19 = (struct s_140c347d0_34 *)sub_1403e3320(local_160);
                if (v19->f0x8_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = v19->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v20, u"INT") /* likely */ == 0) {
                    v17 = 1;
                    v18 = 0;
                } else {
                    v17 = 1;
                    v18 = 1;
                }
            }
            if ((v17 & 1) != 0) {
                *(uint64_u *)&local_160[8] = 0;
                v21 = *(uint64_u *)local_160;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
            }
            v22 = sub_14039fd60();
            v23 = (struct s_140c347d0_35 *)sub_1403e3320(local_160);
            if (v23->f0x8_32 == 0) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = v23->f0x0_64;
            }
            sub_140398300(&local_150, u"TitleID=%d&Localization=%s&PlatformID=%d&bIsUnicode=%d", (uint32_t)sub_1403a02e0(), v24, (uint32_t)v22, v18) /* likely */;
            *(uint64_u *)&local_160[8] = 0;
            v25 = *(uint64_u *)local_160;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)local_160 = 0;
            }
            v26 = (struct s_140c347d0_36 *)sub_14038f5c0(464) /* likely */;
            *(ptr_u *)local_168 = v26;
            if (v26 != NULL) {
                sub_140bdacb0(v26, *(uint32_u *)(v6 + 40), &local_150, v13, 0);
                v26->f0x1c8_32 = v18;
                v26->f0x1cc_32 = 0;
            }
            *(ptr_u *)(v6 + 48) = v26;
            v26->f0x28_32 = v26->f0x24_32;
            v26->f0x48_32 = 0;
            sub_1402d3fe0((void *)v26 + 112, &local_138);
            sub_1402d3fe0((void *)v26 + 128, &local_128);
            v26->f0x90_32 = local_118;
            sub_1402d3fe0((void *)v26 + 152, &local_110);
            sub_1402d2910((void *)v26 + 168, local_100);
            sub_1402d3fe0((void *)v26 + 184, &local_f0);
            v26->f0xc8_32 = local_e0;
            v26->f0xd0_64 = (uint64_t)v26 + 280;
            if ((uint64_t)v26 == 0xfffffffffffffee8) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::DownloadUrl: Can't write to a NULL archive") /* likely */;
                v26->f0x2c_32 = 0;
            } else {
                QueryPerformanceCounter(local_168) /* likely */;
                v26->f0x68_f64 = (double)*(int64_u *)local_168 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                sub_140c38d80(v26);
            }
            *(uint8_t *)v9 = 1;
            a1->f0xa0_32 = a1->f0xa0_32 | 1;
            local_148 = 0;
            v27 = local_150;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_150 = 0;
            }
            local_e8 = 0;
            v28 = local_f0;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_f0 = 0;
            }
            sub_1402d35a0(local_100);
            local_108 = 0;
            v29 = local_110;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                local_110 = 0;
            }
            *(uint64_u *)local_120 = 0;
            v30 = local_128;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_128 = 0;
            }
            local_130 = 0;
            v31 = local_138;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
            }
            return 1;
        continue_140c3482a:
            v32 = (uint32_t)v5 + 1;
            if (v32 >= v1) {
                v2 = 0x80004005;
                break;
            }
            v4 = v4 + 56;
            v5 = (uint32_t)v32;
        }
    }
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)local_168 = v2 == 0;
    *(uint8_t *)&local_168[4] = a3;
    sub_140c46840(a1, sub_140467610(local_160, (void *)a1 + 144), local_168) /* likely */;
    if (v2 != 0) {
        return 0;
    }
    return 1;
}
