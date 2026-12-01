/* sub_1416089f0 @ 0x1416089f0
 * 539 bytes, 31 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608a16 sub_141613380
 *   0x141608a21 sub_14165ad20
 *   0x141608a35 sub_1413c5580
 *   0x141608aa4 sub_1416457d0
 *   0x141608ad8 sub_141560fd0
 *   0x141608af9 (indirect)
 *   0x141608b11 sub_14164bcf0
 *   0x141608b5b (indirect)
 *   0x141608b77 sub_14164bcf0
 *   0x141608b86 sub_1413cc0b0
 *   0x141608b9c sub_14150d6a0
 *   0x141608bb0 sub_1413c5580
 *   0x141608bbd sub_141468b70
 *   0x141608bd5 sub_14148c790
 *   0x141608be7 (indirect)
 *   0x141608c01 sub_14146db00
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021a10 "%s.setImageSubstitutions() failed: parameter should be eithe..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416089f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416089f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416089f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_0) == 48, "");

struct s_1416089f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416089f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_3) == 24, "");

struct s_1416089f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416089f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_2) == 104, "");

struct s_1416089f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416089f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_32) == 136, "");

struct s_1416089f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* struct s_1416457d0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_33) == 552, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416089f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_34) == 28, "");

struct s_1416089f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint64_t f0xe0_64; /* struct s_1416089f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_35) == 232, "");

struct s_1416457d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416089f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_36) == 72, "");

struct s_1416089f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_37) == 4, "");

struct s_14164bcf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416089f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_38) == 28, "");

struct s_1416089f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14148c790_0 * */
    uint8_t _pad_0x38[275];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416089f0_39) == 332, "");

struct s_14148c790_0; /* likely: accessed elsewhere (types.h) */

// 0x1416089f0 sub_1416089f0 (539 bytes)
// likely: that there is no result (heuristic)
void sub_1416089f0(struct s_1416089f0_0 *a1, uint64_t a2, struct s_1416089f0_2 *a3, struct s_1416089f0_3 *a4)
{
    struct s_1416089f0_32 *v1;
    uint32_t v2, v7, v24;
    struct s_1416089f0_35 *v3;
    struct s_1416089f0_33 *v4, *v22;
    bool v5;
    struct s_1416089f0_38 *v6;
    struct s_1416089f0_36 *v8;
    void *v9, *v15, *v20;
    uint64_t v10, v12, v13, v16, v18, v21;
    struct s_14164bcf0_0 *v11;
    struct s_1416089f0_37 *v14;
    struct s_14164bcf0_0 *v17;
    struct s_14148c790_0 *v19;
    struct s_1416089f0_34 *v23;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1416089f0_32 *)a1->f0x28_64;
    if (a3 != NULL) {
        v2 = a4->f0x0_32 & 0x1f;
        v3 = (struct s_1416089f0_35 *)a3->f0x60_64;
        v4 = (struct s_1416089f0_33 *)v1->f0x80_64;
        v5 = v2 - 12 > 3;
        if ((v5 || a4->f0x10_64 != 0) && v2 != 0) {
            if (v5) {
                sub_14150d6a0((void *)v3 + 24, "%s.setImageSubstitutions() failed: parameter should be either 'null', object or array", *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v3, &shadow_2)) /* likely */;
                v6 = (struct s_1416089f0_38 *)shadow_2;
                v7 = v6->f0x18_32;
                v6->f0x18_32 = v7 - 1;
                if (v7 == 1) {
                    sub_1413c5580(v6);
                }
            } else {
                v8 = (struct s_1416089f0_36 *)a4->f0x10_64;
                if ((uint8_t)sub_1416457d0(v4, a4, v4->f0x220_64) == 0) {
                    if ((a4->f0x0_32 & 0x1f) - 12 > 3) {
                        return;
                    }
                    v9 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
                    v10 = VCALL(v9, 1)(v9) /* likely */;
                    if (v10 == 0) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_14164bcf0_0 *)(v10 - 56);
                    }
                    sub_14164bcf0(v11, v4, 0, a4);
                } else {
                    v12 = v8->f0x40_64;
                    if (v12 == 0) {
                        return;
                    }
                    v13 = 0;
                    do {
                        v14 = (struct s_1416089f0_37 *)sub_141560fd0((void *)v8 + 64, v13);
                        if ((v14->f0x0_32 & 0x1f) - 12 > 3) goto continue_b14;
                        v15 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
                        v16 = VCALL(v15, 1)(v15) /* likely */;
                        if (v16 != 0) {
                            v17 = (struct s_14164bcf0_0 *)(v16 - 56);
                        } else {
                            v17 = NULL;
                        }
                        sub_14164bcf0(v17, v4, (uint32_t)v13, v14);
                    continue_b14:
                        v13 = v13 + 1;
                    } while (v13 < v12);
                }
            }
        } else {
            sub_141468b70(v3);
            v18 = v3->f0xe0_64 + 48;
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                sub_14148c790(v19);
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v19) /* likely */;
            }
            *(uint64_u *)v18 = 0;
            v21 = v3->f0xe0_64 + 331;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 2;
            sub_14146db00(v3);
        }
    } else {
        v22 = (struct s_1416089f0_33 *)v1->f0x80_64;
        sub_14165ad20(v22, sub_141613380(local_38, 1507, v22));
        v23 = (struct s_1416089f0_34 *)local_30;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
            return;
        }
    }
    return;
}
