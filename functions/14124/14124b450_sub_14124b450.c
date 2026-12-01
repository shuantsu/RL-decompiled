/* sub_14124b450 @ 0x14124b450
 * 173 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b465 __chkstk
 *   0x14124b478 sub_14124a010
 *   0x14124b4ca inner_evp_generic_fetch
 *   0x14124b4dc sub_141282890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124b450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_141282890_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b450 sub_14124b450 (173 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14124b450(struct s_14124a010_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_141282890_0 *v5;
    uint64_t local_58;
    uint64_t local_38;

    __chkstk();
    local_58 = sub_14124a010(a1);
    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_38 = 0;
    v4 = (void *)inner_evp_generic_fetch(&local_58, a1, a2, 0, a3, a4, v3, v2, v1);
    v5 = (struct s_141282890_0 *)local_38;
    if (v5 != NULL) {
        sub_141282890(v5);
    }
    return v4;
}
