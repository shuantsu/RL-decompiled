/* sub_140eff3c0 @ 0x140eff3c0
 * 680 bytes, 29 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f87b0
 * calls:
 *   0x140eff3ea sub_14038f5c0
 *   0x140eff426 sub_140324c10
 *   0x140eff442 memcpy (import)
 *   0x140eff477 sub_140324c10
 *   0x140eff493 memcpy (import)
 *   0x140eff4bf class_141edfcd0::class_141edfcd0
 *   0x140eff4fc sub_140324c10
 *   0x140eff519 memcpy (import)
 *   0x140eff547 sub_140324820
 *   0x140eff55d sub_140324820
 *   0x140eff571 (indirect)
 *   0x140eff595 sub_1402d7bd0
 *   0x140eff5bd sub_140324c10
 *   0x140eff5f4 sub_1402d7bd0
 *   0x140eff61a sub_140324c10
 *   0x140eff63f sub_140303d60
 *   0x140eff649 sub_14030ad50
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfd38 g_141edfd38 stored
 *   0x141ef0ac0 g_141ef0ac0 stored
 * interface:
 *   signature: void sub_140eff3c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eff3c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff3c0_3) == 12, "");

struct s_140eff3c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff3c0_2) == 12, "");

struct s_140eff3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff3c0_0) == 200, "");

struct class_141ef0ac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_32, f0x44_32, f0x48_64, f0x50_64, f0x58_8, f0x60_32, f0x68_64, f0x70_64, f0x78_64 */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140eff3c0 sub_140eff3c0 (680 bytes)
// likely: that there is no result (heuristic)
void sub_140eff3c0(struct s_140eff3c0_0 *a1, uint32_t a2, struct s_140eff3c0_2 *a3, struct s_140eff3c0_3 *a4, uint64_t a5)
{
    struct class_141ef0ac0 *v1;
    int32_t v2, v3, v5, v6, v8, v11, v14, v15, v16, v19, v20, v21, v22;
    uint64_t v4, v7, v9, v10, v12, v13, v17, v18, v23;
    void *v24;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_141ef0ac0 *)sub_14038f5c0(128) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        local_68 = (uint64_t)&local_48;
        v2 = a4->f0x8_32;
        local_48 = 0;
        *(uint32_u *)local_40 = v2;
        *(uint32_u *)&local_40[4] = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_48 = v4;
            v3 = *(uint32_u *)local_40;
        }
        if (v3 != 0) {
            memcpy(v4, a4->f0x0_64, (int64_t)v3 << 1) /* likely */;
        }
        local_60 = (uint64_t)&local_48;
        local_58 = (uint64_t)&local_38;
        v5 = a3->f0x8_32;
        local_38 = 0;
        *(uint32_u *)local_30 = v5;
        *(uint32_u *)&local_30[4] = v5;
        if (v5 < 1) {
            v6 = v5;
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_38 = v7;
            v6 = *(uint32_u *)local_30;
        }
        if (v6 != 0) {
            memcpy(v7, a3->f0x0_64, (int64_t)v6 << 1) /* likely */;
        }
        local_58 = (uint64_t)&local_38;
        v1->vt = (void *)&g_141ef0ac0;
        local_68 = (uint64_t)&v1->f0x8_64;
        class_141edfcd0__ctor((struct class_141edfcd0 *)&v1->f0x8_64, a2, &local_38, 0.0);
        v1->f0x8_64 = (uint64_t)&g_141edfd38;
        local_50 = (uint64_t)&v1->f0x38_64;
        v8 = *(uint32_u *)local_40;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = v8;
        v1->f0x44_32 = v8;
        v9 = v1->f0x38_64;
        if (v9 != 0 || v8 >= 1) {
            v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
            v1->f0x38_64 = v10;
        } else {
            v10 = 0;
        }
        v11 = v1->f0x40_32;
        if (v11 != 0) {
            memcpy(v10, local_48, (int64_t)v11 << 1) /* likely */;
        }
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_8 = 7;
        v1->f0x60_32 = 0;
        v1->f0x78_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_64 = 0;
        *(uint64_u *)local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v13 = local_48;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_48 = 0;
        }
    }
    v1->vt->vf5(v1) /* likely */;
    v14 = a1->f0xa0_32;
    v15 = v14 + 1;
    a1->f0xa0_32 = v15;
    v16 = a1->f0xa4_32;
    if (v15 > v16) {
        v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
        a1->f0xa4_32 = v17;
        v18 = a1->f0x98_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a1->f0x98_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x98_64 + ((int64_t)v14 << 3)) = v1;
    v19 = a1->f0xc0_32;
    v20 = v19 + 1;
    a1->f0xc0_32 = v20;
    v21 = a1->f0xc4_32;
    if (v20 > v21) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 32);
        a1->f0xc4_32 = v22;
        v23 = a1->f0xb8_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v23, (uint32_t)(v22 << 5), 8) /* likely */;
        }
    }
    v24 = (void *)(((int64_t)v19 << 5) + a1->f0xb8_64);
    *(uint32_u *)(v24 + 16) = 0;
    *(uint64_u *)(v24 + 24) = 0;
    sub_140303d60(v24, a5);
    sub_14030ad50(a5);
    return;
}
