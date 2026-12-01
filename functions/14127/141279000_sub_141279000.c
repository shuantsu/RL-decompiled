/* sub_141279000 @ 0x141279000
 * 1327 bytes, 37 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127901f __chkstk
 *   0x141279040 sub_14126f3c0
 *   0x141279048 sub_14126f0e0
 *   0x141279053 sub_14126f0e0
 *   0x14127905e sub_14126f0e0
 *   0x14127906b sub_14126f0e0
 *   0x141279076 sub_14126f0e0
 *   0x141279081 sub_14126f0e0
 *   0x14127908c sub_14126f0e0
 *   0x1412790c0 (indirect)
 *   0x1412790ec (indirect)
 *   0x141279118 (indirect)
 *   0x141279144 (indirect)
 *   0x141279167 (indirect)
 *   0x141279184 sub_14127f5e0
 *   0x1412791a0 sub_14127f5e0
 *   0x1412791c3 (indirect)
 *   0x1412791e0 (indirect)
 *   0x141279201 sub_14127f690
 *   0x141279224 (indirect)
 *   0x14127923c sub_14127f620
 *   0x141279256 sub_14127f910
 *   0x14127927b (indirect)
 *   0x1412792af (indirect)
 *   0x1412792ca sub_14127f5e0
 *   0x1412792ed sub_14127f910
 *   0x14127930a (indirect)
 *   0x141279328 (indirect)
 *   0x14127934d (indirect)
 *   0x14127936a sub_14127f5e0
 *   0x141279386 (indirect)
 *   0x1412793a1 sub_14127f910
 *   0x1412793bb sub_14127f910
 *   0x1412793d7 sub_14127f910
 *   0x1412793f3 (indirect)
 *   0x141279415 (indirect)
 *   0x141279439 (indirect)
 *   0x141279455 sub_14127f910
 *   0x141279471 sub_14127f5e0
 *   0x14127948d (indirect)
 *   0x1412794ad (indirect)
 *   0x1412794cb (indirect)
 *   0x1412794df sub_14127f620
 *   0x1412794f6 sub_14127f5e0
 *   0x14127950e sub_14126efa0
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141279000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141279000_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279000_3) == 24, "");

struct s_141279000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127f910_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279000_2) == 40, "");

struct s_141279000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279000_0) == 112, "");

struct s_141279000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127f910_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141214fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279000_1) == 40, "");

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127f910_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141279000 sub_141279000 (1327 bytes)
// likely: the result (heuristic)
int32_t sub_141279000(struct s_141279000_0 *a1, struct s_141279000_1 *a2, struct s_141279000_2 *a3, struct s_141279000_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_141214fd0_0 *v2;
    struct s_141213fa0_0 *v3;
    struct s_141213fa0_0 *v4;
    struct s_141214fd0_0 *v5;
    struct s_14126f0e0_16 *v6;
    struct s_141213fa0_0 *v7;
    struct s_141214fd0_0 *v8;
    uint32_t v9;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    local_58 = 0;
    sub_14126f3c0(v1);
    v2 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    v3 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
    v4 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
    local_48 = (uint64_t)v4;
    v5 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    v6 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
    v7 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
    v8 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    local_50 = (uint64_t)v8;
    if (v8 == NULL) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v8, a2->f0x10_64, a3->f0x10_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v2, a2->f0x20_64, a3->f0x20_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v6, a2->f0x10_64, a3->f0x20_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v5, a2->f0x20_64, a3->f0x10_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v7, a1->f0x60_64, v2, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v7, v8, v7, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v8, v5, v6, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v7, v8, v7, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v2, v2, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f690(v4, a1->f0x68_64, 2, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v2, v4, v2, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f620(v7, v7, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(v5, v6, v5, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, a3->f0x20_64, v5, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v6, a3->f0x20_64, a4->f0x10_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v2, v2, v7, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(a3->f0x10_64, v2, v6, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v6, a2->f0x10_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v7, a2->f0x20_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v8, v7, a1->f0x60_64, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v3, a2->f0x10_64, a2->f0x20_64, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v3, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(v3, v3, v6, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(v3, v3, v7, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(v5, v6, v8, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v5, v5, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v2, v7, v3, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v2, v4, v2, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f910(a2->f0x10_64, v5, v2, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)sub_14127f5e0(v5, v6, v8, a1->f0x40_64) == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v6, v7, v1) /* likely */ == 0) {
        v9 = 0;
        sub_14126efa0(v1);
        return v9;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v6, v6, v4, v1) /* likely */ == 0) {
        v9 = 0;
    } else if ((uint32_t)VCALL(a1, 31)(a1, v3, v3, v5, v1) /* likely */ == 0) {
        v9 = 0;
    } else if ((uint32_t)sub_14127f620(v3, v3, a1->f0x40_64) == 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_14127f5e0(a2->f0x20_64, v6, v3, a1->f0x40_64) != 0;
    }
    sub_14126efa0(v1);
    return v9;
}
