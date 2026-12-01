/* sub_141248440 @ 0x141248440
 * 128 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124845b __chkstk
 *   0x14124846e sub_14119d490
 *   0x141248490 sub_14028ee20
 *   0x14124849e memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141248440(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x141248440 sub_141248440 (128 bytes)
// likely: the result (heuristic)
int32_t sub_141248440(struct s_14028ee20_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2;

    v1 = a5;
    __chkstk();
    v2 = sub_14119d490(a1);
    if (a3 != NULL) {
        *(uint32_u *)a3 = a2;
    }
    if (a4 != 0) {
        memcpy(a4, sub_14028ee20(a1), (int64_t)(int32_t)(v1 > (int32_t)v2 ? (uint32_t)v2 : (uint32_t)v1)) /* likely */;
    }
    return v2;
}
