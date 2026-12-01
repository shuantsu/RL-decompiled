/* sub_140d2c280 @ 0x140d2c280
 * 800 bytes, 17 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2c297 sub_1403346b0
 *   0x140d2c2bd sub_140324c10
 *   0x140d2c2fc sub_1403a6150
 *   0x140d2c30c sub_140421440
 *   0x140d2c31b sub_140324820
 *   0x140d2c33d sub_1403a6150
 *   0x140d2c34d sub_140421440
 *   0x140d2c35c sub_140324820
 *   0x140d2c381 sub_140324c10
 *   0x140d2c3c9 sub_1403a6150
 *   0x140d2c3d9 sub_140421440
 *   0x140d2c3e8 sub_140324820
 *   0x140d2c40a sub_1403a6150
 *   0x140d2c41a sub_140421440
 *   0x140d2c429 sub_140324820
 *   0x140d2c44e sub_140324c10
 *   0x140d2c475 sub_1403a6150
 *   0x140d2c485 sub_140421440
 *   0x140d2c494 sub_140324820
 *   0x140d2c4b6 sub_1403a6150
 *   0x140d2c4c6 sub_140421440
 *   0x140d2c4d5 sub_140324820
 *   0x140d2c4fa sub_140324c10
 *   0x140d2c52a sub_1403a6150
 *   0x140d2c53a sub_140421440
 *   0x140d2c549 sub_140324820
 *   0x140d2c56b sub_1403a6150
 *   0x140d2c57b sub_140421440
 *   0x140d2c58a sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141e10598 u"ReplayMoveForward"
 *   0x141e105c0 u"ReplayMoveUp"
 *   0x141e10600 u"ReplayMoveBackward"
 *   0x141e10630 u"ReplayMoveDown"
 *   0x141e10660 u"PitchUp"
 *   0x141e106d0 u"SteerUp"
 *   0x141e106f8 u"PitchDown"
 *   0x141e10780 u"SteerDown"
 * interface:
 *   signature: void sub_140d2c280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1403346b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d2c280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c280_32) == 26, "");

struct s_140d2c280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c280_33) == 30, "");

struct s_140d2c280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c280_34) == 20, "");

// 0x140d2c280 sub_140d2c280 (800 bytes)
// likely: that there is no result (heuristic)
void sub_140d2c280(struct s_1403346b0_0 *a1)
{
    struct s_140d2c280_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v11, v12;
    struct s_140d2c280_33 *v4;
    struct s_140d2c280_34 *v10;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403346b0(a1, 0);
    local_18 = 0;
    *(uint32_u *)local_10 = 13;
    *(uint32_u *)&local_10[4] = 13;
    v1 = (struct s_140d2c280_32 *)sub_140324c10(0, 26, 8) /* likely */;
    local_18 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x6c007000650052;
    *(uint64_u *)((void *)v1 + 8) = 0x6f004d00790061;
    v1->f0x10_64 = 0x70005500650076;
    v1->f0x18_16 = 0;
    sub_1403a6150(shadow_0, u"ReplayMoveForward", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1403a6150(shadow_0, u"ReplayMoveUp", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 15;
    *(uint32_u *)&local_10[4] = 15;
    v4 = (struct s_140d2c280_33 *)sub_140324c10(0, 30, 8) /* likely */;
    local_18 = (uint64_t)v4;
    *(uint64_u *)v4 = 0x6c007000650052;
    *(uint64_u *)((void *)v4 + 8) = 0x6f004d00790061;
    v4->f0x10_64 = 0x6f004400650076;
    v4->f0x18_32 = 0x6e0077;
    v4->f0x1c_16 = 0;
    sub_1403a6150(shadow_0, u"ReplayMoveBackward", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1403a6150(shadow_0, u"ReplayMoveDown", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 8;
    *(uint32_u *)&local_10[4] = 8;
    v7 = sub_140324c10(0, 16, 8) /* likely */;
    local_18 = v7;
    *(uint64_u *)v7 = 0x65006500740053;
    *(uint64_u *)((void *)v7 + 8) = 0x7000550072;
    sub_1403a6150(shadow_0, u"PitchUp", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1403a6150(shadow_0, u"SteerUp", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 10;
    *(uint32_u *)&local_10[4] = 10;
    v10 = (struct s_140d2c280_34 *)sub_140324c10(0, 20, 8) /* likely */;
    local_18 = (uint64_t)v10;
    *(uint64_u *)v10 = 0x65006500740053;
    *(uint64_u *)((void *)v10 + 8) = 0x77006f00440072;
    v10->f0x10_32 = 110;
    sub_1403a6150(shadow_0, u"PitchDown", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1403a6150(shadow_0, u"SteerDown", 1);
    sub_140421440(a1, shadow_0, &local_18);
    v12 = local_18;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
