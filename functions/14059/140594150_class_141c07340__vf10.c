/* class_141c07340::vf10 @ 0x140594150
 * name: class_141c07340::vf10 (vtable); C name class_141c07340__vf10
 * 140 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059415e (indirect)
 *   0x140594182 sub_14054ace0
 *   0x140594192 sub_14054aae0
 *   0x1405941bb sub_14054ea00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07340 (slot 10, overrides sub_14028edf0; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141c07340 vtable_141c07340 [code]
 *   slot 10 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 10 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 10 of 0x141c08038 vtable_141c08038 [code]
 *   slot 10 of 0x141c08348 vtable_141c08348 [code]
 *   slot 10 of 0x141c08968 vtable_141c08968 [code]
 *   slot 10 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 10 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 10 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 10 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 10 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 10 of 0x141d5eb78 vtable_141d5eb78 [code]
 *   slot 10 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 10 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 10 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i32@rax class_141c07340__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x118_64 */

// 0x140594150 class_141c07340__vf10 (140 bytes)
// likely: the result (heuristic)
int32_t class_141c07340__vf10(struct class_141c07340 *this)
{
    void *v1, *v2;

    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ != 0) {
        return 0;
    }
    if ((this->f0x60_32 & 0x10000) == 0) {
        v1 = (void *)this->f0x118_64;
        if (v1 != NULL) {
            sub_14054ace0(v1);
            sub_14054aae0(this->f0x118_64 + 96);
            this->f0x60_32 = this->f0x60_32 | 0x10000;
            return 0;
        }
    }
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14054ea00(v2 + 96) != 0) {
            return 0;
        }
    }
    return 1;
}
