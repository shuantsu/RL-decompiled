/* sub_141239090 @ 0x141239090
 * 60 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123909b __chkstk
 *   0x1412390ac sub_1411f9cb0
 *   0x1412390ba sub_14121dc30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141239090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141239090 sub_141239090 (60 bytes)
// likely: the result (heuristic)
int32_t sub_141239090(struct s_1411f9cb0_0 *a1, struct s_1402790a0_0 *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411f9cb0(a1, 6, a2);
    if ((uint32_t)v1 != 0) {
        sub_14121dc30(a2);
        v1 = (uint32_t)v1;
    }
    return v1;
}
