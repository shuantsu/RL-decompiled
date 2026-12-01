/* sub_141613e50 @ 0x141613e50
 * 544 bytes, 31 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613ec6 sub_141622670
 *   0x141613ed3 sub_14157ac90
 *   0x141613f01 sub_141613380
 *   0x141613f13 sub_14165ad40
 *   0x141613f27 sub_1413c5580
 *   0x141613f38 sub_141622590
 *   0x141613f64 sub_141625d40
 *   0x141613f77 sub_141622670
 *   0x141613f8b sub_1413c5580
 *   0x141613f9d sub_14164bc20
 *   0x141613fb8 sub_141622590
 *   0x141613ff7 sub_1413c56d0
 *   0x141614010 sub_141622670
 *   0x14161401e sub_1413c5580
 *   0x14161402e sub_1413c5580
 *   0x14161403e sub_14157ac90
 *   0x141614055 sub_14157ac90
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: i64@rax sub_141613e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141613e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141613e50_33 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_32) == 80, "");

struct s_141613e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613e50_35 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_14157ac90_1 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_1) == 656, "");

struct s_141613e50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141613e50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_0) == 40, "");

struct s_141613e50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141613e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_2) == 24, "");

struct s_141613e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_33) == 124, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141613e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_34) == 28, "");

struct s_141613e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141613e50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_35) == 512, "");

struct s_141613e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_36) == 92, "");

struct s_141613e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_37) == 28, "");

struct s_141613e50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_38) == 28, "");

struct s_141613e50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_39) == 36, "");

struct s_141613e50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613e50_40) == 28, "");

// 0x141613e50 sub_141613e50 (544 bytes)
// likely: the result (heuristic)
struct s_141613e50_0 *sub_141613e50(struct s_141613e50_0 *a1, struct s_141613e50_1 *a2, struct s_141613e50_2 *a3)
{
    struct s_141613e50_32 *rbx; // = rbx at entry
    uint32_t v1, v8, v10, v14, v15;
    bool v2;
    struct s_141613e50_33 *v3;
    uint64_t v4;
    struct s_141613e50_36 *v5;
    uint8_t v6;
    struct s_141613e50_37 *v7;
    struct s_141613e50_34 *v9;
    struct s_141613e50_38 *v11;
    struct s_141613e50_39 *v12;
    struct s_141613e50_40 *v13;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = a3->f0x0_32 & 0x1f;
    if (v1 - 2 >= 3 && v1 != 10) {
        v2 = v1 - 12 > 3;
        if (!v2) {
            rbx = (struct s_141613e50_32 *)a3->f0x10_64;
            if (rbx != NULL) {
                v3 = (struct s_141613e50_33 *)rbx->f0x28_64;
                if (v3->f0x78_32 == 12 && (~(v3->f0x70_8 >> 5) & 1) != 0) {
                    sub_141622670((void *)a1 + 16, (void *)rbx + 64);
                    sub_14157ac90((void *)a1 + 8, rbx->f0x48_64);
                    a1->f0x0_32 = a1->f0x0_32 & 0xfffffff9;
                    return a1;
                }
            }
        }
        if (v2) {
            v4 = 1508;
        } else {
            if (a3->f0x10_64 != 0) {
                sub_141622590((void *)a1 + 16, a3);
                v5 = *(ptr_u *)(a2->f0x10_64 + 504);
                shadow_2 = (uint64_t)v5 + 64;
                v5->f0x58_32 = v5->f0x58_32 + 1;
                if (*(uint8_t *)sub_141625d40((void *)a1 + 16, &shadow_0, &shadow_2) == 0) {
                    v6 = 0;
                } else {
                    sub_141622670((void *)a1 + 16, &shadow_2);
                    v6 = 1;
                }
                v7 = (struct s_141613e50_37 *)shadow_2;
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_1413c5580(v7);
                }
                if (v6 == 0) {
                    return a1;
                }
                sub_14164bc20(a1, 0);
                goto L_b28;
            }
            v4 = 1001;
        }
        sub_14165ad40(a2, sub_141613380(local_28, v4, a2), &g_142025580);
        v9 = (struct s_141613e50_34 *)local_20;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 != 1) {
            return a1;
        }
        sub_1413c5580(v9);
        return a1;
    }
    sub_141622590((void *)a1 + 16, a3);
    if ((uint8_t)(a1->f0x10_32 & 0x1f) == 10) {
        v11 = (struct s_141613e50_38 *)a1->f0x20_64;
        shadow_0 = (uint64_t)v11;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        v12 = (struct s_141613e50_39 *)shadow_0;
        if (v12->f0x20_32 != 0 && *(uint8_t *)v12->f0x0_64 == 64) {
            a1->f0x0_32 = a1->f0x0_32 | 8;
            v13 = (struct s_141613e50_40 *)sub_1413c56d0(&shadow_0, 1, v12->f0x20_32);
            shadow_2 = (uint64_t)v13;
            v13->f0x18_32 = v13->f0x18_32 + 1;
            sub_141622670((void *)a1 + 16, &shadow_2);
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v13);
            }
            v12 = (struct s_141613e50_39 *)shadow_0;
        }
        v15 = v12->f0x18_32;
        v12->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v12);
        }
    }
L_b28:
    sub_14157ac90((void *)a1 + 8, a2->f0x288_64);
    if (a1->f0x8_64 != 0) {
        return a1;
    }
    sub_14157ac90((void *)a1 + 8, a2->f0x1b0_64);
    return a1;
}
