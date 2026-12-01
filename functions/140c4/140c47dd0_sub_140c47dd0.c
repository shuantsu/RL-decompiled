/* sub_140c47dd0 @ 0x140c47dd0
 * 915 bytes, 35 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df380
 * calls:
 *   0x140c47e05 sub_140c1ab70
 *   0x140c47e4b sub_140942d80
 *   0x140c47e80 sub_140c3cc10
 *   0x140c47eac sub_1402d2af0
 *   0x140c47ec0 (indirect)
 *   0x140c47ede sub_14038f780
 *   0x140c47ef4 (indirect)
 *   0x140c47f00 sub_14038f5c0
 *   0x140c47f12 sub_140bdae70
 *   0x140c47f24 sub_14038f5c0
 *   0x140c47f4f sub_140bdacb0
 *   0x140c47f7a sub_1402d3fe0
 *   0x140c47f8b sub_1402d3fe0
 *   0x140c47fa6 sub_1402d3fe0
 *   0x140c47fb6 sub_1402d2910
 *   0x140c47fc6 sub_1402d3fe0
 *   0x140c47fec QueryPerformanceCounter (import)
 *   0x140c48014 sub_140c38d80
 *   0x140c4802e sub_140396550
 *   0x140c48057 sub_1402d7bd0
 *   0x140c4807f sub_140324c10
 *   0x140c480a5 sub_140324820
 *   0x140c480bc sub_140324820
 *   0x140c480c9 sub_1402d35a0
 *   0x140c480dc sub_140324820
 *   0x140c480f5 sub_140324820
 *   0x140c4810e sub_140324820
 *   0x140c48134 sub_140396550
 *   0x140c48143 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7b860 u"FHttpDownload::DownloadUrl: Can't write to a NULL archive"
 *   0x141d825d0 u"No URL configured for upload type (%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c47dd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c47dd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c47dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47dd0_0) == 160, "");

struct s_140c47dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47dd0_32) == 28, "");

struct s_140c47dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47dd0_33) == 88, "");

struct s_140c47dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47dd0_34) == 144, "");

struct s_140bdae70_0; /* likely: accessed elsewhere (types.h) */

struct s_140c47dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140c47dd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47dd0_35) == 144, "");

struct s_140c47dd0_36 { /* likely: the fields this function accesses */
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
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47dd0_36) == 464, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c47dd0 sub_140c47dd0 (915 bytes)
// likely: the result (heuristic)
int32_t sub_140c47dd0(struct s_140c47dd0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140c47dd0_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v16, v17, v18, v19, v20, v21, v22;
    struct s_140c47dd0_34 *v8;
    void *v9;
    struct s_140bdae70_0 *v10;
    struct s_140c47dd0_35 *v11;
    struct s_140c47dd0_36 *v12;
    int32_t v13, v14, v15;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[4];
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = (struct s_140c47dd0_32 *)sub_140c1ab70(a1, 3);
    if (v1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"No URL configured for upload type (%d)", 3) /* likely */;
        return 0;
    }
    v2 = v1->f0x10_32;
    v3 = v2 == 0;
    if ((v3 ? 0 : v2 - 1) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"No URL configured for upload type (%d)", 3) /* likely */;
        return 0;
    }
    if (v3) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v1->f0x8_64;
    }
    sub_140942d80(&local_148, 0, v4, 0);
    v5 = *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0;
    *(uint128_u *)local_e8 = 0;
    *(uint16_u *)local_e8 = 2;
    *(uint32_u *)local_168 = 0;
    sub_140c3cc10(local_e8, v5, local_168);
    if (*(uint32_u *)local_168 != 0) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 80);
        v8 = (struct s_140c47dd0_34 *)sub_1402d2af0(local_d8, *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
        v6 = ((fn_t)v7)(*(uint64_u *)&g_14250ade0, v8->f0x88_64) /* likely */;
        v9 = (void *)local_50;
        if (v9 != NULL) {
            *(uint8_t *)v9 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
    }
    VCALL(a1, 83)(a1, &local_160, a2, a3) /* likely */;
    v10 = (struct s_140bdae70_0 *)sub_14038f5c0(152) /* likely */;
    *(ptr_u *)local_168 = v10;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140c47dd0_35 *)sub_140bdae70(v10);
    }
    v12 = (struct s_140c47dd0_36 *)sub_14038f5c0(464) /* likely */;
    *(ptr_u *)local_168 = v12;
    if (v12 != NULL) {
        sub_140bdacb0(v12, v1->f0x18_32, &local_160, v6, 1);
        v12->f0x1c8_64 = 0;
    }
    v11->f0x88_64 = (uint64_t)v12;
    v12->f0x28_32 = v12->f0x24_32;
    v12->f0x48_32 = 0;
    sub_1402d3fe0((void *)v12 + 112, &local_148);
    sub_1402d3fe0((void *)v12 + 128, &local_138);
    v12->f0x90_32 = local_128;
    sub_1402d3fe0((void *)v12 + 152, &local_120);
    sub_1402d2910((void *)v12 + 168, local_110);
    sub_1402d3fe0((void *)v12 + 184, &local_100);
    v12->f0xc8_32 = local_f0;
    v12->f0xd0_64 = (uint64_t)v12 + 280;
    if ((uint64_t)v12 == 0xfffffffffffffee8) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::DownloadUrl: Can't write to a NULL archive") /* likely */;
        v12->f0x2c_32 = 0;
    } else {
        QueryPerformanceCounter(local_168) /* likely */;
        v12->f0x68_f64 = (double)*(int64_u *)local_168 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        sub_140c38d80(v12);
    }
    v13 = a1->f0x98_32;
    v14 = v13 + 1;
    a1->f0x98_32 = v14;
    v15 = a1->f0x9c_32;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
        a1->f0x9c_32 = v16;
        v17 = a1->f0x90_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x90_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x90_64 + ((int64_t)v13 << 3)) = v11;
    local_158 = 0;
    v18 = local_160;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_160 = 0;
    }
    local_f8 = 0;
    v19 = local_100;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_100 = 0;
    }
    sub_1402d35a0(local_110);
    local_118 = 0;
    v20 = local_120;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_120 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v21 = local_138;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_138 = 0;
    }
    local_140 = 0;
    v22 = local_148;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return 1;
}
