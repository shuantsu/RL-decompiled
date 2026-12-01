/* sub_14124b670 @ 0x14124b670
 * 127 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b68b __chkstk
 *   0x14124b69e sub_14124a010
 *   0x14124b6a6 sub_14124d9b0
 *   0x14124b6b9 sub_14124d790
 *   0x14124b6c6 sub_14124d790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14124b670(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b670 sub_14124b670 (127 bytes)
// likely: the result (heuristic)
int8_t sub_14124b670(struct s_14124a010_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14124d790_0 *v1;
    uint32_t v2;
    bool v3;

    __chkstk();
    v1 = (struct s_14124d790_0 *)sub_14124d9b0(sub_14124a010(a1));
    if (a1 != NULL) {
        v2 = a2;
    } else {
        v2 = (uint32_t)sub_14124d790(v1, a3);
    }
    v3 = (uint32_t)sub_14124d790(v1, a4) == v2;
    return v3;
}
