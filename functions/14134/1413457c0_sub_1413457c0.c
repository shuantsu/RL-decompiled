/* sub_1413457c0 @ 0x1413457c0
 * 193 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413457cb __chkstk
 *   0x141345809 sub_141205ad0
 *   0x141345815 sub_141205ad0
 *   0x14134582c sub_1412057f0
 *   0x141345838 sub_1412051a0
 *   0x14134584d sub_1412058f0
 *   0x14134585b sub_141345480
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413457c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413457c0 sub_1413457c0 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1413457c0(struct s_1412051a0_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    __chkstk();
    *(uint32_u *)shadow_1 = 0;
    if ((uint32_t)a3 != 0) {
        v1 = (uint64_t)&shadow_1[3];
        do {
            *(uint8_t *)v1 = a3;
            v2 = (uint32_t)a3 >> 8;
            a3 = v2;
            v1 = v1 - 1;
        } while (v2 != 0);
    }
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
    if ((uint32_t)sub_1412057f0(a1, shadow_1, 4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412051a0(a1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412058f0(a1, 4, 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345480(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    return 1;
}
