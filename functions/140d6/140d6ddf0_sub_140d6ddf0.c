/* sub_140d6ddf0 @ 0x140d6ddf0
 * 376 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6de20 sub_140d6f780
 *   0x140d6de80 sub_140324c10
 *   0x140d6de9e memcpy (import)
 *   0x140d6deae sub_14038f5c0
 *   0x140d6df01 sub_140324c10
 *   0x140d6df1f memcpy (import)
 *   0x140d6df35 sub_140d8c000
 *   0x140d6df4a sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d778 g_141e2d778 stored
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: void sub_140d6ddf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6ddf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d6ddf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ddf0_1) == 12, "");

struct s_140d6ddf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ddf0_0) == 1008, "");

struct s_140d6ddf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ddf0_32) == 88, "");

struct class_141e2d778; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32 */

// 0x140d6ddf0 sub_140d6ddf0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140d6ddf0(struct s_140d6ddf0_0 *a1, struct s_140d6ddf0_1 *a2)
{
    uint64_t v1, v5, v8, v9, v11;
    void *v2;
    int32_t v3, v4, v7, v10;
    struct class_141e2d778 *v6;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[56];
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint64_u *)&g_14250f700 == 0) {
        return;
    }
    v1 = sub_140d6f780(a1->f0x3e8_64, a2);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14250f700 + 80);
    shadow_2 = (uint64_t)local_58;
    local_70 = (uint64_t)a1;
    shadow_3 = (uint64_t)&local_68;
    v3 = a2->f0x8_32;
    local_68 = 0;
    *(uint32_u *)local_60 = v3;
    *(uint32_u *)&local_60[4] = v3;
    if (v3 < 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_68 = v5;
        v4 = *(uint32_u *)local_60;
    }
    if (v4 != 0) {
        memcpy(v5, a2->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    local_20 = 0;
    v6 = (struct class_141e2d778 *)sub_14038f5c0(32) /* likely */;
    shadow_3 = (uint64_t)v6;
    v6->vt = (void *)&g_141e2d778;
    v6->f0x8_64 = local_70;
    local_78 = (uint64_t)&v6->f0x10_64;
    v7 = *(uint32_u *)local_60;
    v6->f0x10_64 = 0;
    v6->f0x18_32 = v7;
    v6->f0x1c_32 = v7;
    v8 = v6->f0x10_64;
    if (v8 != 0 || v7 >= 1) {
        v9 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        v6->f0x10_64 = v9;
    } else {
        v9 = 0;
    }
    v10 = v6->f0x18_32;
    if (v10 != 0) {
        memcpy(v9, local_68, (int64_t)v10 << 1) /* likely */;
    }
    local_20 = (uint64_t)v6;
    sub_140d8c000(v2, v1, local_58);
    *(uint64_u *)local_60 = 0;
    v11 = local_68;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
