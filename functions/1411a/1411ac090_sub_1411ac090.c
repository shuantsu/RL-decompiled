/* sub_1411ac090 @ 0x1411ac090
 * 136 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ac0ab __chkstk
 *   0x1411ac0c5 sub_141200540
 *   0x1411ac0d2 sub_1411fb180
 *   0x1411ac0ee sub_1411a7280
 *   0x1411ac0f8 sub_1411a71d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ac090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a7280_0; /* likely: accessed elsewhere (types.h) */

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a71d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb180_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ac090 sub_1411ac090 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ac090(struct s_1411a7280_0 *a1, struct s_1411a71d0_0 *a2, struct s_141200540_0 *a3, uint32_t a4)
{
    struct s_1411fb180_0 *v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1411fb180_0 *)sub_141200540(a3);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_1411fb180(v1);
    }
    if (a1 == NULL) {
        v3 = sub_1411a71d0(a2, a4, v2, 0, a3);
    } else {
        v3 = sub_1411a7280(a1, a4, v2, 0, a3);
    }
    return v3;
}
