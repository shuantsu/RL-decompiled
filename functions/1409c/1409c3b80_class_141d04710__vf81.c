/* class_141d04710::vf81 @ 0x1409c3b80
 * name: class_141d04710::vf81 (vtable); C name class_141d04710__vf81
 * 79 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3b89 class_141b842f8::vf81
 *   0x1409c3bb4 sub_140983fa0
 *   0x1409c3bbf sub_1409c56e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d04710 (slot 81, overrides class_141b842f8::vf81; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141d04710 vtable_141d04710 [code]
 *   slot 81 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 81 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 81 of 0x141d05748 vtable_141d05748 [code]
 *   slot 81 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: void class_141d04710__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x26c_8, f0x278_64 */

struct s_1409c56e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140983fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c3b80 class_141d04710__vf81 (79 bytes)
// likely: that there is no result (heuristic)
void class_141d04710__vf81(struct class_141d04710 *this)
{
    struct s_1409c56e0_0 *v1;
    uint8_t local_38[48];

    class_141b842f8__vf81((struct class_141b842f8 *)this);
    if ((this->f0x26c_8 & 1) != 0) {
        v1 = (struct s_1409c56e0_0 *)this->f0x278_64;
        if (v1 != NULL) {
            sub_1409c56e0(v1, sub_140983fa0(local_38, (void *)this + 208));
        }
    }
    return;
}
