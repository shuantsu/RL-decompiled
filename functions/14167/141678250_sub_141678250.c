/* sub_141678250 @ 0x141678250
 * 451 bytes, 30 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141678285 sub_141613380
 *   0x141678290 sub_14165b0c0
 *   0x14167829f sub_1413c5580
 *   0x1416782c4 (indirect)
 *   0x1416782fc (indirect)
 *   0x14167830e (indirect)
 *   0x14167831f (indirect)
 *   0x14167833a sub_141650600
 *   0x141678341 sub_141650390
 *   0x14167835e sub_141650600
 *   0x141678365 sub_141650390
 *   0x141678386 sub_141613380
 *   0x141678391 sub_14165b0e0
 *   0x1416783a0 sub_1413c5580
 *   0x1416783bd sub_141650600
 *   0x1416783c4 sub_141650390
 *   0x1416783e1 sub_141650600
 *   0x1416783e8 sub_141650390
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141678250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141678250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678250_0) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141678250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678250_32) == 28, "");

struct s_141678250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678250_33) == 28, "");

// 0x141678250 sub_141678250 (451 bytes)
// likely: that there is no result (heuristic)
void sub_141678250(struct s_141678250_0 *a1, void *a2, void *a3)
{
    struct s_141613380_2 *v1, *v10;
    struct s_141678250_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v12, v13, v14;
    void *v6;
    struct s_141678250_33 *v11;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_38;
    uint64_t local_30;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_68, 1126, v1));
        v2 = (struct s_141678250_32 *)local_60;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    v4 = (uint32_t)VCALL(a2, 1)(a2) /* likely */;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)a2;
        local_38 = 0;
        local_30 = 0;
        local_58 = 0;
        local_50 = 0;
        VTCALL(v6, 3)(a2, v5, &local_58) /* likely */;
        if ((uint8_t)VCALL(a3, 12)(a3, &local_58, &local_38) /* likely */ == 0) break;
        VCALL(a1, 4)(a1, &local_38) /* likely */;
        v7 = local_58;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
        v8 = local_38;
        if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b15;
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    continue_b15:
        v9 = v5 + 1;
        if (v9 >= v4) {
            return;
        }
        v5 = v9;
    }
    v10 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0e0(v10, sub_141613380(local_68, 1034, v10));
    v11 = (struct s_141678250_33 *)local_60;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = local_58;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v14 = local_38;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return;
}
