/* sub_1416835a0 @ 0x1416835a0
 * 320 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416835df sub_141613380
 *   0x1416835ea sub_14165b0c0
 *   0x1416835fa sub_1413c5580
 *   0x14168361d sub_14163b4d0
 *   0x141683628 sub_1416459f0
 *   0x14168364e sub_1416807f0
 *   0x14168366d sub_141650600
 *   0x141683685 sub_141613380
 *   0x141683690 sub_14165b0e0
 *   0x1416836a0 sub_1413c5580
 *   0x1416836a7 sub_141650390
 *   0x1416836b8 sub_141682ba0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416835a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678050_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141682ba0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416835a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416835a0_0) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416835a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416835a0_32) == 28, "");

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416835a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416835a0_33) == 28, "");

// 0x1416835a0 sub_1416835a0 (320 bytes)
// likely: that there is no result (heuristic)
void sub_1416835a0(struct s_1416835a0_0 *a1, uint32_t a2, struct s_141682ba0_2 *a3, struct s_1416459f0_0 *a4)
{
    struct s_141613380_2 *v1, *v7;
    struct s_1416835a0_32 *v2;
    uint32_t v3, v5, v9, v10, v11, v12, v13;
    bool v4;
    struct s_1416459f0_1 *v6;
    struct s_1416835a0_33 *v8;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(&local_38, 1126, v1));
        v2 = (struct s_1416835a0_32 *)local_30;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    v4 = a2 == 0;
    if (!v4) {
        v5 = 0;
        do {
            v6 = (struct s_1416459f0_1 *)sub_14163b4d0(a1->f0x10_64, (void *)a3 + ((uint64_t)v5 << 5));
            if ((uint8_t)sub_1416459f0(a4, v6) != 0) goto continue_141683631;
            v7 = (struct s_141613380_2 *)a1->f0x10_64;
            sub_14165b0e0(v7, sub_141613380(&local_38, 1034, v7));
            v8 = (struct s_1416835a0_33 *)local_30;
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 != 1) {
                return;
            }
            sub_1413c5580(v8);
            return;
        continue_141683631:
            v10 = v5 + 1;
            v5 = v10;
        } while (v5 < a2);
    }
    local_38 = 0;
    local_30 = 0;
    sub_1416807f0((void *)a1 + 24, 0, a2, &local_38);
    v11 = local_38;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    if (!v4) {
        v12 = 0;
        do {
            sub_141682ba0(a1, v12, a3);
            v13 = v12 + 1;
            a3 = (void *)a3 + 32;
            v12 = v13;
        } while (v12 < a2);
    }
    return;
}
