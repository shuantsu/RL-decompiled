/* sub_1412f3820 @ 0x1412f3820
 * 226 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f3834 __chkstk
 *   0x1412f384c sub_14126f2d0
 *   0x1412f3865 sub_14126f3c0
 *   0x1412f386d sub_14126f0e0
 *   0x1412f3880 sub_141214b70
 *   0x1412f388f sub_141213fa0
 *   0x1412f38a3 sub_1412141c0
 *   0x1412f38b5 sub_141247990
 *   0x1412f38c4 sub_141213fa0
 *   0x1412f38da sub_14126efa0
 *   0x1412f38e2 sub_14126f020
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f3820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f3820 sub_1412f3820 (226 bytes)
// likely: the result (heuristic)
int32_t sub_1412f3820(void *a1, struct s_141213fa0_0 *a2, void *a3)
{
    struct s_14126efa0_0 *v1;
    struct s_141213fa0_1 *v2;
    uint32_t v3;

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
        if (sub_1412141c0(v2, *(uint64_u *)a1) == 0) {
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
    return v3;
}
