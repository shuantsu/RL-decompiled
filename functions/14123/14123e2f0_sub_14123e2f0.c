/* sub_14123e2f0 @ 0x14123e2f0
 * 432 bytes, 35 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123e302 __chkstk
 *   0x14123e320 sub_1411f2410
 *   0x14123e342 sub_1411ec540
 *   0x14123e355 sub_1411ec790
 *   0x14123e379 sub_141243840
 *   0x14123e389 sub_1404e7ad0
 *   0x14123e397 sub_141214310
 *   0x14123e3b9 sub_14123e4a0
 *   0x14123e3d5 sub_1411ec540
 *   0x14123e3f5 sub_1411ec540
 *   0x14123e406 sub_1411ec790
 *   0x14123e42a sub_141243840
 *   0x14123e43a sub_1404e7ad0
 *   0x14123e448 sub_141214310
 *   0x14123e457 sub_14123e4a0
 *   0x14123e46b sub_1411ec540
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123e2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123e2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14123e2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e2f0_1) == 16, "");

struct s_14123e2f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e2f0_0) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123e2f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123e2f0_33 * */
    uint64_t f0x8_64; /* struct s_141243b90_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e2f0_32) == 24, "");

struct s_14123e2f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e2f0_33) == 4, "");

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123e2f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123e2f0_35 * */
    uint64_t f0x8_64; /* struct s_141243b90_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e2f0_34) == 24, "");

struct s_14123e2f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e2f0_35) == 4, "");

// 0x14123e2f0 sub_14123e2f0 (432 bytes)
// likely: the result (heuristic)
int32_t sub_14123e2f0(struct s_14123e2f0_0 *a1, struct s_14123e2f0_1 *a2)
{
    uint32_t v1, v2, v6, v10, v13;
    uint64_t v3, v8;
    struct s_14123e2f0_32 *v4;
    struct s_141243b90_0 *v5;
    struct s_1404e7ad0_0 *v7;
    int32_t v9, v15;
    struct s_14123e2f0_34 *v11;
    struct s_141243b90_0 *v12;
    struct s_1404e7ad0_0 *v14;

    __chkstk();
    if (a1->f0x0_32 != 0) {
        v1 = a1->f0x0_32;
    } else if ((uint32_t)sub_1411f2410(*(uint64_u *)a1->f0x8_64) == 1208) {
        v1 = 1;
    } else {
        v1 = a1->f0x0_32;
    }
    if ((int32_t)sub_1411ec540(a2->f0x0_64) >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14123e2f0_32 *)sub_1411ec790(a2->f0x0_64, v2);
            if (v1 != *(uint32_u *)v4->f0x0_64) goto continue_b16;
            v5 = (struct s_141243b90_0 *)v4->f0x8_64;
            v6 = v4->f0x10_64 == 0;
            if (v5 != NULL) {
                v7 = (struct s_1404e7ad0_0 *)sub_141243840(v5, 0);
                if (v7 == NULL) {
                    v6 = 0;
                    sub_141214310(v7);
                } else {
                    if ((uint32_t)sub_1404e7ad0(v7) == 0) {
                        v6 = 0;
                    }
                    sub_141214310(v7);
                }
            }
            if (v6 == 0) {
                return 49;
            }
            if ((uint32_t)v3 == 2) goto continue_b16;
            v8 = sub_14123e4a0(a1, v4->f0x0_64);
            if ((uint32_t)v8 != 0) {
                if ((uint32_t)v8 != 47) {
                    return v8;
                }
                v3 = (uint32_t)v3 == 0 ? 1 : (uint32_t)v3;
            } else {
                v3 = (uint32_t)(v8 + 2);
            }
        continue_b16:
            v9 = v2 + 1;
            if (v9 < (int32_t)sub_1411ec540(a2->f0x0_64)) {
                v2 = v9;
            } else {
                break;
            }
        }
        if ((uint32_t)v3 == 1) {
            return (uint64_t)(uint32_t)(v3 + 46);
        }
    }
    if ((int32_t)sub_1411ec540(a2->f0x8_64) < 1) {
        return 0;
    }
    v10 = 0;
    for (;;) {
        v11 = (struct s_14123e2f0_34 *)sub_1411ec790(a2->f0x8_64, v10);
        if (v1 != *(uint32_u *)v11->f0x0_64) goto continue_b30;
        v12 = (struct s_141243b90_0 *)v11->f0x8_64;
        v13 = v11->f0x10_64 == 0;
        if (v12 != NULL) {
            v14 = (struct s_1404e7ad0_0 *)sub_141243840(v12, 0);
            if (v14 == NULL) {
                v13 = 0;
                sub_141214310(v14);
            } else {
                if ((uint32_t)sub_1404e7ad0(v14) == 0) {
                    v13 = 0;
                }
                sub_141214310(v14);
            }
        }
        if (v13 == 0) {
            return 49;
        }
        v8 = sub_14123e4a0(a1, v11->f0x0_64);
        if ((uint32_t)v8 == 0) {
            return 48;
        }
        if ((uint32_t)v8 != 47) {
            return v8;
        }
    continue_b30:
        v15 = v10 + 1;
        if (v15 < (int32_t)sub_1411ec540(a2->f0x8_64)) {
            v10 = v15;
        } else {
            break;
        }
    }
    return 0;
}
