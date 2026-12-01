/* sub_1412f36b0 @ 0x1412f36b0
 * 364 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f36cd __chkstk
 *   0x1412f36ea sub_14126f2d0
 *   0x1412f36fe sub_14126f3c0
 *   0x1412f3706 sub_14126f0e0
 *   0x1412f3719 sub_141214b70
 *   0x1412f3728 sub_141213fa0
 *   0x1412f373c sub_1412141c0
 *   0x1412f374e sub_141247990
 *   0x1412f375d sub_141213fa0
 *   0x1412f3774 sub_14126efa0
 *   0x1412f377c sub_14126f020
 *   0x1412f378e sub_14126f2d0
 *   0x1412f379e sub_14126f3c0
 *   0x1412f37a6 sub_14126f0e0
 *   0x1412f37c5 sub_14126fdd0
 *   0x1412f37d1 sub_141214430
 *   0x1412f37ec sub_14126efa0
 *   0x1412f37f4 sub_14126f020
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f36b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f36b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412141c0_1 * */
    uint64_t f0x8_64; /* struct s_141214390_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f36b0_0) == 16, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f36b0 sub_1412f36b0 (364 bytes)
// likely: the result (heuristic)
int32_t sub_1412f36b0(struct s_1412f36b0_0 *a1, struct s_141213fa0_0 *a2, void *a3)
{
    struct s_14126efa0_0 *v1;
    struct s_141213fa0_1 *v2;
    uint32_t v3, v5;
    struct s_14126efa0_0 *v4;
    struct s_141214430_0 *v6;

    __chkstk();
    *(uint32_u *)a3 = 0;
    v1 = (struct s_14126efa0_0 *)sub_14126f2d0(0);
    if (v1 == NULL) {
        return 0;
    }
    sub_14126f3c0(v1);
    v2 = (struct s_141213fa0_1 *)sub_14126f0e0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint32_t)sub_141214b70(v2, 1) == 0) {
        v3 = 0;
    } else if ((int32_t)sub_141213fa0(a2, v2) > 0) {
        if (sub_1412141c0(v2, a1->f0x0_64) == 0) {
            v3 = 0;
        } else if ((uint32_t)sub_141247990(v2, 1) == 0) {
            v3 = 0;
        } else if ((int32_t)sub_141213fa0(a2, v2) < 0) {
            v3 = 1;
        } else {
            *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
            v3 = 0;
        }
    } else {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 1;
        v3 = 0;
    }
    sub_14126efa0(v1);
    sub_14126f020(v1);
    if (v3 == 0) {
        return 0;
    }
    if (a1->f0x8_64 == 0) {
        v4 = NULL;
        v5 = 1;
    } else {
        v4 = (struct s_14126efa0_0 *)sub_14126f2d0(0);
        if (v4 == NULL) {
            v5 = 0;
            return v5;
        }
        sub_14126f3c0(v4);
        v6 = (struct s_141214430_0 *)sub_14126f0e0(v4);
        if (v6 == NULL) {
            v5 = 0;
        } else if ((uint32_t)sub_14126fdd0(v6, a2, a1->f0x8_64, a1->f0x0_64, v4) == 0) {
            v5 = 0;
        } else if ((uint32_t)sub_141214430(v6) != 0) {
            v5 = 1;
        } else {
            *(uint32_u *)a3 = *(uint32_u *)a3 | 4;
            v5 = 0;
        }
    }
    if (v4 == NULL) {
        return v5;
    }
    sub_14126efa0(v4);
    sub_14126f020(v4);
    return v5;
}
