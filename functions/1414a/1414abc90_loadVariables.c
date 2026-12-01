/* loadVariables @ 0x1414abc90
 * name: loadVariables (registration table, likely)
 * registered (likely) as "loadVariables" in the table at 0x1420177e0 (28 entries)
 * 469 bytes, 28 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414abcbd (indirect)
 *   0x1414abd43 sub_141533860
 *   0x1414abd4d sub_1413c5790
 *   0x1414abd63 sub_1413c5580
 *   0x1414abddb sub_1413c5580
 *   0x1414abe29 sub_141533860
 *   0x1414abe40 sub_1414df2d0
 *   0x1414abe53 sub_1413c5580
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216a4 "get"
 *   0x1420216a8 "post"
 * interface:
 *   signature: void loadVariables(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414abc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414abc90_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414abc90_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_0) == 64, "");

struct s_1414abc90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414abc90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_32) == 32, "");

struct s_1414abc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414abc90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_33) == 232, "");

struct s_1414abc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414df2d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_34) == 40, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414abc90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_35) == 28, "");

struct s_1414abc90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_36) == 28, "");

struct s_1414abc90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc90_37) == 28, "");

struct s_1414df2d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414abc90 loadVariables (469 bytes)
// likely: that there is no result (heuristic)
void loadVariables(struct s_1414abc90_0 *a1)
{
    struct s_1414abc90_32 *v1;
    struct s_1414abc90_34 *v2;
    int32_t v3;
    uint32_t v4, v6, v10, v18, v20, v23;
    struct s_1414abc90_33 *v5, *v19;
    struct s_141533860_0 *v7;
    struct s_1414abc90_35 *v8;
    struct s_1414abc90_36 *v9;
    void *v11;
    uint64_t v12, v13, v15;
    uint8_t v14, v16;
    bool v17;
    struct s_141533860_0 *v21;
    struct s_1414abc90_37 *v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414abc90_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414abc90_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x38_32;
    if (v3 < 1) {
        return;
    }
    if (v3 < 2) {
        v4 = 0;
    } else {
        v5 = (struct s_1414abc90_33 *)a1->f0x30_64;
        v6 = a1->f0x3c_32 - 1;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141533860(v7, &shadow_0, v5, 0xffffffff, 0);
        v8 = (struct s_1414abc90_35 *)sub_1413c5790(&shadow_0);
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = (struct s_1414abc90_36 *)shadow_0;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        v11 = (void *)v8->f0x0_64;
        v12 = 0;
        for (;;) {
            if (*(uint8_t *)(v11 + v12) == *(uint8_t *)("get" + v12)) goto continue_1414abd92;
            v13 = 0;
            for (;;) {
                v14 = *(uint8_t *)(v11 + v13);
                v15 = v13 + (uint64_t)"post";
                v16 = *(uint8_t *)v15;
                if (v14 != v16) {
                    v17 = v14 == v16;
                    break;
                }
                if (v13 == 4) {
                    v17 = v14 == *(uint8_t *)v15;
                    break;
                }
                v13 = v13 + 1;
            }
            v4 = v17 ? (uint32_t)2 : 0;
            break;
        continue_1414abd92:
            if (v12 == 3) {
                v4 = v12 - 2;
                break;
            }
            v12 = v12 + 1;
        }
        v18 = v8->f0x18_32;
        v8->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v8);
        }
    }
    v19 = (struct s_1414abc90_33 *)a1->f0x30_64;
    v20 = a1->f0x3c_32;
    if (v20 > (v19->f0x30_32 << 5) - 32 + (uint32_t)((v19->f0x8_64 - v19->f0x10_64) >> 5)) {
        v21 = NULL;
    } else {
        v21 = (struct s_141533860_0 *)(((uint64_t)(v20 & 0x1f) << 5) + *(uint64_u *)(v19->f0x28_64 + ((uint64_t)v20 >> 5 << 3)));
    }
    sub_141533860(v21, &shadow_0, v19, 0xffffffff, 0);
    v22 = (struct s_1414abc90_37 *)shadow_0;
    sub_1414df2d0(v2->f0x20_64, v2, v22->f0x0_64, v4);
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    return;
}
