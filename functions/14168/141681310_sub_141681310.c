/* sub_141681310 @ 0x141681310
 * 426 bytes, 31 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168133f sub_141613380
 *   0x14168134a sub_14165b0c0
 *   0x14168135a sub_1413c5580
 *   0x1416813ae (indirect)
 *   0x1416813d5 sub_1415f74c0
 *   0x141681407 sub_1413c5580
 *   0x141681426 sub_141650600
 *   0x14168142d sub_141650390
 *   0x14168144f sub_141613380
 *   0x14168145a sub_14165b0e0
 *   0x14168146a sub_1413c5580
 *   0x141681489 sub_141650600
 *   0x141681490 sub_141650390
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141681310(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141681310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681310_0) == 56, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141681310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681310_32) == 28, "");

struct s_141681310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681310_33) == 28, "");

struct s_141681310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681310_34) == 28, "");

// 0x141681310 sub_141681310 (426 bytes)
// likely: that there is no result (heuristic)
void sub_141681310(struct s_141681310_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_141613380_2 *v1, *v6;
    struct s_141681310_32 *v2;
    uint32_t v3, v4, v8, v9, v13, v14, v15;
    void *v5;
    struct s_141681310_34 *v7;
    struct s_141681310_33 *v10;
    bool v11;
    uint64_t v12;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_58, 1126, v1));
        v2 = (struct s_141681310_32 *)local_50;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)a4;
        local_48 = 0;
        local_40 = 0;
        if ((uint8_t)VTCALL(v5, 12)(a4, ((uint64_t)v4 << 5) + a3, &local_48) /* likely */ == 0) {
            v6 = (struct s_141613380_2 *)a1->f0x10_64;
            sub_14165b0e0(v6, sub_141613380(local_58, 1034, v6));
            v7 = (struct s_141681310_34 *)local_50;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
            v9 = local_48;
            if ((uint8_t)(v9 & 0x1f) < 10) break;
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
                break;
            }
            sub_141650600(&local_48);
            break;
        }
        v10 = (struct s_141681310_33 *)local_38;
        v11 = v10 == NULL;
        if (!v11) {
            v10->f0x18_32 = v10->f0x18_32 + 1;
        }
        sub_1415f74c0((void *)a1 + 24, a1->f0x30_64, a1->f0x20_64 + 1);
        v12 = a1->f0x18_64 + ((a1->f0x20_64 - 1) << 3);
        if (v12 != 0) {
            if (!v11) {
                v10->f0x18_32 = v10->f0x18_32 + 1;
            }
            *(ptr_u *)v12 = v10;
        }
        if (!v11) {
            v13 = v10->f0x18_32;
            v10->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v10);
            }
        }
        v14 = local_48;
        if ((uint8_t)(v14 & 0x1f) < 10) goto continue_b20;
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    continue_b20:
        v15 = v4 + 1;
        if (v15 >= a2) break;
        v4 = v15;
    }
    return;
}
