/* sub_141318d20 @ 0x141318d20
 * 153 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318d35 __chkstk
 *   0x141318d48 sub_14028edf0
 *   0x141318d68 sub_1412532e0
 *   0x141318d8a sub_141253150
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141318d20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141239300_0; /* likely: accessed elsewhere (types.h) */

// 0x141318d20 sub_141318d20 (153 bytes)
// likely: the result (heuristic)
int32_t sub_141318d20(struct s_141239300_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 7) == 0) {
        return 0;
    }
    if (((uint8_t)a2 & 0x84) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)sub_1412532e0(a1, a3) != 0;
    }
    if (((uint8_t)a2 & 3) == 0) {
        return v1;
    }
    if (v1 != 0) {
        if ((uint32_t)sub_141253150(a1, a3, a2 & 1) != 0) {
            return 1;
        }
    }
    v1 = 0;
    return v1;
}
