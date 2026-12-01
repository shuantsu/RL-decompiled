/* sub_1413189f0 @ 0x1413189f0
 * 211 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141318a00 __chkstk
 *   0x141318a10 sub_14028edf0
 *   0x141318a35 sub_1407045a0
 *   0x141318a4f sub_140278d80
 *   0x141318a6f sub_14028ee20
 *   0x141318a7c sub_1402790a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413189f0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1413189f0 sub_1413189f0 (211 bytes)
// likely: the result (heuristic)
int32_t sub_1413189f0(struct s_140278d80_0 *a1, uint8_t a2)
{
    uint32_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((a2 & 7) == 0) {
        return 1;
    }
    if ((a2 & 2) == 0) {
        v1 = 1;
    } else {
        v1 = sub_1407045a0(a1) != 0;
    }
    if ((a2 & 1) != 0) {
        if (v1 != 0) {
            if (sub_140278d80(a1) == 0) {
                v1 = 0;
            } else {
                v1 = 1;
            }
        }
    }
    if ((a2 & 4) == 0) {
        return v1;
    }
    if (v1 != 0) {
        if (sub_14028ee20(a1) != 0) {
            if (sub_1402790a0(a1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
