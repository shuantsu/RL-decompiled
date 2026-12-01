/* sub_140e4d140 @ 0x140e4d140
 * 467 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4d166 sub_1403a3420
 *   0x140e4d185 sub_1402d7bd0
 *   0x140e4d1a1 sub_140324c10
 *   0x140e4d1b3 memmove (import)
 *   0x140e4d24b sub_1402f60d0
 *   0x140e4d27c sub_1402f60d0
 *   0x140e4d283 (indirect)
 *   0x140e4d2a1 sub_1402f60d0
 *   0x140e4d2a8 (indirect)
 *   0x140e4d2c6 sub_1402f60d0
 *   0x140e4d2cd (indirect)
 *   0x140e4d2eb sub_1402f60d0
 *   0x140e4d2fa (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140e4d140(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140e4d140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d140_0) == 16, "");

struct s_140e4d140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d140_32) == 16, "");

// 0x140e4d140 sub_140e4d140 (467 bytes)
// likely: that there is no result (heuristic)
void sub_140e4d140(struct s_140e4d140_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v10, v11;
    int64_t v9;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint64_t local_64;
    uint8_t local_5c[8];
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint32_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x8_32;
    shadow_2 = v1;
    *(uint32_u *)shadow_0 = (uint32_t)sub_1403a3420(a1->f0x0_64, v1, a2);
    v2 = a1->f0x8_32;
    v3 = v2 + 8;
    a1->f0x8_32 = v3;
    v4 = a1->f0xc_32;
    if (v3 > v4) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 1);
        a1->f0xc_32 = v5;
        v6 = a1->f0x0_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    v7 = a1->f0x0_64;
    memmove(v7 + 8, v7, (int64_t)v2) /* likely */;
    local_a0 = *(uint32_u *)&g_1422b5170;
    local_9c = 0;
    local_98 = *(uint32_u *)&g_1422b5178;
    local_94 = *(uint32_u *)&g_1424f20d8;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_6c = 0;
    local_78 = 1;
    local_74 = 1;
    local_70 = 1;
    local_64 = 0;
    *(uint64_u *)local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 1;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_18 = 0;
    local_10 = (uint64_t)a1;
    local_a8 = (uint64_t)&g_141a8c588;
    local_8c = 1;
    sub_1402f60d0(&local_a8, &shadow_2, 4);
    v8 = *(uint64_u *)(local_a8 + 8);
    if (*(uint32_u *)&local_5c[4] == 0) {
        v9 = 4;
    } else {
        if (v8 != (uint64_t)sub_1402f60d0) {
            ((fn_t)v8)(&local_a8, &shadow_0[3], 1) /* likely */;
        } else {
            sub_1402f60d0(&local_a8, &shadow_0[3], 1);
        }
        v10 = *(uint64_u *)(local_a8 + 8);
        if (v10 != (uint64_t)sub_1402f60d0) {
            ((fn_t)v10)(&local_a8, &shadow_0[2], 1) /* likely */;
        } else {
            sub_1402f60d0(&local_a8, &shadow_0[2], 1);
        }
        v11 = *(uint64_u *)(local_a8 + 8);
        if (v11 != (uint64_t)sub_1402f60d0) {
            ((fn_t)v11)(&local_a8, &shadow_0[1], 1) /* likely */;
        } else {
            sub_1402f60d0(&local_a8, &shadow_0[1], 1);
        }
        v8 = *(uint64_u *)(local_a8 + 8);
        v9 = 1;
    }
    if (v8 != (uint64_t)sub_1402f60d0) {
        ((fn_t)v8)(&local_a8, shadow_0, v9) /* likely */;
    } else {
        sub_1402f60d0(&local_a8, shadow_0, v9);
    }
    return;
}
