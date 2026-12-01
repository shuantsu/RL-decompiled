/* sub_14131ab00 @ 0x14131ab00
 * 194 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ab10 __chkstk
 *   0x14131ab29 sub_14028edf0
 *   0x14131ab41 sub_1405eced0
 *   0x14131ab5b sub_1403cd120
 *   0x14131ab7b sub_1405e2a20
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131ab00(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ab00 sub_14131ab00 (194 bytes)
// likely: the result (heuristic)
int32_t sub_14131ab00(struct s_1403cd120_0 *a1, uint8_t a2)
{
    uint32_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((a2 & 0x83) == 0) {
        return 1;
    }
    if ((a2 & 3) == 0) {
        v1 = 1;
    } else {
        v1 = sub_1405eced0(a1) != 0;
    }
    if ((a2 & 2) != 0) {
        if (v1 != 0) {
            if (sub_1403cd120(a1) == 0) {
                v1 = 0;
            } else {
                v1 = 1;
            }
        }
    }
    if ((a2 & 1) == 0) {
        return v1;
    }
    if (v1 != 0) {
        if (sub_1405e2a20(a1) != 0) {
            return 1;
        }
    }
    return 0;
}
