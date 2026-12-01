/* sub_141625100 @ 0x141625100
 * 390 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162515b sub_14163b0d0
 *   0x1416251a9 sub_141613380
 *   0x1416251dc (indirect)
 *   0x14162520b sub_141613380
 *   0x14162521d sub_14165ad40
 *   0x14162522d sub_1413c5580
 *   0x141625258 (indirect)
 *   0x141625263 sub_141650390
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr
 *   0x142026858 g_142026858 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141625100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[71];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625100_0) == 256, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141625100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625100_32) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141625100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625100_33) == 28, "");

// 0x141625100 sub_141625100 (390 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_141625100(struct s_141625100_0 *a1, void *a2, struct s_14163fa10_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2;
    struct s_141625100_32 *v3;
    uint32_t v4, v8, v11, v12;
    uint8_t v5;
    struct s_141613380_0 *v6;
    struct s_14165ad40_2 *v7;
    uint128_t v9;
    struct s_141625100_33 *v10;
    void *v13;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a1->f0xf8_64;
    local_28 = 0;
    local_20 = 0;
    local_48 = (uint64_t)a2;
    if (a2 == NULL) {
        local_40 = 0;
    } else {
        v2 = 0xffffffffffffffff;
        do {
            v2 = v2 + 1;
        } while (*(uint8_t *)(a2 + v2) != 0);
        local_40 = v2;
    }
    v3 = (struct s_141625100_32 *)sub_14163b0d0(a1, &local_48, a3);
    if (v3 == NULL) {
        if (a1->f0xb0_8 != 0) {
            v4 = 0;
            v5 = 0;
            goto L_b15;
        }
        v6 = (struct s_141613380_0 *)sub_141613380(local_38, 1065, a1);
        v7 = (struct s_14165ad40_2 *)&g_142026858;
        v4 = 0;
    } else {
        v8 = v3->f0x20_32 + 1;
        *(ptr_u *)local_38 = v3;
        v9 = *(uint128_u *)local_38;
        local_28 = 13;
        v3->f0x20_32 = v8 & 0x8fbfffff;
        local_18 = v9;
        if (v3 != NULL) {
            VCALL(v3, 12)(v3, a4, a5, a6, a7) /* likely */;
            if (a1->f0xb0_8 != 0) {
                v4 = 13;
                v5 = 0;
                goto L_b15;
            }
            v4 = 13;
            v5 = a1->f0xf8_64 > v1;
            goto L_b15;
        }
        v6 = (struct s_141613380_0 *)sub_141613380(local_38, 1009, a1);
        v7 = (struct s_14165ad40_2 *)&g_142025580;
        v4 = 13;
    }
    sub_14165ad40(a1, v6, v7);
    v10 = *(ptr_u *)&local_38[8];
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        v5 = 0;
    } else {
        sub_1413c5580(v10);
        v5 = 0;
    }
L_b15:
    if ((uint8_t)(v4 & 0x1f) < 10) {
        return v5;
    }
    if (((uint8_t)(v4 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v12 = *(uint32_u *)0;
        *(uint32_u *)0 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, 0) /* likely */;
        }
    }
    return v5;
}
