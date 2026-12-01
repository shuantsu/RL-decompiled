/* class_141a8acf0::vf37 @ 0x1402f31b0
 * name: class_141a8acf0::vf37 (vtable); C name class_141a8acf0__vf37
 * 71 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f31bc (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8acf0 (slot 37, overrides sub_1402dad30; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 37 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 37 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 37 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 37 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 37 of 0x141c53338 vtable_141c53338 [code]
 *   slot 37 of 0x141c53698 vtable_141c53698 [code]
 *   slot 37 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 37 of 0x141c53d78 vtable_141c53d78 [code]
 *   slot 37 of 0x141d47740 vtable_141d47740 [code]
 *   slot 37 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: i32@rax class_141a8acf0__vf37(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8acf0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

// 0x1402f31b0 class_141a8acf0__vf37 (71 bytes)
// likely: the result (heuristic)
int32_t class_141a8acf0__vf37(struct class_141a8acf0 *this)
{
    if ((uint32_t)this->vt->vf85(this) /* likely */ == 0) {
        return 1;
    }
    if (!((this->f0x10_32 >> 25) & 1)) {
        do {
            if (((uint64_t)this->f0x10_32 & 0x600) != 0) {
                return 1;
            }
            this = (struct class_141a8acf0 *)this->f0x40_64;
        } while (this != NULL);
        return 0;
    }
    return 1;
}
