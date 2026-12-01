/* sub_1413453b0 @ 0x1413453b0
 * 197 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413453c5 __chkstk
 *   0x1413453e9 sub_141205ad0
 *   0x1413453f5 sub_141205ad0
 *   0x141345409 (indirect)
 *   0x14134541f sub_1412058f0
 *   0x14134542b sub_1412051a0
 *   0x141345440 sub_1412058f0
 *   0x14134544e sub_141345480
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413453b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413453b0 sub_1413453b0 (197 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1413453b0(struct s_1412051a0_0 *a1, int32_t a2, fn_t a3, uint64_t a4)
{
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    __chkstk();
    *(uint32_u *)shadow_1 = 0;
    if (a2 >= 0) {
        if (a2 > 30) {
            return 0;
        }
        if ((uint32_t)sub_141205ad0(a1) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141205ad0(a1) == 0) {
        return 0;
    }
    if ((uint32_t)a3(a1, a4, shadow_1) /* likely */ == 0) {
        return 0;
    }
    if (*(int8_t *)shadow_1 <= -1) {
        if ((uint32_t)sub_1412058f0(a1, 0, 1) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412051a0(a1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412058f0(a1, 2, 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345480(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    return 1;
}
