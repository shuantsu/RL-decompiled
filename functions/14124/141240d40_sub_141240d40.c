/* sub_141240d40 @ 0x141240d40
 * 803 bytes, 42 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141240d4f __chkstk
 *   0x141240da3 sub_1411ec720
 *   0x141240dab sub_1411ec540
 *   0x141240dc9 sub_1411ec790
 *   0x141240dd7 sub_1411ec790
 *   0x141240e08 sub_141241780
 *   0x141240e2d sub_141241780
 *   0x141240e48 sub_141241780
 *   0x141240e7e sub_141241780
 *   0x141240ea3 sub_141241780
 *   0x141240ebe sub_141241780
 *   0x141240ed6 memcmp (import)
 *   0x141240eee memcmp (import)
 *   0x141240f06 memcmp (import)
 *   0x141240f41 memcmp (import)
 *   0x141240f59 sub_1412420a0
 *   0x141240f70 sub_1411ec690
 *   0x141240f7b sub_1411ec020
 *   0x141240f8a sub_14121f720
 *   0x141240f99 sub_14121f720
 *   0x141240fad sub_1411ec540
 *   0x141240fc0 sub_1411ec540
 *   0x141240fcb sub_1411ec790
 *   0x141240fee sub_141241780
 *   0x141241009 sub_141241780
 *   0x14124101d memcmp (import)
 *   0x141241053 __security_check_cookie
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f88fa0 g_141f88fa0 arg
 * interface:
 *   signature: i32@rax sub_141240d40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_141240d40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141240d40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240d40_32) == 16, "");

struct s_141240d40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141240d40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240d40_33) == 16, "");

struct s_141240d40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141240d40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240d40_34) == 16, "");

struct s_141241780_1; /* likely: accessed elsewhere (types.h) */

struct s_141240d40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141240d40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240d40_35) == 16, "");

struct s_141240d40_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141240d40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240d40_36) == 16, "");

struct s_141240d40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141241780_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240d40_37) == 16, "");

// 0x141240d40 sub_141240d40 (803 bytes)
// likely: the result (heuristic)
int32_t sub_141240d40(struct s_1411ec020_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v9, v15;
    int64_t v2, v11;
    struct s_141240d40_32 *v5;
    struct s_141240d40_33 *v6;
    struct s_141240d40_34 *v8;
    struct s_141240d40_35 *v10;
    uint64_t v12;
    uint8_t v13;
    int32_t v14;
    struct s_141240d40_36 *v16;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_20[8];

    __chkstk();
    if (a2 == 1) {
        v1 = 4;
    } else if (a2 == 2) {
        v1 = 16;
    } else {
        v1 = 0;
    }
    sub_1411ec720(a1);
    if ((int32_t)((uint32_t)sub_1411ec540(a1) - 1) >= 1) {
        v2 = v1;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = (struct s_141240d40_32 *)sub_1411ec790(a1, v3);
            v6 = (struct s_141240d40_33 *)sub_1411ec790(a1, v4);
            if (v5 == NULL) {
                return 0;
            }
            v7 = v5->f0x0_32;
            if (v7 == 0) {
                if ((uint32_t)sub_141241780(local_50, v5->f0x8_64, v1, 0) == 0) {
                    return 0;
                }
                v8 = (struct s_141240d40_34 *)v5->f0x8_64;
            } else {
                if (v7 != 1) {
                    return 0;
                }
                if ((uint32_t)sub_141241780(local_50, *(uint64_u *)v5->f0x8_64, v1, 0) == 0) {
                    return 0;
                }
                v8 = *(ptr_u *)(v5->f0x8_64 + 8);
            }
            if ((uint32_t)sub_141241780(local_40, v8, v1, 255) == 0 || v6 == NULL) {
                return 0;
            }
            v9 = v6->f0x0_32;
            if (v9 == 0) {
                if ((uint32_t)sub_141241780(local_70, v6->f0x8_64, v1, 0) == 0) {
                    return 0;
                }
                v10 = (struct s_141240d40_35 *)v6->f0x8_64;
            } else {
                if (v9 != 1) {
                    return 0;
                }
                if ((uint32_t)sub_141241780(local_70, *(uint64_u *)v6->f0x8_64, v1, 0) == 0) {
                    return 0;
                }
                v10 = *(ptr_u *)(v6->f0x8_64 + 8);
            }
            if ((uint32_t)sub_141241780(local_60, v10, v1, 255) == 0) {
                return 0;
            }
            if ((int32_t)memcmp(local_50, local_40, v2) /* likely */ > 0) {
                return 0;
            }
            if ((int32_t)memcmp(local_70, local_60, v2) /* likely */ > 0) {
                return 0;
            }
            if ((int32_t)memcmp(local_40, local_70, v2) /* likely */ > -1) {
                return 0;
            }
            v11 = v2 - 1;
            if (v11 >= 0) {
                do {
                    v12 = (uint64_t)local_20 + v11 - 80;
                    v13 = *(uint8_t *)v12;
                    *(uint8_t *)v12 = v13 - 1;
                    if (v13 != 0) break;
                    v11 = v11 - 1;
                } while (v11 > -1);
            }
            if ((uint32_t)memcmp(local_40, local_70, v2) /* likely */ != 0) goto continue_b33;
            if ((uint32_t)sub_1412420a0(&local_78, local_50, local_60, v2) == 0) {
                return 0;
            }
            sub_1411ec690(a1, v3, local_78);
            sub_1411ec020(a1, v4);
            sub_14121f720(v5, &g_141f88fa0);
            sub_14121f720(v6, &g_141f88fa0);
            v3 = v3 - 1;
            v4 = v4 - 1;
        continue_b33:
            v14 = v3 + 1;
            if (v14 < (int32_t)((uint32_t)sub_1411ec540(a1) - 1)) {
                v3 = v14;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    v15 = (uint32_t)(sub_1411ec540(a1) - 1);
    v16 = (struct s_141240d40_36 *)sub_1411ec790(a1, v15);
    if (v16 != NULL && v16->f0x0_32 == 1) {
        if ((uint32_t)sub_141241780(local_60, *(uint64_u *)v16->f0x8_64, v1, 0) == 0) {
            return 0;
        }
        if ((uint32_t)sub_141241780(local_50, *(uint64_u *)(v16->f0x8_64 + 8), v1, 255) == 0) {
            return 0;
        }
        if ((int32_t)memcmp(local_60, local_50, v1) /* likely */ >= 1) {
            return 0;
        }
    }
    return 1;
}
