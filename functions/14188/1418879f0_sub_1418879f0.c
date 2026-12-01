/* sub_1418879f0 @ 0x1418879f0
 * 207 bytes, 7 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14176caa0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418879f0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095e58; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e8_32, f0x1e8_64, f0x1ec_32, f0x1ec_64, f0x1f0_32, f0x1f0_64, f0x1f4_64, f0x1f8_64, f0x1fc_32, f0x200_32 */

// 0x1418879f0 sub_1418879f0 (207 bytes)
// likely: that there is no result (heuristic)
void sub_1418879f0(struct class_142095e58 *a1)
{
    uint32_t v1;

    v1 = a1->f0x200_32;
    if (v1 == 0) {
        a1->f0x1ec_64 = 0x3f800000;
        a1->f0x1e8_32 = 0;
        a1->f0x1f4_64 = 0;
        a1->f0x1fc_32 = 0x3f800000;
        a1->f0x1ec_32 = a1->f0x1ec_32 | (a1->f0x1d8_32 & 0x80000000);
        return;
    }
    if (v1 == 1) {
        a1->f0x1f0_32 = 0x3f800000;
        a1->f0x1e8_64 = 0;
        a1->f0x1fc_32 = 0;
        a1->f0x1f4_64 = 0x3f800000;
        a1->f0x1f0_32 = a1->f0x1f0_32 | (a1->f0x1dc_32 & 0x80000000);
        return;
    }
    if (v1 == 2) {
        a1->f0x1e8_64 = 0x3f800000;
        a1->f0x1f0_64 = 0;
        a1->f0x1f8_64 = 0x3f800000;
        a1->f0x1e8_32 = a1->f0x1e8_32 | (a1->f0x1e0_32 & 0x80000000);
        return;
    }
    sub_14176caa0((void *)a1 + 472, (void *)a1 + 488, (void *)a1 + 500); return;
}
