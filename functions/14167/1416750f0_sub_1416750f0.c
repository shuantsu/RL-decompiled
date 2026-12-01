/* sub_1416750f0 @ 0x1416750f0
 * 405 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141675126 sub_141613380
 *   0x141675131 sub_14165b0c0
 *   0x141675141 sub_1413c5580
 *   0x141675167 sub_141625540
 *   0x1416751a6 sub_141626760
 *   0x1416751d3 sub_141613380
 *   0x1416751de sub_14165b0c0
 *   0x1416751ee sub_1413c5580
 *   0x14167520e sub_141680b70
 *   0x14167521e sub_14164b510
 *   0x14167523e sub_14166cbf0
 *   0x141675267 sub_141680520
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416750f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166cbf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416750f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141613380_2 * */
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416750f0_0) == 40, "");

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416750f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416750f0_32) == 28, "");

struct s_1416750f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416750f0_33) == 28, "");

struct s_1416750f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141680b70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416750f0_34) == 48, "");

struct s_141680b70_1; /* likely: accessed elsewhere (types.h) */

struct s_14166cbf0_3; /* likely: accessed elsewhere (types.h) */

// 0x1416750f0 sub_1416750f0 (405 bytes)
// likely: that there is no result (heuristic)
void sub_1416750f0(struct s_1416750f0_0 *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625540_0 *a4, uint64_t a5)
{
    struct s_141613380_2 *v1, *v8;
    struct s_1416750f0_32 *v2;
    uint32_t v3, v5, v6, v7, v10;
    int32_t v4, v12, v13, v14, v15;
    struct s_1416750f0_33 *v9;
    struct s_14166cbf0_3 *v11;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_30, 1126, v1));
        v2 = (struct s_1416750f0_32 *)local_28;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    local_38 = 0;
    if (a3 == 0) {
        v4 = 0;
    } else {
        if (*(uint8_t *)sub_141625540(a4, &shadow_0, &local_38) == 0) {
            return;
        }
        v4 = local_38;
    }
    v5 = a1->f0x20_32;
    local_34 = 0;
    if (v4 <= -1) {
        v6 = v4 + v5;
        local_38 = v6;
        v4 = v6;
    }
    if (a3 < 2) {
        local_34 = v5 - v4;
    } else {
        if (*(uint8_t *)sub_141626760((void *)a4 + 32, &shadow_0, &local_34) == 0) {
            return;
        }
        v7 = local_34 + local_38;
        if ((int32_t)v7 < 0 || v7 > v5) {
            v8 = (struct s_141613380_2 *)a1->f0x10_64;
            sub_14165b0c0(v8, sub_141613380(local_30, 1125, v8));
            v9 = (struct s_1416750f0_33 *)local_28;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 != 1) {
                return;
            }
            sub_1413c5580(v9);
            return;
        }
    }
    sub_141680b70(&shadow_0, *(uint64_u *)(a5 + 40));
    v11 = (struct s_14166cbf0_3 *)shadow_0;
    sub_14164b510(a2, v11);
    v12 = local_38;
    if (v12 <= (int32_t)v5 && v12 >= 0) {
        sub_14166cbf0(a1, (int64_t)v12, local_34, v11);
        if (a3 >= 3) {
            v13 = local_38;
            v14 = a1->f0x20_64;
            v15 = v14 < v13 ? v14 : v13;
            local_38 = v15;
            sub_141680520(a1, (int64_t)v15, a3 - 2, (void *)a4 + 64);
        }
    }
    return;
}
