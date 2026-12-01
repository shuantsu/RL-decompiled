/* sub_141238bf0 @ 0x141238bf0
 * 288 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141238c0b __chkstk
 *   0x141238c40 sub_1411e3460
 *   0x141238c5d sub_1411e3460
 *   0x141238c9d sub_1411e3130
 *   0x141238cbd sub_1412082d0
 *   0x141238ce6 sub_1411e3130
 *   0x141238cff sub_1411e3460
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87300 "                    "
 *   0x141f873f4 " (%s)"
 *   0x141f873fc ": "
 * interface:
 *   signature: i32@rax sub_141238bf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

// 0x141238bf0 sub_141238bf0 (288 bytes)
// likely: the result (heuristic)
int32_t sub_141238bf0(struct s_1411e3130_0 *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    int32_t v3, v4;
    uint16_t v5;
    uint64_t v6, v7;

    v1 = (void *)a5;
    __chkstk();
    v2 = a2;
    if (a2 >= 21) {
        for (;;) {
            v3 = (uint32_t)sub_1411e3460(a1, "                    ", 20);
            if (v3 != 20) {
                return 0;
            }
            v4 = v2 - v3;
            if (v4 > v3) {
                v2 = v4;
            } else {
                v2 = v4;
                break;
            }
        }
    }
    if ((uint32_t)sub_1411e3460(a1, "                    ", v2) != v2) {
        return 0;
    }
    v5 = *(uint32_u *)v1;
    v6 = (v5 >> 8) & 1 ? 0 : a4;
    v7 = ((uint8_t)v5 & 0x40) == 0 ? a3 : 0;
    if (v6 != 0) {
        if (v7 == 0) goto L_b10;
    } else if (v7 == 0) {
        return v6 + 1;
    }
    if ((int32_t)sub_1411e3130(a1, v7) /* likely */ < 1) {
        return 0;
    }
L_b10:
    if (v6 != 0) {
        if (v7 == 0) {
            if ((int32_t)sub_1411e3130(a1, v6) /* likely */ < 1) {
                return 0;
            }
        } else if ((int32_t)sub_1412082d0(a1, " (%s)", v6) /* likely */ <= 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1411e3460(a1, ": ", 2) != 2) {
        return 0;
    }
    return 1;
}
