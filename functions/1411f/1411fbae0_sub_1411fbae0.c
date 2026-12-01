/* sub_1411fbae0 @ 0x1411fbae0
 * 72 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fbae7 __chkstk
 *   0x1411fbaf6 sub_1412099d0
 *   0x1411fbb07 ENGINE_finish
 *   0x1411fbb1b ENGINE_finish
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fbae0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fbae0 sub_1411fbae0 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1411fbae0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = sub_1412099d0(&shadow_1, a1);
    if (v1 == 0) {
        ENGINE_finish(shadow_1);
        return 0;
    }
    v2 = *(uint32_u *)v1;
    ENGINE_finish(shadow_1);
    return v2;
}
