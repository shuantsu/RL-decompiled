/* sub_140ef0e00 @ 0x140ef0e00
 * 472 bytes, 9 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef0e46 sub_1403a9c70
 *   0x140ef0e57 (indirect)
 *   0x140ef0f02 (indirect)
 *   0x140ef0f2e sub_140324c10
 *   0x140ef0f4f memcpy (import)
 *   0x140ef0f64 sub_140303d60
 *   0x140ef0f7a sub_140ef11b0
 *   0x140ef0f88 sub_140324820
 *   0x140ef0fa9 sub_140324820
 *   0x140ef0fb6 sub_14030ad50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142517430 g_142517430 read 8
 * interface:
 *   signature: void sub_140ef0e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef11b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140ef0e00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef0e00_1) == 244, "");

struct s_140ef11b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ef0e00 sub_140ef0e00 (472 bytes)
// likely: that there is no result (heuristic)
void sub_140ef0e00(struct s_140ef11b0_0 *a1, struct s_140ef0e00_1 *a2, struct s_140303d60_1 *a3)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(uint64_u *)(a2->f0x0_64 + 536);
    ((fn_t)v1)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_142517430, 0), 0, 0) /* likely */;
    local_108 = 0;
    local_100 = 0;
    local_e0 = *(uint32_u *)&g_1422b5170;
    local_dc = 0;
    local_d8 = *(uint32_u *)&g_1422b5178;
    local_d4 = *(uint32_u *)&g_1424f20d8;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_ac = 0;
    local_b8 = 1;
    local_b4 = 1;
    local_b0 = 1;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_84 = 1;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_58 = 0;
    local_50 = (uint64_t)&local_108;
    local_e8 = (uint64_t)&g_141a8c588;
    local_cc = 1;
    local_bc = 1;
    VCALL(a2, 79)(a2, &local_e8) /* likely */;
    v2 = a2->f0xf0_32;
    local_f8 = 0;
    local_f0 = v2;
    local_ec = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_f8 = v3;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0xe8_64, (int64_t)v2 << 1) /* likely */;
    }
    local_38 = 0;
    local_30 = 0;
    sub_140303d60(local_48, a3);
    sub_140ef11b0(a1, &local_108, &local_f8, local_48);
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_e8 = (uint64_t)&g_141a681c8;
    local_100 = 0;
    v4 = local_108;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_108 = 0;
    }
    sub_14030ad50(a3);
    return;
}
