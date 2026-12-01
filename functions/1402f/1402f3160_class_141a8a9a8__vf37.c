/* class_141a8a9a8::vf37 @ 0x1402f3160
 * name: class_141a8a9a8::vf37 (vtable); C name class_141a8a9a8__vf37
 * 71 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f316c (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8a9a8 (slot 37, overrides sub_1402dad30; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 37 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 37 of 0x141c40e00 vtable_141c40e00 [code]
 *   slot 37 of 0x141c41148 vtable_141c41148 [code]
 *   slot 37 of 0x141c45d38 vtable_141c45d38 [code]
 *   slot 37 of 0x141c51b80 vtable_141c51b80 [code]
 *   slot 37 of 0x141c51ec8 vtable_141c51ec8 [code]
 *   slot 37 of 0x141c52210 vtable_141c52210 [code]
 *   slot 37 of 0x141c52560 vtable_141c52560 [code]
 *   slot 37 of 0x141d47498 vtable_141d47498 [code]
 *   slot 37 of 0x141e637d0 vtable_141e637d0 [code]
 *   slot 37 of 0x141eb2290 vtable_141eb2290 [code]
 *   slot 37 of 0x141eb2538 vtable_141eb2538 [code]
 * interface:
 *   signature: i32@rax class_141a8a9a8__vf37(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a9a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

// 0x1402f3160 class_141a8a9a8__vf37 (71 bytes)
// likely: the result (heuristic)
int32_t class_141a8a9a8__vf37(struct class_141a8a9a8 *this)
{
    if ((uint32_t)this->vt->vf83(this) /* likely */ == 0) {
        return 1;
    }
    if (!((this->f0x10_32 >> 25) & 1)) {
        do {
            if (((uint64_t)this->f0x10_32 & 0x600) != 0) {
                return 1;
            }
            this = (struct class_141a8a9a8 *)this->f0x40_64;
        } while (this != NULL);
        return 0;
    }
    return 1;
}
