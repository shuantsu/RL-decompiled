/* sub_1411f2a60 @ 0x1411f2a60
 * 60 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2a6b __chkstk
 *   0x1411f2a75 OBJ_txt2obj
 *   0x1411f2a80 sub_1411f2410
 *   0x1411f2a8a sub_141236b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f2a60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f2a60 sub_1411f2a60 (60 bytes)
// likely: the result (heuristic)
int32_t sub_1411f2a60(void *a1)
{
    struct s_1411f2410_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411f2410_0 *)OBJ_txt2obj(a1, 0);
    v2 = sub_1411f2410(v1);
    sub_141236b60(v1);
    return v2;
}
