/* sub_1412f6420 @ 0x1412f6420
 * 207 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6436 __chkstk
 *   0x1412f644a sub_141214c60
 *   0x1412f645a sub_14126f5b0
 *   0x1412f6463 sub_141214c60
 *   0x1412f6476 sub_14126f5b0
 *   0x1412f6492 sub_14127e4e0
 *   0x1412f64ae sub_1412bc140
 *   0x1412f64c7 BN_div
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f6420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f840_3; /* likely: accessed elsewhere (types.h) */

// 0x1412f6420 sub_1412f6420 (207 bytes)
// likely: the result (heuristic)
int32_t sub_1412f6420(struct s_14126efa0_0 *a1, struct s_14126f5b0_1 *a2, struct s_14126f5b0_1 *a3, struct s_141214fd0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14126f840_3 *v1;
    struct s_141214fd0_0 *v2;
    struct s_1404e7ad0_0 *v3;
    struct s_1404e7ad0_0 *v4;

    v1 = (struct s_14126f840_3 *)a5;
    v2 = (struct s_141214fd0_0 *)a8;
    v3 = (struct s_1404e7ad0_0 *)a7;
    v4 = (struct s_1404e7ad0_0 *)a6;
    __chkstk();
    if ((uint32_t)sub_14126f5b0(v4, a2, sub_141214c60()) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14126f5b0(v3, a3, sub_141214c60()) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127e4e0(v2, v4, v3, a1) != 0) {
        if ((uint32_t)sub_1412bc140(v1, v4, v3, a1) != 0) {
            if ((uint32_t)BN_div(a4, 0, v2, v1, a1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
