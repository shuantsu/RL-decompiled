/* sub_1413f8850 @ 0x1413f8850
 * 402 bytes, 30 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8865 (indirect)
 *   0x1413f887f class_1420125d0::vf25
 *   0x1413f889b (indirect)
 *   0x1413f88a5 sub_1413f86e0
 *   0x1413f88b1 (indirect)
 *   0x1413f88d3 (indirect)
 *   0x1413f88ec (indirect)
 *   0x1413f88fa class_1420127d0::class_1420127d0
 *   0x1413f8916 (indirect)
 *   0x1413f8928 (indirect)
 *   0x1413f893d (indirect)
 *   0x1413f8956 (indirect)
 *   0x1413f8966 class_1420127d0::class_1420127d0 (2)
 *   0x1413f8982 (indirect)
 *   0x1413f8994 (indirect)
 *   0x1413f89a2 (indirect)
 *   0x1413f89bf (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1a48 g_1423a1a48 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413f8850(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012828; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x20_64, f0x38_64, f0x40_64, f0x48_8 */

struct s_1413f8850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1000];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8850_32) == 1009, "");

struct s_1413f8850_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8850_33) == 32, "");

struct s_1413f86e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f8850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8850_34) == 8, "");

struct class_1420127d0; /* likely: a class, its layout is in types.h */

struct s_1413f8850_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8850_35) == 8, "");

// 0x1413f8850 sub_1413f8850 (402 bytes)
// likely: the result (heuristic)
int8_t sub_1413f8850(struct class_142012828 *a1)
{
    struct s_1413f8850_33 *v1, *v2;
    struct s_1413f8850_32 *v3, *v5, *v9, *v11, *v12, *v13;
    struct s_1413f86e0_0 *v4;
    struct s_1413f8850_34 *v6;
    void *v7, *v10;
    struct class_1420127d0 *v8;
    struct s_1413f8850_35 *v14;
    uint32_t v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413f8850_33 *)a1->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1) /* likely */ != 0) {
            v2 = (struct s_1413f8850_33 *)a1->f0x40_64;
            v3 = (struct s_1413f8850_32 *)class_1420125d0__vf25((struct class_1420125d0 *)(uint64_t)72, v2->f0x10_64, v2->f0x18_64);
            a1->f0x38_64 = (uint64_t)v3;
            if (v3 != NULL) {
                v4 = (struct s_1413f86e0_0 *)VCALL(v3, 9)(v3) /* likely */;
                sub_1413f86e0(v4, a1->f0x20_64);
                v5 = (struct s_1413f8850_32 *)a1->f0x38_64;
                VCALL(v5, 2)(v5) /* likely */;
                goto L_b25;
            }
            return 0;
        }
    }
    v6 = (struct s_1413f8850_34 *)a1->f0x20_64;
    if (a1->f0x48_8 != 0) {
        if (v6 != NULL) {
            if ((uint8_t)VCALL(v6, 2)(v6) /* likely */ != 0) {
                v7 = *(ptr_u *)&g_14251f348;
                v8 = (struct class_1420127d0 *)VCALL(v7, 10)(v7, 1016, 0) /* likely */;
                if (v8 != NULL) {
                    v9 = (struct s_1413f8850_32 *)class_1420127d0__ctor_2(v8, 0, v6);
                    if (v9 != NULL) {
                        if ((v9->f0x3f0_8 & 4) != 0) {
                            if ((uint8_t)VCALL(v9, 10)(v9) /* likely */ == 0) goto L_b23;
                        }
                        VCALL(v9, 0)(v9, 1) /* likely */;
                    }
                }
            }
        }
        v9 = NULL;
    L_b23:
        a1->f0x38_64 = (uint64_t)v9;
        VCALL(v9, 2)(v9) /* likely */;
    } else {
        if (v6 != NULL) {
            if ((uint8_t)VCALL(v6, 2)(v6) /* likely */ != 0) {
                v10 = *(ptr_u *)&g_14251f348;
                v11 = (struct s_1413f8850_32 *)VCALL(v10, 10)(v10, 1016, 0) /* likely */;
                if (v11 != NULL) {
                    v12 = (struct s_1413f8850_32 *)class_1420127d0__ctor((struct class_1420127d0 *)v11, v6);
                    if (v12 != NULL) {
                        if ((v12->f0x3f0_8 & 4) != 0) {
                            if ((uint8_t)VCALL(v12, 10)(v12) /* likely */ == 0) goto L_b14;
                        }
                        VCALL(v12, 0)(v12, 1) /* likely */;
                    }
                }
            }
        }
        v12 = NULL;
    L_b14:
        a1->f0x38_64 = (uint64_t)v12;
    }
L_b25:
    v13 = (struct s_1413f8850_32 *)a1->f0x38_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_1413f8850_35 *)VCALL(v13, 6)(v13, shadow_0) /* likely */;
    v15 = v14->f0x4_32;
    a1->f0x14_32 = v14->f0x0_32;
    a1->f0x18_32 = v15;
    if (a1->f0x10_32 == 0) {
        a1->f0x10_32 = 3;
    }
    return 1;
}
