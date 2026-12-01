/* sub_1412cbf30 @ 0x1412cbf30
 * 269 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cbf49 __chkstk
 *   0x1412cbf64 sub_1411ec470
 *   0x1412cbf79 sub_14124dfc0
 *   0x1412cbf8c sub_1411ec620
 *   0x1412cbf9c sub_14124e090
 *   0x1412cbfaa sub_1411ec540
 *   0x1412cbfb8 sub_1411ec790
 *   0x1412cbfc3 sub_1411f30a0
 *   0x1412cbfcb sub_1411f2410
 *   0x1412cbfd9 sub_1411ec540
 *   0x1412cbfe7 sub_14124e090
 *   0x1412cbff4 sub_14124dfc0
 *   0x1412cc009 sub_1411ec690
 *   0x1412cc016 sub_14124e090
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412cbf30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cbf30 sub_1412cbf30 (269 bytes)
// likely: the result (heuristic)
int32_t sub_1412cbf30(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1411ec620_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6, v7;
    int32_t v5;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if ((int32_t)sub_1411ec540(v1) >= 1) {
            v2 = 0;
            for (;;) {
                v3 = (void *)sub_1411ec790(*(uint64_u *)a1, v2);
                if ((uint32_t)sub_1411f2410(sub_1411f30a0(v3)) != a2) goto continue_1412cbfd4;
                sub_14124e090(v3);
                v4 = sub_14124dfc0(a2, a3, a4);
                if (v4 == 0) {
                    return 0;
                }
                if (sub_1411ec690(*(uint64_u *)a1, v2, v4) != 0) {
                    return 1;
                }
                sub_14124e090(v4);
                return 0;
            continue_1412cbfd4:
                v5 = v2 + 1;
                if (v5 < (int32_t)sub_1411ec540(*(uint64_u *)a1)) {
                    v2 = v5;
                } else {
                    break;
                }
            }
        }
    } else {
        v6 = sub_1411ec470();
        *(uint64_u *)a1 = v6;
        if (v6 == 0) {
            return 0;
        }
    }
    v7 = sub_14124dfc0(a2, a3, a4);
    if (v7 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411ec620(*(uint64_u *)a1, v7) != 0) {
        return 1;
    }
    sub_14124e090(v7);
    return 0;
}
