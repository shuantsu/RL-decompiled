/* sub_141257460 @ 0x141257460
 * source (likely, from 4 reporter calls): crypto\ct\ct_sct_ctx.c:188-199
 * 754 bytes, 40 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257478 __chkstk
 *   0x1412574a6 sub_141200800
 *   0x1412574bd sub_141200800
 *   0x1412574ef sub_1411e80d0
 *   0x14125750d sub_141200800
 *   0x141257523 sub_141200800
 *   0x14125755a sub_1411e7f00
 *   0x141257570 sub_1412007c0
 *   0x141257578 sub_1411ff9d0
 *   0x141257592 sub_141200800
 *   0x1412575a8 sub_141200800
 *   0x1412575c6 sub_141200800
 *   0x1412575dc sub_141200800
 *   0x14125762a sub_1405eced0
 *   0x141257635 sub_1411e8290
 *   0x14125764c sub_1412007e0
 *   0x141257659 sub_1412007e0
 *   0x141257676 sub_141257050
 *   0x141257686 sub_141257060
 *   0x141257697 sub_1411e80f0
 *   0x1412576a5 sub_1411e7f20
 *   0x1412576bb sub_1411e1720
 *   0x1412576e1 sub_1411e1720
 *   0x14125770f sub_1411e1720
 *   0x141257726 sub_1411e1720
 *   0x14125772e sub_1411e7f20
 * structure: 23 ifs, 0 switches, 0 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d758 "crypto\\ct\\ct_sct_ctx.c"
 * class: class_141c4b9c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141257460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200800_0; /* likely: accessed elsewhere (types.h) */

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_1411e80f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141257060_1; /* likely: accessed elsewhere (types.h) */

// 0x141257460 sub_141257460 (754 bytes)
// likely: the result (heuristic)
int32_t sub_141257460(struct class_141c4b9c0 *this, struct s_141200800_0 *a2, struct s_1405eced0_0 *a3)
{
    int32_t v1, v4, v5, v6, v9, v10, v19;
    uint32_t v2, v8, v13, v15;
    struct s_1411e80f0_0 *v3;
    bool v7, v12;
    uint64_t v11, v14, v16;
    void *v17;
    struct s_141257060_1 *v18;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    local_38 = 0;
    v1 = (uint32_t)sub_141200800(a2, 952, 0xffffffff);
    if (v1 < 0) {
        v2 = 0;
    } else if ((int32_t)sub_141200800(a2, 952, (uint32_t)v1) > -1) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        v3 = NULL;
    } else {
        if (v1 != -1) {
            v4 = 0;
        } else {
            if (a3 != NULL) {
                v3 = NULL;
                goto L_b38;
            }
            v5 = (uint32_t)sub_1411e80d0(a2, &shadow_3);
            if (v5 < 0) {
                v3 = NULL;
                goto L_b38;
            }
            v4 = v5;
        }
        v6 = (uint32_t)sub_141200800(a2, 951, 0xffffffff);
        v7 = v6 < 0;
        if (v7) {
            v8 = 0;
        } else if ((int32_t)sub_141200800(a2, 951, (uint32_t)v6) > -1) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        if (v8 == 0 && (v7 || v1 <= -1)) {
            v9 = v6 == -1 ? v1 : v6;
            if (v9 < 0) {
                v3 = NULL;
                v10 = 0;
            } else {
                v3 = (struct s_1411e80f0_0 *)sub_1411e7f00(a2);
                if (v3 == NULL) goto L_b38;
                sub_1411ff9d0(sub_1412007c0(v3, (uint32_t)v9));
                if (a3 != NULL) {
                    v11 = sub_141200800(a3, 90, 0xffffffff);
                    v12 = (int32_t)v11 < 0;
                    if (v12) {
                        v13 = 0;
                    } else if ((int32_t)sub_141200800(a3, 90, (uint32_t)v11) > -1) {
                        v13 = 1;
                    } else {
                        v13 = 0;
                    }
                    v14 = sub_141200800(v3, 90, 0xffffffff);
                    if ((int32_t)v14 < 0) {
                        v15 = 0;
                    } else if ((int32_t)sub_141200800(v3, 90, (uint32_t)v14) < 0) {
                        v15 = 0;
                    } else {
                        v15 = 1;
                    }
                    if ((int32_t)v11 < -1 || (int32_t)v14 < -1 || v13 != 0 || v15 != 0 || (!v12 && (uint32_t)v14 == -1) || ((uint32_t)v11 == -1 && (int32_t)v14 > -1)) goto L_b38;
                    if ((uint32_t)sub_1411e8290(v3, sub_1405eced0(a3)) == 0) goto L_b38;
                    if ((uint32_t)v11 != -1) {
                        v16 = sub_1412007e0(a3, (uint32_t)v11);
                        v17 = (void *)sub_1412007e0(v3, (uint32_t)v14);
                        if (v16 == 0 || v17 == NULL) goto L_b38;
                        v18 = (struct s_141257060_1 *)sub_141257050(v16);
                        if (v18 == NULL) goto L_b38;
                        if ((uint32_t)sub_141257060(v17, v18) == 0) goto L_b38;
                    }
                }
                v19 = (uint32_t)sub_1411e80f0(v3, &local_38);
                if (v19 < 1) goto L_b38;
                v10 = v19;
            }
            sub_1411e7f20(v3);
            sub_1411e1720();
            this->f0x28_64 = shadow_3;
            this->f0x30_64 = v4;
            sub_1411e1720();
            this->f0x38_64 = local_38;
            this->f0x40_64 = v10;
            return 1;
        }
        v3 = NULL;
    }
L_b38:
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e7f20(v3);
    return 0;
}
