/* sub_141683450 @ 0x141683450
 * 334 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141683488 sub_141613380
 *   0x141683493 sub_14165b0c0
 *   0x1416834a3 sub_1413c5580
 *   0x1416834cd sub_14163b4d0
 *   0x1416834d8 sub_1416459f0
 *   0x141683505 sub_141680710
 *   0x14168352f sub_1413c5580
 *   0x14168356d sub_141613380
 *   0x141683578 sub_14165b0e0
 *   0x141683588 sub_1413c5580
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141683450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141683450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683450_0) == 32, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141683450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683450_32) == 28, "");

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141683450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683450_33) == 28, "");

struct s_141683450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683450_34) == 28, "");

struct s_141683450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683450_35) == 28, "");

// 0x141683450 sub_141683450 (334 bytes)
// likely: that there is no result (heuristic)
void sub_141683450(struct s_141683450_0 *a1, uint32_t a2, void *a3, struct s_1416459f0_0 *a4)
{
    uint64_t v1, v13;
    struct s_141613380_2 *v2, *v8;
    struct s_141683450_32 *v3;
    uint32_t v4, v6, v10, v11, v18;
    bool v5;
    struct s_1416459f0_1 *v7;
    struct s_141683450_35 *v9;
    void *v12, *v15, *v16;
    struct s_141683450_33 *v14;
    struct s_141683450_34 *v17;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2;
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x8_8 != 0) {
        v2 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v2, sub_141613380(local_38, 1126, v2));
        v3 = (struct s_141683450_32 *)local_30;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    v5 = a2 == 0;
    if (!v5) {
        v6 = 0;
        do {
            v7 = (struct s_1416459f0_1 *)sub_14163b4d0(a1->f0x10_64, a3 + ((uint64_t)v6 << 5));
            if ((uint8_t)sub_1416459f0(a4, v7) != 0) goto continue_1416834e1;
            v8 = (struct s_141613380_2 *)a1->f0x10_64;
            sub_14165b0e0(v8, sub_141613380(local_38, 1034, v8));
            v9 = (struct s_141683450_35 *)local_30;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 != 1) {
                return;
            }
            sub_1413c5580(v9);
            return;
        continue_1416834e1:
            v11 = v6 + 1;
            v6 = v11;
        } while (v6 < a2);
    }
    *(uint64_u *)shadow_0 = 0;
    sub_141680710((void *)a1 + 24, 0, v1, shadow_0);
    if (v5) {
        return;
    }
    v12 = a3 + 16;
    v13 = 0;
    do {
        v14 = *(ptr_u *)v12;
        v15 = (void *)a1->f0x18_64;
        if (v14 != NULL) {
            v14->f0x18_32 = v14->f0x18_32 + 1;
        }
        v16 = v15 + v13;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b15;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
    continue_b15:
        *(ptr_u *)v16 = v14;
        v12 = v12 + 32;
        v13 = v13 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
