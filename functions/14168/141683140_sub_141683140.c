/* sub_141683140 @ 0x141683140
 * 342 bytes, 19 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141683180 sub_141613380
 *   0x14168318b sub_14165b0c0
 *   0x14168319b sub_1413c5580
 *   0x1416831bd sub_14163b4d0
 *   0x1416831c8 sub_1416459f0
 *   0x1416831e9 sub_141577ab0
 *   0x141683207 memmove (import)
 *   0x141683274 sub_141613380
 *   0x14168327f sub_14165b0e0
 *   0x14168328f sub_1413c5580
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141683140(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141683140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683140_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141683140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683140_32) == 28, "");

struct s_1416459f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141683140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141683140_33) == 28, "");

// 0x141683140 sub_141683140 (342 bytes)
// likely: that there is no result (heuristic)
void sub_141683140(struct s_141683140_0 *a1, uint32_t a2, void *a3, struct s_1416459f0_0 *a4)
{
    uint64_t v1, v12, v13, v14, v15, v17;
    struct s_141613380_2 *v2, *v8;
    struct s_141683140_32 *v3;
    uint32_t v4, v6, v10, v11;
    bool v5;
    struct s_1416459f0_1 *v7;
    struct s_141683140_33 *v9;
    void *v16;
    uint8_t local_28[8];
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    shadow_0 = 0;
    if (a1->f0x8_8 != 0) {
        v2 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v2, sub_141613380(local_28, 1126, v2));
        v3 = (struct s_141683140_32 *)local_20;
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
            if ((uint8_t)sub_1416459f0(a4, v7) != 0) goto continue_1416831d5;
            v8 = (struct s_141613380_2 *)a1->f0x10_64;
            sub_14165b0e0(v8, sub_141613380(local_28, 1034, v8));
            v9 = (struct s_141683140_33 *)local_20;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 != 1) {
                return;
            }
            sub_1413c5580(v9);
            return;
        continue_1416831d5:
            v11 = v6 + 1;
            v6 = v11;
        } while (v6 < a2);
    }
    sub_141577ab0((void *)a1 + 24, a1->f0x20_64 + v1);
    v12 = a1->f0x20_64;
    if (v12 != v1) {
        v13 = a1->f0x18_64;
        memmove(v13 + (v1 << 2), v13, (v12 - v1) << 2) /* likely */;
    }
    if (v5) {
        return;
    }
    v14 = 0;
    do {
        v15 = a1->f0x18_64 + (v14 << 2);
        if (v15 != 0) {
            *(uint32_u *)v15 = 0;
        }
        v14 = v14 + 1;
    } while (v14 < v1);
    if (!v5) {
        v16 = a3 + 16;
        v17 = 0;
        do {
            v17 = v17 + 4;
            *(uint32_u *)(v17 + a1->f0x18_64 - 4) = *(uint32_u *)v16;
            v16 = v16 + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return;
}
