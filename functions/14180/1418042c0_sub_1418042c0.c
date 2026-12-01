/* sub_1418042c0 @ 0x1418042c0
 * 368 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180436c sub_141809550
 *   0x1418043a6 sub_141874300
 *   0x141804400 sub_141809550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142093f78 g_142093f78 read|addr|indexed 4
 *   0x14255abc4 g_14255abc4 read 4
 * interface:
 *   signature: void sub_1418042c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418042c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418042c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418042c0_0) == 24, "");

struct s_1418042c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_1418042c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418042c0_32) == 1496, "");

struct s_1418042c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[136];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418042c0_33) == 208, "");

struct s_141874300_0; /* likely: accessed elsewhere (types.h) */

// 0x1418042c0 sub_1418042c0 (368 bytes)
// likely: that there is no result (heuristic)
void sub_1418042c0(struct s_1418042c0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1418042c0_33 *v1;
    void *v2, *v4, *v5, *v10, *v13;
    uint64_t v3, v7, v8, v9, v14, v15, v16;
    struct s_141874300_0 *v6;
    uint32_t v11, v12;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    if (!f32_lessgreater(*(float_u *)&g_14255abc4, 0.0f)) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x10_64 + 1488);
    local_30 = (uint64_t)v1;
    local_28 = 0;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0xc8_32;
    *(ptr_u *)local_20 = v2;
    local_10 = (uint64_t)v2;
    v4 = v2 + (v3 << 3);
    *(ptr_u *)&local_20[8] = v4;
    if (v2 != v4) {
        v5 = *(ptr_u *)v2;
        local_10 = (uint64_t)v2 + 8;
        if (v5 == NULL) {
            return;
        }
        v6 = v5 - 16;
    } else {
        local_28 = 1;
        v7 = v1->f0x38_64;
        v8 = v1->f0xcc_32;
        *(uint64_u *)local_48 = v7;
        local_38 = v7;
        local_10 = local_38;
        *(uint64_u *)&local_48[8] = v7 + (v8 << 3);
        *(uint128_u *)local_20 = *(uint128_u *)local_48;
        v6 = (struct s_141874300_0 *)sub_141809550(&local_30);
    }
    if (v6 == NULL) {
        return;
    }
    do {
        sub_141874300(v6, a3);
        v9 = local_10;
        if (v9 != *(uint64_u *)&local_20[8]) {
            v10 = *(ptr_u *)v9;
            local_10 = v9 + 8;
            if (v10 == NULL) break;
            v6 = v10 - 16;
        } else {
            v11 = local_28;
            v12 = v11 + 1;
            local_28 = v12;
            if (v11 == 2) break;
            v13 = (void *)local_30;
            v14 = *(int32_u *)(g_142093f78 + ((uint64_t)v12 << 2));
            v15 = *(uint64_u *)(v13 + v14 * 24 + 32);
            v16 = *(uint32_u *)(v13 + (v14 << 2) + 200);
            *(uint64_u *)local_48 = v15;
            local_38 = v15;
            local_10 = local_38;
            *(uint64_u *)&local_48[8] = v15 + (v16 << 3);
            *(uint128_u *)local_20 = *(uint128_u *)local_48;
            v6 = (struct s_141874300_0 *)sub_141809550(&local_30);
        }
    } while (v6 != NULL);
    return;
}
