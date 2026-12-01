/* class_141e4b8f0::vf16 @ 0x14033d620
 * name: class_141e4b8f0::vf16 (vtable); C name class_141e4b8f0__vf16
 * 897 bytes, 43 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8fc0
 * calls:
 *   0x14033d656 wcslen (import)
 *   0x14033d681 sub_140324c10
 *   0x14033d69e memcpy (import)
 *   0x14033d6af sub_140334bb0
 *   0x14033d6bf sub_140324820
 *   0x14033d6e3 QueryPerformanceCounter (import)
 *   0x14033d713 Sleep (import)
 *   0x14033d729 QueryPerformanceCounter (import)
 *   0x14033d76d sub_1403963c0
 *   0x14033d77d sub_1403939e0
 *   0x14033d78f sub_14038f5c0
 *   0x14033d878 wcslen (import)
 *   0x14033d89e sub_140324c10
 *   0x14033d8ba memcpy (import)
 *   0x14033d8d1 sub_14038f5c0
 *   0x14033d8fc class_141a8c6a0::class_141a8c6a0
 *   0x14033d91a wcslen (import)
 *   0x14033d942 sub_140324c10
 *   0x14033d95f memcpy (import)
 *   0x14033d971 sub_14033f2f0
 *   0x14033d97f sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5bf60 u"Waited %.3f sec for async package '%s' to complete caching."
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c7b8 g_141a8c7b8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423de430 g_1423de430 arg
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141e4b8f0 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 * interface:
 *   signature: i64@rax class_141e4b8f0__vf16(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033d620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_99 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d620_1) == 16, "");

struct s_14033d620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d620_32) == 20, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8c7b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, f0x5c_64, … (29 in all) */

struct class_141a8c6a0; /* likely: a class, its layout is in types.h */

// 0x14033d620 class_141e4b8f0__vf16 (897 bytes)
// likely: the result (heuristic)
struct s_14033d620_1 *class_141e4b8f0__vf16(uint64_t a1, struct s_14033d620_1 *a2, void *a3)
{
    bool v1;
    uint64_t v2, v3, v7, v11, v12, v14, v16, v17;
    struct s_14033d620_32 *v4;
    double v5;
    uint32_t v6, v8;
    struct class_141a8c6a0 *v9;
    struct class_141a8c7b8 *v10;
    int32_t v13, v15;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0;
    v1 = a3 == NULL;
    if (v1 || *(uint16_u *)a3 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v2;
    local_3c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_48 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a3, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v4 = (struct s_14033d620_32 *)sub_140334bb0(&g_1423de430, &local_48);
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v4 == NULL) {
        return a2;
    }
    if (*(uint32_u *)v4->f0x0_64 != 0) {
        QueryPerformanceCounter(&shadow_1) /* likely */;
        v5 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v6 = *(uint32_u *)v4->f0x0_64;
        if (v6 != 0) {
            v7 = v6;
            do {
                Sleep(v7) /* likely */;
                v8 = *(uint32_u *)v4->f0x0_64;
                v7 = v8;
            } while (v8 != 0);
        }
        QueryPerformanceCounter(&shadow_1) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Waited %.3f sec for async package '%s' to complete caching.", (uint64_t)v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v5))), a3) /* likely */;
    }
    if ((uint32_t)sub_1403939e0(a3, 0, 1) == 0) {
        v9 = (struct class_141a8c6a0 *)sub_14038f5c0(176) /* likely */;
        shadow_1 = (uint64_t)v9;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct class_141a8c7b8 *)class_141a8c6a0__ctor(v9, v4->f0x8_64, (int64_t)(int32_t)v4->f0x10_32, 1, 1);
        }
    } else {
        v10 = (struct class_141a8c7b8 *)sub_14038f5c0(200) /* likely */;
        shadow_1 = (uint64_t)v10;
        if (v10 != NULL) {
            v11 = (int32_t)v4->f0x10_32;
            v12 = v4->f0x8_64;
            v10->vt = (void *)&g_141a681c8;
            v10->f0x8_32 = *(uint32_u *)&g_1422b5170;
            v10->f0xc_32 = 0;
            v10->f0x10_32 = *(uint32_u *)&g_1422b5178;
            v10->f0x14_32 = *(uint32_u *)&g_1424f20d8;
            v10->f0x1c_64 = 0;
            v10->f0x24_64 = 0;
            v10->f0x3c_64 = 0;
            v10->f0x30_32 = 1;
            v10->f0x34_32 = 1;
            v10->f0x38_32 = 1;
            v10->f0x44_64 = 0;
            v10->f0x4c_64 = 0;
            v10->f0x54_64 = 0;
            v10->f0x5c_64 = 0;
            v10->f0x64_64 = 1;
            v10->f0x6c_64 = 0;
            v10->f0x74_64 = 0;
            v10->f0x7c_64 = 0;
            v10->f0x84_64 = 0;
            v10->f0x90_64 = v12;
            v10->f0x98_64 = 0;
            v10->f0xa0_64 = v11;
            v10->f0xa8_32 = 1;
            v10->f0x18_32 = 1;
            v10->f0x2c_32 = 1;
            v10->vt = (void *)&g_141a8c7b8;
            shadow_2 = (uint64_t)&v10->f0xb0_64;
            if (v1 || *(uint16_u *)a3 == 0) {
                v13 = 0;
            } else {
                v13 = (uint32_t)(wcslen(a3, v12, v11) /* likely */ + 1);
            }
            v10->f0xb0_64 = 0;
            v10->f0xb8_32 = v13;
            v10->f0xbc_32 = v13;
            if (v13 < 1) {
                v14 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                v10->f0xb0_64 = v14;
            }
            v15 = v10->f0xb8_32;
            if (v15 != 0) {
                memcpy(v14, a3, (int64_t)v15 << 1) /* likely */;
            }
            v10->f0xc0_32 = 0;
        }
    }
    a2->f0x0_64 = (uint64_t)v10;
    if (v1 || *(uint16_u *)a3 == 0) {
        v16 = 0;
    } else {
        v16 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v16;
    local_3c = v16;
    if ((int32_t)v16 < 1) {
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_48 = v17;
    }
    if ((uint32_t)v16 != 0) {
        memcpy(v17, a3, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    sub_14033f2f0(&g_1423de430, &local_48);
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return a2;
}
