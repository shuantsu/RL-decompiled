/* sub_14131ace0 @ 0x14131ace0
 * 190 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131acf0 __chkstk
 *   0x14131ad00 sub_14028edf0
 *   0x14131ad2b sub_1412b6de0
 *   0x14131ad51 sub_1412b6e00
 *   0x14131ad6a sub_1412b6e20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ace0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b6e40_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412b6e40_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ace0 sub_14131ace0 (190 bytes)
// likely: the result (heuristic)
int32_t sub_14131ace0(struct s_1412b6e40_0 *a1, uint64_t a2)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (((uint8_t)a2 & 0x83) == 0) {
        return 1;
    }
    if ((uint8_t)((uint32_t)a2 & 3) == 3) {
        v2 = (uint32_t)sub_1412b6de0(a1) != 0;
        return v2;
    }
    if (((uint8_t)a2 & 1) == 0) {
        v3 = 1;
    } else {
        v3 = (uint32_t)sub_1412b6e00(a1) != 0;
    }
    if (((uint8_t)a2 & 2) == 0) {
        return v3;
    }
    if (v3 != 0) {
        if ((uint32_t)sub_1412b6e20(a1) != 0) {
            return 1;
        }
    }
    return 0;
}
