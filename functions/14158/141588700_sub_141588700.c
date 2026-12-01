/* sub_141588700 @ 0x141588700
 * 692 bytes, 42 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158872a sub_141640f40
 *   0x14158875d sub_1416202b0
 *   0x141588764 sub_141620270
 *   0x1415887a4 sub_1416202b0
 *   0x1415887ab sub_141620270
 *   0x1415887d7 sub_141650600
 *   0x1415887de sub_141650390
 *   0x14158881b sub_141624410
 *   0x141588840 sub_141650600
 *   0x141588847 sub_141650390
 *   0x14158886c sub_141626760
 *   0x1415888b2 sub_141624410
 *   0x1415888d7 sub_141650600
 *   0x1415888de sub_141650390
 *   0x141588906 sub_141626760
 *   0x141588943 (indirect)
 *   0x14158898b sub_141650600
 *   0x141588992 sub_141650390
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c428 g_14203c428 arg
 *   0x142531950 g_142531950 read 8
 *   0x142531958 g_142531958 read 4
 * interface:
 *   signature: void sub_141588700(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141588700_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141588700_2) == 24, "");

struct s_141588700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141588700_1) == 177, "");

struct s_141588700_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141588700_32) == 16, "");

struct s_141588700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141588700_33) == 177, "");

// 0x141588700 sub_141588700 (692 bytes)
// likely: that there is no result (heuristic)
void sub_141588700(uint64_t a1, struct s_141588700_1 *a2, struct s_141588700_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v7, v11;
    struct s_141588700_32 *v2;
    uint32_t v3, v4, v5, v9, v10, v12, v13, v14, v17;
    uint128_t v6, v16;
    void *v8, *v15;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3->f0x10_64;
    v2 = (struct s_141588700_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    *(uint32_u *)local_b8 = v3;
    *(uint64_u *)&local_b8[8] = v2->f0x8_64;
    *(uint128_u *)local_a8 = *(uint128_u *)((void *)v2 + 16);
    v4 = v2->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        v5 = v3;
    } else {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
        v5 = *(uint32_u *)local_b8;
    }
    v6 = *(uint128_u *)local_a8;
    local_40 = *(uint64_u *)&local_b8[8];
    local_58 = 0;
    local_50 = 0;
    local_48 = v5;
    local_38 = v6;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(local_b8);
        } else {
            sub_1416202b0(local_b8);
        }
        v5 = *(uint32_u *)local_b8;
    }
    local_28 = 0;
    local_20 = 1;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(local_b8);
        } else {
            sub_141650600(local_b8);
        }
    }
    v7 = local_58;
    v8 = (void *)a6;
    local_90 = a4;
    v9 = a5;
    local_98 = (uint64_t)a2;
    local_88 = 0;
    local_80 = v7;
    if (v9 != 0) {
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0;
        sub_141624410(a2, &g_14203c428, local_b8, v8);
        v10 = *(uint32_u *)local_b8;
        local_80 = *(uint64_u *)local_a8;
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(local_b8);
            } else {
                sub_141650600(local_b8);
            }
        }
    }
    local_78 = local_50;
    if (a2->f0xb0_8 == 0 && v9 >= 2) {
        sub_141626760(v8 + 32, &a5, &local_78);
    }
    if (v9 > 2) {
        v11 = (uint64_t)v8 + 64;
    } else {
        v11 = (uint64_t)&local_48;
    }
    local_70 = v11;
    local_68 = local_28;
    if (a2->f0xb0_8 == 0 && v9 >= 4) {
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0;
        sub_141624410(a2, &g_14203c428, local_b8, v8 + 96);
        v12 = *(uint32_u *)local_b8;
        local_68 = *(uint64_u *)local_a8;
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(local_b8);
            } else {
                sub_141650600(local_b8);
            }
        }
    }
    v13 = local_20;
    local_60 = v13;
    if (a2->f0xb0_8 == 0) {
        if (v9 < 5) {
            v14 = v13;
        } else {
            sub_141626760(v8 + 128, &a5, &local_60);
            v14 = local_60;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142531950)(*(int32_u *)&g_142531958 + v1, &local_88, local_80, local_78, local_70, local_68, v14) /* likely */;
        }
    }
    if (*(uint8_t *)(local_98 + 176) == 0) {
        v15 = (void *)local_90;
        *(uint8_t *)local_b8 = local_88;
        v16 = *(uint128_u *)local_b8;
        *(uint32_u *)v15 = (*(uint32_u *)v15 & 0xffffffe1) | 1;
        *(uint128_u *)(v15 + 16) = v16;
    }
    v17 = local_48;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    return;
}
