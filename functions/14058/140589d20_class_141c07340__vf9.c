/* class_141c07340::vf9 @ 0x140589d20
 * name: class_141c07340::vf9 (vtable); C name class_141c07340__vf9
 * 78 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140589d29 sub_1403a7810
 *   0x140589d36 (indirect)
 *   0x140589d4c sub_14054ace0
 *   0x140589d5c sub_14054aae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07340 (slot 9, overrides sub_1403a7810; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c07340 vtable_141c07340 [code]
 *   slot 9 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 9 of 0x141c08038 vtable_141c08038 [code]
 *   slot 9 of 0x141c08348 vtable_141c08348 [code]
 *   slot 9 of 0x141c08968 vtable_141c08968 [code]
 *   slot 9 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 9 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 9 of 0x141e62a90 vtable_141e62a90 [code]
 * interface:
 *   signature: void class_141c07340__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x118_64 */

// 0x140589d20 class_141c07340__vf9 (78 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf9(struct class_141c07340 *this)
{
    void *v1;

    sub_1403a7810(this);
    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 0) {
        v1 = (void *)this->f0x118_64;
        if (v1 != NULL) {
            sub_14054ace0(v1);
            sub_14054aae0(this->f0x118_64 + 96);
            this->f0x60_32 = this->f0x60_32 | 0x10000;
        }
    }
    return;
}
