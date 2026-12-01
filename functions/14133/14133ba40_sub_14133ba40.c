/* sub_14133ba40 @ 0x14133ba40
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ba47 __chkstk
 *   0x14133ba54 sub_1411e3400
 *   0x14133ba5c sub_1405b0510
 *   0x14133ba70 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc00 g_14251bc00 read 8
 * interface:
 *   signature: i32@rax sub_14133ba40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

// 0x14133ba40 sub_14133ba40 (61 bytes)
// likely: the result (heuristic)
int32_t sub_14133ba40(struct s_1405b0510_0 *a1)
{
    uint64_t v1, v2;

    __chkstk();
    sub_1411e3400(a1, 0);
    v1 = sub_1405b0510(a1);
    v2 = *(uint64_u *)&g_14251bc00;
    if (v2 != 0) {
        ((fn_t)v2)(v1) /* likely */;
    }
    return 1;
}
