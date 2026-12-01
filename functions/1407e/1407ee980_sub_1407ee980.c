/* sub_1407ee980 @ 0x1407ee980
 * 604 bytes, 42 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee9b4 sub_1407d4020
 *   0x1407eea21 sub_1407d2e60
 *   0x1407eea3d sub_1407d0620
 *   0x1407eea84 (indirect)
 *   0x1407eead7 (indirect)
 *   0x1407eeb09 sub_1407d48c0
 *   0x1407eeb21 sub_1407d48c0
 *   0x1407eeb75 memcpy (import)
 *   0x1407eeb8c sub_1402d7bd0
 *   0x1407eebb1 sub_140324c10
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407ee980(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ee980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4020_0 * */
    uint64_t f0x8_64; /* struct s_140521460_0 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee980_0) == 17, "");

struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ee980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee980_32) == 48, "");

struct s_1407ee980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ee980_34 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[61];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee980_33) == 134, "");

struct s_1407ee980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee980_34) == 248, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ee980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee980_35) == 1044, "");

struct s_1407ee980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee980_36) == 1044, "");

// 0x1407ee980 sub_1407ee980 (604 bytes)
// likely: the result (heuristic)
int32_t sub_1407ee980(struct s_1407ee980_0 *a1, uint16_t a2)
{
    struct s_1407d4020_0 *v1;
    struct s_1407ee980_32 *v2;
    int32_t v3, v7, v19, v20, v24;
    void *v4;
    int64_t v5;
    uint16_t v6;
    uint64_t v8, v12, v15, v21, v22, v23;
    struct s_1407ee980_33 *v9;
    uint32_t v10, v11, v13, v14, v18;
    struct s_1407ee980_34 *v16;
    struct s_1407d48c0_0 *v17;

    v1 = (struct s_1407d4020_0 *)a1->f0x0_64;
    if ((uint64_t)v1 == a1->f0x8_64) {
        return 1;
    }
    v2 = (struct s_1407ee980_32 *)sub_1407d4020(v1, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x28_32;
    if (v3 == 0) {
        return 1;
    }
    if ((a1->f0x10_8 & 1) == 0 && v3 >= 1) {
        v4 = (void *)v2->f0x20_64;
        v5 = 0;
        do {
            v6 = *(uint16_u *)v4;
            if (v6 == 0xffff || v6 == 0xfffe) {
                return 0;
            }
            v5 = v5 + 1;
            v4 = v4 + 2;
        } while (v5 < v3);
    }
    if (a1->f0x8_64 == 0) {
        return 1;
    }
    v7 = (uint32_t)sub_1407d2e60(v2) - 1;
    if (v7 < 0) {
        return 0;
    }
    v8 = (uint32_t)v7;
    do {
        v9 = (struct s_1407ee980_33 *)sub_1407d0620(v2, (uint32_t)v8, a1->f0x8_64, 1);
        if (v9 == NULL) {
            return 1;
        }
        v10 = v9->f0x10_32;
        v11 = v10 & 8;
        if (((uint8_t)v10 & 4) != 0) {
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = VCALL(v9, 12)(v9) /* likely */;
            }
        } else if (v11 != 0) {
            v12 = VCALL(v9, 12)(v9) /* likely */;
        } else {
            v12 = (uint64_t)v9->f0x82_16 * 176 + *(uint64_u *)(v9->f0x8_64 + 240);
        }
        v13 = v9->f0x10_32;
        v14 = v13 & 8;
        if (((uint8_t)v13 & 4) != 0) {
            if (v14 == 0) {
                v15 = 0;
            } else {
                v15 = VCALL(v9, 13)(v9) /* likely */;
            }
        } else if (v14 != 0) {
            v15 = VCALL(v9, 13)(v9) /* likely */;
        } else {
            v16 = (struct s_1407ee980_34 *)v9->f0x8_64;
            v15 = (uint64_t)v9->f0x84_16 * 176 + v16->f0xf0_64;
            if (*(uint64_u *)v15 == 0) {
                *(ptr_u *)v15 = v16;
                *(uint16_u *)(v15 + 8) = v9->f0x84_16;
            }
        }
        if (v12 == 0 || v15 == 0) {
            return 1;
        }
        v17 = *(ptr_u *)v12;
        if (v17 == NULL || *(uint64_u *)v15 == 0) {
            return 1;
        }
        if ((*(uint32_u *)(sub_1407d48c0(v17) + 1040) & 0x4000) != 0) {
            return 1;
        }
        if ((*(uint32_u *)(sub_1407d48c0(*(uint64_u *)v15) + 1040) & 0x4000) != 0) {
            return 1;
        }
        if (v9->f0x44_8 != 4) goto continue_1407eeb3c;
        v18 = v2->f0x28_32;
        v19 = v18 - (uint32_t)v8 - 1;
        v20 = v19 > 0 ? 1 : v19;
        if (v20 != 0) {
            v21 = v2->f0x20_64;
            memcpy(v21 + (v8 << 1), v21 + ((int64_t)(int32_t)(v18 - v20) << 1), (int64_t)v20 << 1) /* likely */;
        }
        v2->f0x28_32 = v2->f0x28_32 - 1;
        v22 = sub_1402d7bd0(v2->f0x28_32, v2->f0x2c_32, 2);
        if ((uint32_t)v22 == v2->f0x2c_32) {
            return 1;
        }
        v2->f0x2c_32 = v22;
        v23 = v2->f0x20_64;
        if (v23 != 0 || (int32_t)v22 >= 1) {
            v2->f0x20_64 = sub_140324c10(v23, (uint32_t)(v22 << 1), 8) /* likely */;
        }
        return 1;
    continue_1407eeb3c:
        v24 = (uint32_t)v8 - 1;
        v8 = (uint32_t)v24;
    } while (v24 > -1);
    return 0;
}
