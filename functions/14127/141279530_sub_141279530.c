/* sub_141279530 @ 0x141279530
 * 1301 bytes, 43 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127953c __chkstk
 *   0x14127955f sub_1404e7ad0
 *   0x141279581 sub_1404e7ad0
 *   0x141279590 EC_POINT_copy
 *   0x1412795a7 EC_POINT_invert
 *   0x1412795f5 sub_14126f3c0
 *   0x1412795fd sub_14126f0e0
 *   0x141279608 sub_14126f0e0
 *   0x141279613 sub_14126f0e0
 *   0x141279620 sub_14126f0e0
 *   0x14127962d sub_14126f0e0
 *   0x14127963a sub_14126f0e0
 *   0x141279647 sub_14126f0e0
 *   0x141279666 sub_14127f620
 *   0x14127968a (indirect)
 *   0x1412796ae (indirect)
 *   0x1412796d3 (indirect)
 *   0x1412796ec sub_14127f620
 *   0x14127970e (indirect)
 *   0x14127972e (indirect)
 *   0x141279754 (indirect)
 *   0x141279778 (indirect)
 *   0x14127979d (indirect)
 *   0x1412797b8 sub_14127f5e0
 *   0x1412797da (indirect)
 *   0x1412797ff (indirect)
 *   0x14127981b sub_14127f5e0
 *   0x14127983c (indirect)
 *   0x141279859 sub_14127f5e0
 *   0x141279874 sub_14127f910
 *   0x141279890 (indirect)
 *   0x1412798b3 (indirect)
 *   0x1412798ce sub_14127f910
 *   0x1412798f2 (indirect)
 *   0x141279916 (indirect)
 *   0x14127993f (indirect)
 *   0x141279959 (indirect)
 *   0x141279982 (indirect)
 *   0x1412799a4 (indirect)
 *   0x1412799c3 (indirect)
 *   0x1412799e9 (indirect)
 *   0x1412799f3 sub_141214b70
 *   0x141279a11 sub_14126efa0
 * tail calls:
 *   EC_POINT_set_to_infinity
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141279530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141279530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_141247c40_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279530_0) == 112, "");

struct s_141279530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14126f5b0_2 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279530_1) == 44, "");

struct s_141279530_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141247c40_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279530_3) == 32, "");

struct s_141279530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279530_2) == 40, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141247c40_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141279530 sub_141279530 (1301 bytes)
// likely: the result (heuristic)
uint64_t sub_141279530(struct s_141279530_0 *a1, struct s_141279530_1 *a2, struct s_141279530_2 *a3, struct s_141279530_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_14126f0e0_16 *v2;
    struct s_141213fa0_0 *v3;
    struct s_14126f0e0_16 *v4;
    struct s_14126f0e0_16 *v5;
    struct s_141213fa0_0 *v6;
    struct s_14126f0e0_16 *v7;
    struct s_141214fd0_0 *v8;
    uint32_t v9;
    uint64_t v10, v11, v13;
    struct s_1404e7ad0_0 *v12;
    struct s_141214b70_0 *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a2->f0x20_64) != 0) {
        return EC_POINT_set_to_infinity(a1, a2);
    }
    if ((uint32_t)sub_1404e7ad0(a3->f0x20_64) != 0) {
        if ((uint32_t)EC_POINT_copy(a2, a4) != 0) {
            if ((uint32_t)EC_POINT_invert(a1, a2, v1) /* likely */ != 0) {
                return 1;
            }
        }
        return 0;
    }
    sub_14126f3c0(v1);
    v2 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    v3 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
    v4 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    local_38 = (uint64_t)v4;
    v5 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    local_40 = (uint64_t)v5;
    v6 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
    local_48 = (uint64_t)v6;
    v7 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    local_30 = (uint64_t)v7;
    v8 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    if (v8 == NULL) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f620(v6, a4->f0x18_64, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v8, a2->f0x10_64, v6, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v8, a3->f0x20_64, v8, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v7, a2->f0x20_64, v8, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f620(v3, a1->f0x68_64, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v3, a3->f0x20_64, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v5, a2->f0x20_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v4, v5, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v8, a2->f0x20_64, a1->f0x60_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v3, a4->f0x10_64, a2->f0x10_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v3, v3, v8, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v3, a3->f0x20_64, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v2, a4->f0x10_64, a2->f0x20_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v8, a2->f0x10_64, v2, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v8, v8, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v8, v8, v4, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(v2, v2, a2->f0x10_64, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v2, v2, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v2, v2, a3->f0x10_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(v2, v8, v2, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v3, a3->f0x20_64, v6, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v3, v5, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    v10 = *(uint64_u *)(a1->f0x0_64 + 288);
    if (v10 != 0) {
        if ((uint32_t)((fn_t)v10)(a1, v3, v3, v1) /* likely */ == 0) {
            v9 = 0;
            sub_14126efa0(v1);
            return v9;
        }
    }
    if ((uint32_t)VCALL(a1, 34)(a1, v3, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    v11 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (v11 != 0) {
        if ((uint32_t)((fn_t)v11)(a1, v3, v3, v1) /* likely */ == 0) {
            v9 = 0;
            sub_14126efa0(v1);
            return v9;
        }
    }
    if ((uint32_t)VCALL(a1, 31)(a1, a2->f0x10_64, v7, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, a2->f0x18_64, v2, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    v12 = (struct s_1404e7ad0_0 *)a2->f0x20_64;
    v13 = *(uint64_u *)(a1->f0x0_64 + 296);
    if (v13 == 0) {
        v14 = (struct s_141214b70_0 *)sub_141214b70(v12, 1);
    } else {
        v14 = (struct s_141214b70_0 *)((fn_t)v13)(a1, v12, v1) /* likely */;
    }
    if ((uint32_t)(uint64_t)v14 == 0) {
        v9 = 0;
    } else {
        a2->f0x28_32 = 1;
        v9 = 1;
    }
    sub_14126efa0(v1);
    return v9;
}
