/* sub_14127f790 @ 0x14127f790
 * 186 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f7af __chkstk
 *   0x14127f7cd sub_14126f3c0
 *   0x14127f7d5 sub_14126f0e0
 *   0x14127f7f0 sub_1412bce80
 *   0x14127f7fd sub_14127e4e0
 *   0x14127f812 sub_14127f970
 *   0x14127f824 sub_14126efa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127f790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127f970_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127f790 sub_14127f790 (186 bytes)
// likely: the result (heuristic)
int32_t sub_14127f790(struct s_14127f970_0 *a1, struct s_14127e520_1 *a2, struct s_14127e520_2 *a3, struct s_14127f970_2 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_141214fd0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    sub_14126f3c0(v1);
    v2 = (struct s_141214fd0_0 *)sub_14126f0e0(v1);
    if (v2 == NULL) {
        v3 = 0;
        sub_14126efa0(v1);
        return v3;
    }
    if ((void *)a2 != a3) {
        v4 = sub_14127e4e0(v2, a2, a3, v1);
    } else {
        v4 = sub_1412bce80(v2, a2, v1);
    }
    if ((uint32_t)v4 == 0) {
        v3 = 0;
    } else {
        sub_14127f970(a1, v2, a4, v1, /*out rax*/ &v5);
        v3 = (uint32_t)v5 != 0;
    }
    sub_14126efa0(v1);
    return v3;
}
