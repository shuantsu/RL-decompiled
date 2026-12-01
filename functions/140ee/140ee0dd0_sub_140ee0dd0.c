/* sub_140ee0dd0 @ 0x140ee0dd0
 * 719 bytes, 16 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee0ea3 (indirect)
 *   0x140ee0eb9 sub_140f53200
 *   0x140ee0eec sub_1403ada40
 *   0x140ee0f1c sub_1403b9410
 *   0x140ee0fc6 (indirect)
 *   0x140ee1039 sub_1403a9c70
 *   0x140ee104e (indirect)
 *   0x140ee1070 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1425170c8 g_1425170c8 read 8
 * interface:
 *   signature: i64@rax sub_140ee0dd0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee0dd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ee0dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* struct s_140ee0dd0_32 * */
    uint8_t _pad_0x60[248];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0dd0_0) == 356, "");

struct s_140ee0dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ee0dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0dd0_32) == 88, "");

struct s_140ee0dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ee0dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0dd0_33) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee0dd0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0dd0_16) == 8, "");

// 0x140ee0dd0 sub_140ee0dd0 (719 bytes)
// likely: the result (heuristic)
struct s_140ee0dd0_16 *sub_140ee0dd0(struct s_140ee0dd0_0 *a1, float a2)
{
    struct s_140ee0dd0_32 *v1, *v2;
    uint64_t v3, v13, v14;
    struct s_140ee0dd0_33 *v4, *v5;
    struct s_1403b9410_1 *v6;
    struct s_140ee0dd0_16 *v7;
    int32_t v8, v11;
    void *v9, *v10;
    int64_t v12;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_14c;
    uint64_t local_144;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_178 = 0;
    local_170 = 0;
    local_c0 = *(uint32_u *)&g_1422b5170;
    local_bc = 0;
    local_b8 = *(uint32_u *)&g_1422b5178;
    local_b4 = *(uint32_u *)&g_1424f20d8;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_8c = 0;
    local_98 = 1;
    local_94 = 1;
    local_90 = 1;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 1;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_38 = 0;
    local_30 = (uint64_t)&local_178;
    local_c8 = (uint64_t)&g_141a8c588;
    local_ac = 1;
    local_9c = 1;
    VCALL(a1, 79)(a1, &local_c8) /* likely */;
    *(uint64_u *)shadow_0 = 0;
    v1 = (struct s_140ee0dd0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = sub_140f53200();
        if (v3 == 0) {
            v2 = (struct s_140ee0dd0_32 *)a1->f0x58_64;
        } else {
            v4 = (struct s_140ee0dd0_33 *)v1->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_140ee0dd0_33 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        goto L_b6;
                    }
                }
                v2 = (struct s_140ee0dd0_32 *)a1->f0x58_64;
            }
        }
    }
L_b6:
    v5 = (struct s_140ee0dd0_33 *)v2->f0x50_64;
    v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    v7 = (struct s_140ee0dd0_16 *)sub_1403b9410(v5, v6, *(uint64_u *)shadow_0, 0, v2, *(uint64_u *)&g_1423b8e68, 0, 0);
    local_160 = *(uint32_u *)&g_1422b5170;
    local_15c = 0;
    local_158 = *(uint32_u *)&g_1422b5178;
    local_154 = *(uint32_u *)&g_1424f20d8;
    local_14c = 0;
    local_144 = 0;
    local_12c = 0;
    local_138 = 1;
    local_134 = 1;
    local_130 = 1;
    local_124 = 0;
    local_11c = 0;
    local_114 = 0;
    local_10c = 0;
    local_104 = 1;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_d8 = 0;
    local_d0 = (uint64_t)&local_178;
    local_168 = (uint64_t)&g_141b559f0;
    local_150 = 1;
    local_13c = 1;
    VCALL(v7, 79)(v7, &local_168) /* likely */;
    v8 = a1->f0x160_32 - 1;
    if (v8 >= 1) {
        v9 = (void *)a1->f0x158_64;
        v10 = v9 + (int64_t)v8 * 12;
        v11 = v8;
        v12 = v8;
        while (!(a2 >= *(float_u *)v10)) {
            v11 = v11 - 1;
            v12 = v12 - 1;
            if (v12 <= 0) break;
            v10 = v10 - 12;
        }
        if (v11 >= 1) {
            *(uint32_u *)shadow_0 = v11;
            *(uint32_u *)&shadow_0[4] = *(uint32_u *)(v9 + (int64_t)v11 * 12 + 4);
            v13 = *(uint64_u *)(v7->f0x0_64 + 536);
            ((fn_t)v13)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_1425170c8, 0), shadow_0, 0) /* likely */;
        }
    }
    local_168 = (uint64_t)&g_141a681c8;
    local_c8 = (uint64_t)&g_141a681c8;
    local_170 = 0;
    v14 = local_178;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return v7;
}
