/* sub_141277e20 @ 0x141277e20
 * 722 bytes, 28 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141277e2c __chkstk
 *   0x141277e4a sub_141226350
 *   0x141277e96 sub_14126f2d0
 *   0x141277ebf sub_14126f3c0
 *   0x141277ec7 sub_14126f0e0
 *   0x141277ed2 sub_14126f0e0
 *   0x141277edd sub_14126f0e0
 *   0x141277eed sub_14126f0e0
 *   0x141277f0d (indirect)
 *   0x141277f31 (indirect)
 *   0x141277f4e (indirect)
 *   0x141277f72 (indirect)
 *   0x141277f91 sub_14127f620
 *   0x141277faf sub_14127f5e0
 *   0x141277fc8 sub_14127f910
 *   0x141277fe6 (indirect)
 *   0x141277ffd sub_14127f5e0
 *   0x14127801c (indirect)
 *   0x14127803b (indirect)
 *   0x141278054 sub_14127f5e0
 *   0x14127806f (indirect)
 *   0x141278083 sub_14127f5e0
 *   0x141278099 (indirect)
 *   0x1412780a7 sub_141214c10
 *   0x1412780b8 sub_14126efa0
 *   0x1412780c2 sub_14126f020
 * structure: 20 ifs, 0 switches, 0 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141277e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141277e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277e20_1) == 44, "");

struct s_141277e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_14127f9f0_2 * */
    uint64_t f0x68_64; /* struct s_141213fa0_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277e20_0) == 176, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247c40_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_2; /* likely: accessed elsewhere (types.h) */

// 0x141277e20 sub_141277e20 (722 bytes)
// likely: the result (heuristic)
int32_t sub_141277e20(struct s_141277e20_0 *a1, struct s_141277e20_1 *a2, struct s_14126efa0_0 *a3)
{
    void *v1;
    struct s_141213fa0_1 *v2;
    uint64_t v3, v4, v12;
    struct s_14126efa0_0 *v5;
    struct s_141214c10_1 *v6;
    struct s_141213fa0_0 *v7, *v11;
    struct s_141247c40_1 *v8;
    struct s_14126f0e0_16 *v9;
    uint32_t v10;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    __chkstk();
    local_38 = 0;
    if ((uint32_t)sub_141226350(a1, a2) != 0) {
        return 1;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_141213fa0_1 *)a1->f0x40_64;
    v3 = *(uint64_u *)(v1 + 248);
    v4 = *(uint64_u *)(v1 + 256);
    local_48 = v4;
    if (a3 != NULL) {
        v5 = NULL;
    } else {
        a3 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        local_38 = (uint64_t)a3;
        if (a3 == NULL) {
            return 0xffffffff;
        }
        v5 = a3;
    }
    sub_14126f3c0(a3);
    v6 = (struct s_141214c10_1 *)sub_14126f0e0(a3);
    v7 = (struct s_141213fa0_0 *)sub_14126f0e0(a3);
    v8 = (struct s_141247c40_1 *)sub_14126f0e0(a3);
    v9 = (struct s_14126f0e0_16 *)sub_14126f0e0(a3);
    local_40 = (uint64_t)v9;
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else if ((uint32_t)((fn_t)v4)(a1, v6, a2->f0x10_64, a3) /* likely */ == 0) {
        v10 = 0xffffffff;
    } else {
        if (a2->f0x28_32 != 0) {
            if ((uint32_t)sub_14127f5e0(v6, v6, a1->f0x60_64, v2) == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            if ((uint32_t)((fn_t)v3)(a1, v6, v6, a2->f0x10_64, a3) /* likely */ == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            v11 = (struct s_141213fa0_0 *)a1->f0x68_64;
        } else {
            if ((uint32_t)((fn_t)v4)(a1, v7, a2->f0x20_64, a3) /* likely */ == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            if ((uint32_t)((fn_t)v4)(a1, v8, v7, a3) /* likely */ == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            if ((uint32_t)((fn_t)v3)(a1, v9, v8, v7, a3) /* likely */ == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            if (a1->f0x70_32 == 0) {
                if ((uint32_t)((fn_t)v3)(a1, v7, v8, a1->f0x60_64, a3) /* likely */ == 0) {
                    v10 = 0xffffffff;
                    goto L_b26;
                }
                v12 = sub_14127f5e0(v6, v6, v7, v2);
            } else {
                if ((uint32_t)sub_14127f620(v7, v8, v2) == 0) {
                    v10 = 0xffffffff;
                    goto L_b26;
                }
                if ((uint32_t)sub_14127f5e0(v7, v7, v8, v2) == 0) {
                    v10 = 0xffffffff;
                    goto L_b26;
                }
                v12 = sub_14127f910(v6, v6, v7, v2);
            }
            if ((uint32_t)v12 == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            if ((uint32_t)((fn_t)v3)(a1, v6, v6, a2->f0x10_64, a3) /* likely */ == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            if ((uint32_t)((fn_t)v3)(a1, v7, a1->f0x68_64, v9, a3) /* likely */ == 0) {
                v10 = 0xffffffff;
                goto L_b26;
            }
            v11 = v7;
        }
        if ((uint32_t)sub_14127f5e0(v6, v6, v11, v2) == 0) {
            v10 = 0xffffffff;
        } else if ((uint32_t)((fn_t)v4)(a1, v7, a2->f0x18_64, a3) /* likely */ == 0) {
            v10 = 0xffffffff;
        } else {
            v10 = (uint32_t)sub_141214c10(v7, v6) == 0;
        }
    }
L_b26:
    sub_14126efa0(a3);
    sub_14126f020(v5);
    return v10;
}
