/* sub_1409244b0 @ 0x1409244b0
 * 95 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409244e1 sub_14054ace0
 * tail calls:
 *   sub_14054aae0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409244b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_32 */

// 0x1409244b0 sub_1409244b0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1409244b0(struct class_141b852b0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)a1->f0x2d8_32 < 1) {
        sub_14054aae0((void *)a1 + 200); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x2d0_64 + 40);
        if (v3 != NULL) {
            sub_14054ace0(v3);
        }
        v4 = v2 + 1;
        v1 = v1 + 64;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x2d8_32);
    sub_14054aae0((void *)a1 + 200); return;
}
