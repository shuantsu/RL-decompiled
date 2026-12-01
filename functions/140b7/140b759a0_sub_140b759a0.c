/* sub_140b759a0 @ 0x140b759a0
 * 149 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b759d8 (indirect)
 *   0x140b75a23 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b759a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x31c_32 */

// 0x140b759a0 sub_140b759a0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140b759a0(struct class_141d5df70 *a1)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    void *v3;
    uint32_t v5;

    if ((int32_t)a1->f0x318_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x310_64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x318_32);
    }
    v5 = a1->f0x31c_32;
    a1->f0x318_32 = 0;
    if (v5 != 0) {
        a1->f0x31c_32 = 0;
        v6 = a1->f0x310_64;
        if (v6 != 0) {
            a1->f0x310_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return;
}
