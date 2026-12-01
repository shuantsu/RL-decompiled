/* sub_14156c200 @ 0x14156c200
 * 453 bytes, 34 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156c229 sub_141640f40
 *   0x14156c25c sub_1416202b0
 *   0x14156c263 sub_141620270
 *   0x14156c298 sub_1416202b0
 *   0x14156c29f sub_141620270
 *   0x14156c2c0 sub_141650600
 *   0x14156c2c7 sub_141650390
 *   0x14156c300 (indirect)
 *   0x14156c330 sub_141622a80
 *   0x14156c351 sub_141543270
 *   0x14156c37f sub_141543270
 *   0x14156c39c sub_141650600
 *   0x14156c3a3 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531230 g_142531230 read 8
 *   0x142531238 g_142531238 read 4
 * interface:
 *   signature: void sub_14156c200(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156c200_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c200_2) == 24, "");

struct s_14156c200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c200_1) == 177, "");

struct s_14156c200_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c200_32) == 16, "");

struct s_14156c200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c200_33) == 36, "");

// 0x14156c200 sub_14156c200 (453 bytes)
// likely: that there is no result (heuristic)
void sub_14156c200(uint64_t a1, struct s_14156c200_1 *a2, struct s_14156c200_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    struct s_14156c200_32 *v2;
    uint32_t v3, v4, v5, v7, v11, v12, v13;
    uint128_t v6;
    struct s_14156c200_33 *v9;
    bool v10;
    uint32_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = (struct s_14156c200_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    local_68 = v3;
    local_60 = v2->f0x8_64;
    local_58 = *(uint128_u *)((void *)v2 + 16);
    v4 = v2->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        v5 = v3;
    } else {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
        v5 = local_68;
    }
    v6 = local_58;
    local_20 = local_60;
    local_28 = v5;
    local_18 = v6;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(&local_68);
        } else {
            sub_1416202b0(&local_68);
        }
        v5 = local_68;
    }
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    local_48 = (uint64_t)a2;
    v7 = a5;
    local_40 = (uint64_t)a4;
    v8 = v7 != 0 ? a6 : (uint64_t)&local_28;
    local_30 = v8;
    local_38 = 0;
    if (a2->f0xb0_8 != 0) {
        v9 = NULL;
    } else {
        ((fn_t)*(uint64_u *)&g_142531230)(*(int32_u *)&g_142531238 + v1, &local_38, v8) /* likely */;
        a2 = (struct s_14156c200_1 *)local_48;
        v9 = (struct s_14156c200_33 *)local_38;
        a4 = (void *)local_40;
    }
    if (a2->f0xb0_8 == 0) {
        v10 = v9 == NULL;
        if (!v10) {
            v9->f0x20_32 = v9->f0x20_32 + 1;
            v9->f0x20_32 = v9->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(a4, v9);
        if (!v10 && ((uint8_t)(uint64_t)v9 & 1) == 0) {
            v11 = v9->f0x20_32;
            if ((v11 & 0x3fffff) != 0) {
                v9->f0x20_32 = v11 - 1;
                sub_141543270(v9);
            }
        }
        v9 = (struct s_14156c200_33 *)local_38;
    }
    if (v9 != NULL) {
        if (((uint8_t)(uint64_t)v9 & 1) == 0) {
            v12 = v9->f0x20_32;
            if ((v12 & 0x3fffff) != 0) {
                v9->f0x20_32 = v12 - 1;
                sub_141543270(v9);
            }
        } else {
            local_38 = (uint64_t)v9 - 1;
        }
    }
    v13 = local_28;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return;
}
