/* sub_141678420 @ 0x141678420
 * 346 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167844d sub_141613380
 *   0x141678458 sub_14165b0c0
 *   0x141678468 sub_1413c5580
 *   0x1416784af sub_141560fd0
 *   0x1416784c2 (indirect)
 *   0x1416784d5 (indirect)
 *   0x1416784f2 sub_141650600
 *   0x1416784f9 sub_141650390
 *   0x141678519 sub_141613380
 *   0x141678524 sub_14165b0e0
 *   0x141678534 sub_1413c5580
 *   0x141678553 sub_141650600
 *   0x14167855a sub_141650390
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141678420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141678420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678420_0) == 24, "");

struct s_141678420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678420_1) == 72, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141678420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678420_32) == 28, "");

struct s_141678420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678420_33) == 28, "");

// 0x141678420 sub_141678420 (346 bytes)
// likely: that there is no result (heuristic)
void sub_141678420(struct s_141678420_0 *a1, struct s_141678420_1 *a2, void *a3)
{
    struct s_141613380_2 *v1, *v8;
    struct s_141678420_32 *v2;
    uint32_t v3, v7, v10, v11;
    uint64_t v4, v5, v6;
    struct s_141678420_33 *v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_48, 1126, v1));
        v2 = (struct s_141678420_32 *)local_40;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    v4 = a2->f0x40_64;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        local_38 = 0;
        local_30 = 0;
        v6 = sub_141560fd0((void *)a2 + 64, v5);
        if ((uint8_t)VCALL(a3, 12)(a3, v6, &local_38) /* likely */ == 0) break;
        VCALL(a1, 4)(a1, &local_38) /* likely */;
        v7 = local_38;
        if ((uint8_t)(v7 & 0x1f) < 10) goto continue_b11;
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    continue_b11:
        v5 = v5 + 1;
        if (v5 >= v4) {
            return;
        }
    }
    v8 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0e0(v8, sub_141613380(local_48, 1034, v8));
    v9 = (struct s_141678420_33 *)local_40;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = local_38;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return;
}
