/* sub_14131ddc0 @ 0x14131ddc0
 * 208 bytes, 17 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131dddb __chkstk
 *   0x14131ddee sub_14028edf0
 *   0x14131de08 sub_141253e10
 *   0x14131de1a sub_14131d8e0
 *   0x14131de3a sub_1412544c0
 *   0x14131de5b sub_141254710
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ddc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ddc0 sub_14131ddc0 (208 bytes)
// likely: the result (heuristic)
int32_t sub_14131ddc0(struct s_140278ce0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 4) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_141253e10(a1, a3);
    if ((uint32_t)sub_14131d8e0(a1, a4) == 0) {
        return 0;
    }
    if (((uint8_t)a2 & 3) == 0) {
        v2 = v1 != 0;
    } else if (v1 == 0) {
        v2 = 0;
    } else if ((uint32_t)sub_1412544c0(a1, a3, a2 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if ((int8_t)a2 > -1) {
        return v2;
    }
    if (v2 != 0) {
        if ((uint32_t)sub_141254710(a1, a3) != 0) {
            return 1;
        }
    }
    v2 = 0;
    return v2;
}
