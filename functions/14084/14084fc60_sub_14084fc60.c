/* sub_14084fc60 @ 0x14084fc60
 * 445 bytes, 16 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084fc86 TryEnterCriticalSection (import)
 *   0x14084fc97 EnterCriticalSection (import)
 *   0x14084fcb6 sub_14170eb90
 *   0x14084fcc3 sub_14170df40
 *   0x14084fcdc sub_141716b80
 *   0x14084fd0c sub_140324c10
 *   0x14084fd31 sub_1402d7bd0
 *   0x14084fd4d sub_140324c10
 *   0x14084fd62 sub_141716dc0
 *   0x14084fd9d sub_1417178e0
 *   0x14084fdb2 sub_14170f790
 *   0x14084fdc1 sub_141717030
 *   0x14084fdd3 sub_141717010
 *   0x14084fde5 sub_141717060
 *   0x14084fdf2 sub_141716d90
 *   0x14084fe04 sub_14170ee00
 *   0x14084fe11 LeaveCriticalSection (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca8548 "1.5.13"
 * globals:
 *   0x1422dcc48 g_1422dcc48 stored
 *   0x1422dcc50 g_1422dcc50 arg
 * interface:
 *   signature: void sub_14084fc60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ec2b0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14084fc60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084fc60_0) == 52, "");

struct s_14170df40_0; /* likely: accessed elsewhere (types.h) */

struct s_141716b80_0; /* likely: accessed elsewhere (types.h) */

struct s_141716dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417178e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14170e120_0; /* likely: accessed elsewhere (types.h) */

struct s_14170f790_1; /* likely: accessed elsewhere (types.h) */

struct s_14170f790_0; /* likely: accessed elsewhere (types.h) */

struct s_141717010_1; /* likely: accessed elsewhere (types.h) */

struct s_141717060_1; /* likely: accessed elsewhere (types.h) */

struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

// 0x14084fc60 sub_14084fc60 (445 bytes)
// likely: that there is no result (heuristic)
void sub_14084fc60(struct s_14084fc60_0 *a1)
{
    struct s_14170df40_0 *v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v7, v10, v11, v13, v14;
    uint32_t v4;
    void *v8, *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x8_32 != 0) {
        return;
    }
    shadow_2 = (uint64_t)&g_1422dcc48;
    if ((uint32_t)TryEnterCriticalSection(&g_1422dcc50) /* likely */ == 0) {
        EnterCriticalSection(&g_1422dcc50) /* likely */;
    }
    v1 = (struct s_14170df40_0 *)sub_14170eb90("1.5.13", a1, sub_140852970, sub_140852c60);
    shadow_0 = (uint64_t)v1;
    shadow_1 = sub_14170df40(v1);
    sub_141716b80(shadow_0, a1, sub_140852b90);
    v2 = (a1->f0x24_32 * a1->f0x28_32) << 2;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)v2) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
        }
    }
    v4 = a1->f0x8_32 + ((uint64_t)(a1->f0x28_32 * a1->f0x24_32) << 2);
    a1->f0x8_32 = v4;
    v5 = a1->f0xc_32;
    if ((int32_t)v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v5, 1);
        a1->f0xc_32 = v6;
        v7 = a1->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a1->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    v8 = (void *)sub_141716dc0(shadow_0, (int64_t)(int32_t)a1->f0x28_32 << 3);
    v9 = a1->f0x28_32;
    if (v9 >= 1) {
        v10 = (int32_t)(a1->f0x24_32 << 2);
        v11 = a1->f0x0_64;
        v12 = v8;
        v13 = (uint32_t)v9;
        do {
            *(uint64_u *)v12 = v11;
            v11 = v11 + v10;
            v12 = v12 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    sub_1417178e0(shadow_0, shadow_1, v8);
    sub_14170f790(shadow_0, shadow_1, 0, 0) /* likely */;
    a1->f0x2c_32 = (uint32_t)sub_141717030(shadow_0, shadow_1);
    a1->f0x30_32 = (uint32_t)sub_141717010(shadow_0, shadow_1);
    v14 = sub_141717060(shadow_0, shadow_1);
    sub_141716d90(shadow_0, v14);
    sub_14170ee00(&shadow_0, &shadow_1, 0);
    LeaveCriticalSection(&g_1422dcc50) /* likely */;
    return;
}
