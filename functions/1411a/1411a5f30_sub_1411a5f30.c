/* sub_1411a5f30 @ 0x1411a5f30
 * 348 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5f49 __chkstk
 *   0x1411a5f74 sub_141213510
 *   0x1411a5f88 sub_141213010
 *   0x1411a5f98 sub_141213060
 *   0x1411a5fa8 sub_141213380
 *   0x1411a5fbc sub_14119d490
 *   0x1411a5fce sub_141212bb0
 *   0x1411a5fdd sub_1411a5f30
 *   0x1411a5fef sub_141212b90
 *   0x1411a5ffc class_14200cf98::vf1
 *   0x1411a6009 sub_1411ff1b0
 *   0x1411a601c sub_1411ec200
 *   0x1411a6028 sub_1411ff1d0
 *   0x1411a6035 sub_1411ec620
 *   0x1411a6041 sub_141212ad0
 *   0x1411a6049 sub_141213010
 *   0x1411a6056 sub_1411e87e0
 *   0x1411a6060 sub_1411ff1d0
 *   0x1411a606b sub_141212fd0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a5f30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_141213010_0; /* likely: accessed elsewhere (types.h) */

struct s_141212ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x1411a5f30 sub_1411a5f30 (348 bytes)
// likely: the result (heuristic)
int32_t sub_1411a5f30(struct s_1411ec200_0 *a1, void *a2, int32_t a3)
{
    struct s_141213010_0 *v1;
    uint32_t v2, v3, v5;
    struct s_141212ad0_0 *v4;
    struct class_14200cf98 *v6;
    uint64_t v7, v8;

    __chkstk();
    v1 = (struct s_141213010_0 *)sub_141213510(a2, 0, 0, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
        sub_141212fd0(v1);
        return v2;
    }
    v3 = (uint32_t)sub_141213010(v1);
    v2 = 1;
    for (; v3 == 0; v3 = (uint32_t)sub_141213010(v1)) {
        if ((uint32_t)sub_141213060(v1) != 0) break;
        v4 = (struct s_141212ad0_0 *)sub_141213380(v1);
        if (v4 == NULL) continue;
        v5 = (uint32_t)sub_14119d490(v4);
        if (v5 != 1) {
            if (v5 == 5) {
                v6 = (struct class_14200cf98 *)sub_141212b90(v4);
                if (v6 == NULL) {
                    v2 = 0;
                    sub_141212fd0(v1);
                    return v2;
                }
                v7 = class_14200cf98__vf1(v6);
                if (v7 == 0) {
                    v2 = 0;
                    sub_141212fd0(v1);
                    return v2;
                }
                v8 = sub_1411ff1b0(v7);
                if (v8 == 0) {
                    v2 = 0;
                    sub_141212fd0(v1);
                    return v2;
                }
                if ((int32_t)sub_1411ec200(a1, v8) < 0) {
                    if ((uint32_t)sub_1411ec620(a1, v8) == 0) {
                        sub_1411ff1d0(v8);
                        v2 = 0;
                        sub_141212fd0(v1);
                        return v2;
                    }
                } else {
                    sub_1411ff1d0(v8);
                }
            }
        } else if (a3 >= 1) {
            v2 = (uint32_t)sub_1411a5f30(a1, sub_141212bb0(v4), (uint32_t)(a3 - 1)) /* likely */;
        }
        sub_141212ad0(v4);
    }
    sub_1411e87e0();
    sub_141212fd0(v1);
    return v2;
}
