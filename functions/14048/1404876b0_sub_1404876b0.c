/* sub_1404876b0 @ 0x1404876b0
 * 375 bytes, 18 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404876fd sub_1403ac8f0
 *   0x14048772b sub_140324c10
 *   0x140487753 memcpy (import)
 *   0x140487766 sub_140324820
 *   0x14048776f sub_1403ac980
 *   0x14048777e sub_14038f7b0
 *   0x1404877af (indirect)
 *   0x1404877cc (indirect)
 *   0x1404877ef sub_1403a6130
 *   0x140487807 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_1404876b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rsi, rdi, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140467220_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1404876b0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404876b0_2) == 8, "");

struct s_1404876b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404876b0_1) == 84, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404876b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404876b0_32) == 8, "");

// 0x1404876b0 sub_1404876b0 (375 bytes)
// likely: the result (heuristic)
uint64_t sub_1404876b0(uint64_t a1, struct s_1404876b0_1 *a2, struct s_1404876b0_2 *a3)
{
    int32_t v1, v4, v9, v10;
    uint64_t v2, v3, v6, v8, v11;
    uint32_t v5;
    struct s_1404876b0_32 *v7;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if (a2->f0x1c_32 != 0) {
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a3->f0x0_32 << 3)), &local_38);
        v1 = *(uint32_u *)local_30;
        *(uint32_u *)&local_40[4] = v1;
        *(uint32_u *)local_40 = v1;
        v2 = local_48;
        if (v2 != 0 || v1 >= 1) {
            v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
            local_48 = v3;
            v4 = *(uint32_u *)local_40;
            v5 = *(uint32_u *)local_30;
        } else {
            v4 = v1;
            v5 = v1;
            v3 = 0;
        }
        if (v4 != 0) {
            memcpy(v3, v5 != 0 ? local_38 : (uint64_t)&g_141a682c0, (int64_t)v4 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v6 = local_38;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    *(uint32_u *)shadow_1 = (uint32_t)sub_1403ac980(a3);
    sub_14038f7b0(a2, &local_48);
    if (a2->f0x50_32 == 0) {
        v7 = (struct s_1404876b0_32 *)VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v8 = (uint64_t)&shadow_1[3];
        v9 = 3;
        do {
            v7 = (struct s_1404876b0_32 *)VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (a2->f0x18_32 != 0) {
        v7 = (struct s_1404876b0_32 *)sub_1403a6130(shadow_3, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, *(uint32_u *)shadow_1, 1);
        a3->f0x0_64 = v7->f0x0_64;
    }
    *(uint64_u *)local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        v7 = (struct s_1404876b0_32 *)sub_140324820(v11) /* likely */;
    }
    return (uint64_t)v7;
}
