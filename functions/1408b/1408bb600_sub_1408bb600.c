/* sub_1408bb600 @ 0x1408bb600
 * 655 bytes, 27 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bb669 sub_140324c10
 *   0x1408bb68e sub_1402d7bd0
 *   0x1408bb6b3 sub_140324c10
 *   0x1408bb6cc memset (import)
 *   0x1408bb722 sub_14038f5c0
 *   0x1408bb796 class_141b5e8a8::class_141b5e8a8
 *   0x1408bb7bd sub_1403ad9a0
 *   0x1408bb7c9 sub_1403ae6f0
 *   0x1408bb7eb sub_1403ad9a0
 *   0x1408bb7f7 sub_1403ae6f0
 *   0x1408bb809 sub_14033a060
 *   0x1408bb83c sub_1403b7ad0
 *   0x1408bb855 class_141cd73a0::class_141cd73a0
 *   0x1408bb86a sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cd6372 u"ShadowMap1D"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff658 g_1424ff658 read|write 8
 * interface:
 *   signature: i64@rax sub_1408bb600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1408bb600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb600_1) == 12, "");

struct s_1408bb600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b7ad0_1 * */
    uint8_t _pad_0x48[80];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bb600_0) == 160, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141cd73a0; /* likely: a class, its layout is in types.h */

// 0x1408bb600 sub_1408bb600 (655 bytes)
// likely: the result (heuristic)
uint64_t sub_1408bb600(struct s_1408bb600_0 *a1, struct s_1408bb600_1 *a2, struct s_1403b7ad0_1 *a3)
{
    int32_t v1;
    void *v2, *v4, *v12, *v13;
    int64_t v3, v7;
    uint64_t v5, v6, v8;
    struct s_1403b7ad0_0 *v9;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v11;
    struct class_141cd73a0 *v14;
    struct class_141cd73a0 *v15;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return 0;
    }
    if (a3 == NULL) {
        a3 = (struct s_1403b7ad0_1 *)a1->f0x40_64;
    }
    v1 = a2->f0x8_32;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    if (v1 == 0) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        *(uint32_u *)&local_38[4] = v1;
        if (v1 < 1) {
            v2 = NULL;
            v3 = (uint32_t)v1;
            v4 = NULL;
        } else {
            v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
            local_40 = (uint64_t)v2;
            v3 = (uint32_t)v1;
            v4 = v2;
        }
    }
    *(uint32_u *)local_38 = v1;
    if (v1 > (int32_t)v3) {
        v5 = sub_1402d7bd0((uint32_t)v1, v3, 4);
        *(uint32_u *)&local_38[4] = v5;
        if (v2 != NULL || (int32_t)v5 >= 1) {
            v2 = (void *)sub_140324c10(v2, (uint32_t)(v5 << 2), 8) /* likely */;
            local_40 = (uint64_t)v2;
            v4 = v2;
        } else {
            v2 = NULL;
        }
    }
    memset(v2, 0, (int64_t)v1 << 2) /* likely */;
    if (v1 >= 1) {
        v6 = 0;
        v7 = (uint32_t)v1;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(a1->f0x98_64 + ((int64_t)*(int32_u *)(v6 + a2->f0x0_64) << 2));
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    shadow_3 = 0;
    v8 = *(uint64_u *)&g_1423b8e68;
    v9 = *(ptr_u *)&g_1424ff658;
    if (v9 == NULL) {
        v10 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v10, 0, 200, 0x10000000, 0, u"ShadowMap1D", u"Engine", u"Engine", 0x408408400004000, class_141cd73a0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile, v10) /* likely */;
        }
        *(ptr_u *)&g_1424ff658 = v11;
        v12 = *(ptr_u *)&g_142471e78;
        if (v12 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v12 = *(ptr_u *)&g_142471e78;
            v11 = *(ptr_u *)&g_1424ff658;
        }
        if (v12 != NULL) {
            v13 = v12;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v13 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v13, v11, v12);
        v9 = *(ptr_u *)&g_1424ff658;
    }
    v14 = (struct class_141cd73a0 *)sub_1403b7ad0(v9, a3, shadow_3, 0, 0, v8, 0, 0, 0);
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct class_141cd73a0 *)class_141cd73a0__ctor(v14, (void *)a1 + 176, &local_40);
        v4 = (void *)local_40;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return (uint64_t)v15;
}
