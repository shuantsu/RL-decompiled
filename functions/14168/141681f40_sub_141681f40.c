/* sub_141681f40 @ 0x141681f40
 * 308 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141681f75 sub_141613380
 *   0x141681f80 sub_14165b0c0
 *   0x141681f90 sub_1413c5580
 *   0x141681faf sub_141577a40
 *   0x141681fc7 sub_14163e740
 *   0x141681ffb sub_1416202b0
 *   0x141682002 sub_141620270
 *   0x141682013 sub_141622590
 *   0x141682032 sub_141650600
 *   0x141682039 sub_141650390
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141681f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678050_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141681f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681f40_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141681f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681f40_32) == 28, "");

struct s_141681f40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681f40_33) == 16, "");

// 0x141681f40 sub_141681f40 (308 bytes)
// likely: the result (heuristic)
void *sub_141681f40(struct s_141681f40_0 *a1, void *a2, uint64_t a3)
{
    struct s_141613380_2 *v1;
    struct s_141681f40_32 *v2;
    uint32_t v3, v8, v9;
    uint64_t v4, v5, v6;
    struct s_141681f40_33 *v7;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(&local_28, 1126, v1));
        v2 = (struct s_141681f40_32 *)local_20;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        *(uint8_t *)a2 = 0;
    } else {
        v4 = a1->f0x20_64;
        sub_141577a40((void *)a1 + 24, a3);
        if (v4 >= a3) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v5 = v4 << 5;
        v6 = a3 - v4;
        do {
            v7 = (struct s_141681f40_33 *)sub_14163e740();
            local_28 = v7->f0x0_32;
            local_20 = v7->f0x8_64;
            local_18 = *(uint128_u *)((void *)v7 + 16);
            v8 = v7->f0x0_32;
            if ((uint8_t)(v8 & 0x1f) >= 10) {
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141620270(v7);
                } else {
                    sub_1416202b0(v7);
                }
            }
            sub_141622590(a1->f0x18_64 + v5, &local_28);
            v9 = local_28;
            if ((uint8_t)(v9 & 0x1f) < 10) goto continue_b14;
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        continue_b14:
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
