/* class_141b9cd78::vf13 @ 0x14093a5d0
 * name: class_141b9cd78::vf13 (vtable); C name class_141b9cd78__vf13
 * 213 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093a64b (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9cd78 (slot 13, overrides class_141be4af0::vf13; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 13 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 13 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 13 of 0x141bad690 vtable_141bad690 [code]
 *   slot 13 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 13 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 13 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 13 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_32 */

// 0x14093a5d0 class_141b9cd78__vf13 (213 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf13(struct class_141b9cd78 *this, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2;
    int32_t v3, v6;
    uint32_t v5;
    uint8_t local_48[32];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 1;
    if ((int32_t)this->f0x118_32 < 1) {
        *(uint32_u *)a4 = 1;
        *(uint32_u *)v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x110_64);
            if (v4 == NULL) goto continue_b7;
            v5 = *(uint32_u *)VCALL(v4, 0)(v4, local_48, a2) /* likely */;
            if (v5 != 0) {
                *(uint32_u *)a4 = 1;
                if (v5 != 1) {
                    *(uint32_u *)v1 = 0;
                    if (v5 == 5) goto continue_b7;
                }
            }
            *(uint32_u *)a3 = 0;
        continue_b7:
            v6 = v3 + 1;
            v2 = v2 + 8;
            v3 = v6;
        } while (v3 < (int32_t)this->f0x118_32);
    }
    return;
}
