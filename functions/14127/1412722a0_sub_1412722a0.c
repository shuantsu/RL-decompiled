/* sub_1412722a0 @ 0x1412722a0
 * source (likely, from 1 reporter call): crypto\ec\ec_curve.c:3289
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_new_by_curve_name_ex (crypto\ec\ec_curve.c:3289, in 2 functions)
 * 164 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412722a7 __chkstk
 *   0x1412722f7 ec_group_new_from_data
 *   0x141272301 sub_1411f1920
 *   0x141272319 sub_1411f1a40
 *   0x141272320 sub_1411f2340
 *   0x141272337 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b100 "name=%s"
 *   0x141f9b558 "crypto\\ec\\ec_curve.c"
 *   0x141f9b570 "EC_GROUP_new_by_curve_name_ex"
 * globals:
 *   0x141f9a1a0 g_141f9a1a0 read|addr|indexed 16
 *   0x141f9a1b0 g_141f9a1b0 read|addr|indexed 16
 * interface:
 *   signature: i64@rax sub_1412722a0(i32 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412722a0 sub_1412722a0 (164 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412722a0(int32_t a1)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint128_t v4;
    uint128_t local_28;
    uint128_t local_18;

    __chkstk();
    if (a1 >= 1) {
        v1 = (void *)g_141f9a1a0;
        v2 = 0;
        while (*(uint32_u *)v1 != (uint32_t)a1) {
            v2 = v2 + 1;
            if (v2 >= 82) goto L_b7;
            v1 = v1 + 32;
        }
        v3 = v2 << 5;
        if (v3 != 0xfffffffebe065e60) {
            v4 = *(uint128_u *)(g_141f9a1b0 + v3);
            local_28 = *(uint128_u *)(g_141f9a1a0 + v3);
            local_18 = v4;
            v5 = (void *)ec_group_new_from_data(0, 0, &local_28);
            if (v5 != NULL) {
                return v5;
            }
        }
    }
L_b7:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_curve.c", 3289, "EC_GROUP_new_by_curve_name_ex");
    sub_1411f1b40(16, 129, "name=%s", sub_1411f2340((uint32_t)a1)) /* likely */;
    return NULL;
}
