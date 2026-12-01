/* sub_14127f5e0 @ 0x14127f5e0
 * 54 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f5eb __chkstk
 *   0x14127f5f6 sub_14127f9f0
 *   0x14127f604 sub_141214fd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127f5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_3; /* likely: accessed elsewhere (types.h) */

// 0x14127f5e0 sub_14127f5e0 (54 bytes)
// likely: the result (heuristic)
int32_t sub_14127f5e0(struct s_141214fd0_0 *a1, struct s_14127f9f0_1 *a2, struct s_14127f9f0_2 *a3, struct s_14127f9f0_3 *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14127f9f0(a1, a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        sub_141214fd0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}
