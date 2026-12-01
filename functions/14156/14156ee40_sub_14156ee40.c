/* sub_14156ee40 @ 0x14156ee40
 * 426 bytes, 26 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156ee66 sub_141640f40
 *   0x14156ee99 sub_1416202b0
 *   0x14156eea0 sub_141620270
 *   0x14156eed5 sub_1416202b0
 *   0x14156eedc sub_141620270
 *   0x14156ef04 sub_141650600
 *   0x14156ef0b sub_141650390
 *   0x14156ef56 sub_141625540
 *   0x14156ef7e (indirect)
 *   0x14156efc5 sub_141650600
 *   0x14156efcc sub_141650390
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530f40 g_142530f40 read 8
 *   0x142530f48 g_142530f48 read 4
 * interface:
 *   signature: void sub_14156ee40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156ee40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156ee40_2) == 24, "");

struct s_14156ee40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156ee40_1) == 177, "");

struct s_14156ee40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156ee40_32) == 16, "");

struct s_14156ee40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156ee40_33) == 177, "");

// 0x14156ee40 sub_14156ee40 (426 bytes)
// likely: that there is no result (heuristic)
void sub_14156ee40(uint64_t a1, struct s_14156ee40_1 *a2, struct s_14156ee40_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8, v10, v12;
    struct s_14156ee40_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v13, v15;
    uint128_t v6, v14;
    uint8_t v11;
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint128_t local_20;
    uint32_t local_10;

    v1 = a3->f0x10_64;
    v2 = (struct s_14156ee40_32 *)sub_141640f40();
    v3 = v2->f0x0_32;
    *(uint32_u *)local_78 = v3;
    *(uint64_u *)&local_78[8] = v2->f0x8_64;
    local_68 = *(uint128_u *)((void *)v2 + 16);
    v4 = v2->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        v5 = v3;
    } else {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
        v5 = *(uint32_u *)local_78;
    }
    v6 = local_68;
    local_28 = *(uint64_u *)&local_78[8];
    local_30 = v5;
    local_20 = v6;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(local_78);
        } else {
            sub_1416202b0(local_78);
        }
        v5 = *(uint32_u *)local_78;
    }
    local_10 = 0x7fffffff;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(local_78);
        } else {
            sub_141650600(local_78);
        }
    }
    v7 = a5;
    v8 = a6;
    v9 = local_10;
    v10 = v7 != 0 ? v8 : (uint64_t)&local_30;
    local_58 = (uint64_t)a2;
    v11 = a2->f0xb0_8;
    local_40 = v10;
    local_50 = (uint64_t)a4;
    local_48 = 0;
    local_38 = v9;
    if (v11 == 0) {
        if (v7 < 2) {
            v12 = v9;
        } else {
            sub_141625540(v8 + 32, &a5, &local_38);
            v10 = local_40;
            v12 = local_38;
            a4 = (void *)local_50;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142530f40)(*(int32_u *)&g_142530f48 + v1, &local_48, v10, v12) /* likely */;
            a4 = (void *)local_50;
        }
    }
    if (*(uint8_t *)(local_58 + 176) == 0) {
        v13 = *(uint32_u *)a4;
        *(uint32_u *)local_78 = local_48;
        v14 = *(uint128_u *)local_78;
        *(uint32_u *)a4 = (v13 & 0xffffffe2) | 2;
        *(uint128_u *)(a4 + 16) = v14;
    }
    v15 = local_30;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_30);
        } else {
            sub_141650600(&local_30);
        }
    }
    return;
}
