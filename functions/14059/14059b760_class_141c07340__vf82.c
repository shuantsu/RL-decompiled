/* class_141c07340::vf82 @ 0x14059b760
 * name: class_141c07340::vf82 (vtable); C name class_141c07340__vf82
 * 130 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b775 sub_140553660
 *   0x14059b78e (indirect)
 *   0x14059b7ae sub_1403a2190
 *   0x14059b7bd (indirect)
 * tail calls:
 *   sub_14054abe0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141c07340 (slot 82, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 82 of 0x141c07340 vtable_141c07340 [code]
 *   slot 82 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 82 of 0x141c08038 vtable_141c08038 [code]
 *   slot 82 of 0x141c08348 vtable_141c08348 [code]
 *   slot 82 of 0x141c08658 vtable_141c08658 [code]
 *   slot 82 of 0x141c08968 vtable_141c08968 [code]
 *   slot 82 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 82 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 82 of 0x141e62a90 vtable_141e62a90 [code]
 * interface:
 *   signature: void class_141c07340__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf18 at 0x1405953fe, through class_141c07340::vf82
 * virtual caller (likely): class_141c07340::vf8 at 0x140595c66, through class_141c07340::vf82
 * virtual caller (likely): class_141c08658::vf8 at 0x140595e10, through class_141c08658::vf82
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x118_64 */

// 0x14059b760 class_141c07340__vf82 (130 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf82(struct class_141c07340 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x118_64;
    if (v1 != NULL) {
        sub_140553660(v1);
        v2 = (void *)this->f0x118_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
        this->f0x118_64 = 0;
    }
    if (*(uint32_u *)&g_1423b8e18 != 0) {
        return;
    }
    if (!((this->f0x10_32 >> 9) & 1)) {
        if ((uint32_t)sub_1403a2190() == 0) {
            v3 = (void *)this->vt->vf83(this) /* likely */;
            this->f0x118_64 = (uint64_t)v3;
            if (v3 != NULL) {
                sub_14054abe0(v3); return;
            }
        }
    }
    return;
}
