/* sub_1414de960 @ 0x1414de960
 * 684 bytes, 36 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414de9f8 strchr (import)
 *   0x1414dea35 memcpy (import)
 *   0x1414dea6d sub_1413c4da0
 *   0x1414dea8f (indirect)
 *   0x1414dea9d sub_141533150
 *   0x1414deace (indirect)
 *   0x1414deae1 class_14201a758::class_14201a758 (6)
 *   0x1414deafe sub_1414d6820
 *   0x1414deb1e (indirect)
 *   0x1414deb2d sub_1414e77a0
 *   0x1414deb5b sub_14151f780
 *   0x1414deb6e sub_1413c5580
 *   0x1414deb8a sub_14151f780
 *   0x1414deb9b sub_1414e77a0
 *   0x1414debc6 sub_14151f780
 *   0x1414debf1 __security_check_cookie
 *   0x1414dec06 __report_rangecheckfailure
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1414de960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b090; /* likely: a class, its layout is in types.h */

struct s_1414de960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de960_1) == 40, "");

struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_1414de960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414de960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de960_32) == 32, "");

struct s_1414de960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de960_33) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414de960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de960_34) == 28, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1414de960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de960_35) == 28, "");

// 0x1414de960 sub_1414de960 (684 bytes)
// likely: the result (heuristic)
struct s_1414de960_1 *sub_1414de960(void *a1, struct s_1414de960_1 *a2, struct class_14201b090 *a3, void *a4)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v4, *v9, *v12;
    struct class_14201abf0 *v7;
    struct s_1414de960_34 *v8;
    struct class_14201a758 *v10;
    struct s_1414de960_1 *v11;
    struct s_1414d6820_0 *v13;
    bool v14;
    uint32_t v15, v17, v18, v19;
    struct s_1414de960_35 *v16;
    uint8_t local_1e8[48];
    uint8_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198;
    uint8_t local_178;
    uint8_t local_158[256];

    local_1a0 = (uint64_t)a3;
    local_1b0 = (uint64_t)a1;
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a4 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (a2 != NULL) {
        a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    }
    if (a4 != NULL) {
        v3 = a4;
        for (;;) {
            v4 = (void *)strchr(v3, 46) /* likely */;
            if (v4 == NULL) {
                v5 = (uint64_t)a4 - (uint64_t)v3 + (v1 + 2);
            } else {
                v5 = (uint64_t)v4 - (uint64_t)v3 + 1;
                v4 = v4 + 1;
            }
            v6 = (v5 > 256 ? 256 : v5) - 1;
            memcpy(local_158, v3, v6) /* likely */;
            if (v6 > 255) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            v7 = *(ptr_u *)a1;
            *(uint8_t *)(local_1e8 + v6 + 144) = 0;
            local_198 = 0;
            v8 = (struct s_1414de960_34 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(v7->f0x28_64 + 24) + 1560), local_158);
            local_1a8 = (uint64_t)v8;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            if ((uint8_t)VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, a1, &local_1a8, &local_198) /* likely */ == 0) {
                v9 = *(ptr_u *)(*(uint64_u *)a1 + 48);
                v10 = (struct class_14201a758 *)VCALL(v9, 10)(v9, 104, 0) /* likely */;
                if (v10 == NULL) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1414de960_1 *)class_14201a758__ctor_6(v10, a1, local_1a0);
                }
                v12 = (void *)a2->f0x20_64;
                local_1b8 = 0;
                v13 = (struct s_1414d6820_0 *)sub_1414d6820(&local_178, v11);
                VTCALL(v12, 10)((void *)a2 + 32, local_1b0, &local_1a8, v13, &local_1b8) /* likely */;
                if (local_178 >= 5) {
                    sub_1414e77a0(&local_178);
                }
                a1 = (void *)local_1b0;
            } else {
                v11 = (struct s_1414de960_1 *)sub_141533150(&local_198, 0);
                if (v11 != NULL) {
                    v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
                }
            }
            v14 = v11 == NULL;
            if (!v14) {
                v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
            }
            v15 = a2->f0x18_32;
            if ((v15 & 0x3ffffff) != 0) {
                a2->f0x18_32 = v15 - 1;
                sub_14151f780(a2);
            }
            v16 = (struct s_1414de960_35 *)local_1a8;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
            if (!v14) {
                v18 = v11->f0x18_32;
                if ((v18 & 0x3ffffff) != 0) {
                    v11->f0x18_32 = v18 - 1;
                    sub_14151f780(v11);
                }
            }
            if (local_198 >= 5) {
                sub_1414e77a0(&local_198);
            }
            if (v4 != NULL) {
                v3 = v4;
                a2 = v11;
            } else {
                a2 = v11;
                break;
            }
        }
    }
    if (a2 != NULL) {
        v19 = a2->f0x18_32;
        if ((v19 & 0x3ffffff) != 0) {
            a2->f0x18_32 = v19 - 1;
            sub_14151f780(a2);
        }
    }
    return a2;
}
