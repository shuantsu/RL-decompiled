/* class_141f21da8::vf12 @ 0x14108e8e0
 * name: class_141f21da8::vf12 (vtable); C name class_141f21da8__vf12
 * 46 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e8e9 class_141f21b98::vf12
 * tail calls:
 *   sub_14108fb90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21da8 (slot 12, overrides class_141f21b98::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141f21da8 vtable_141f21da8 [code]
 * interface:
 *   signature: void class_141f21da8__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64 */

struct s_141090450_0; /* likely: accessed elsewhere (types.h) */

// 0x14108e8e0 class_141f21da8__vf12 (46 bytes)
void class_141f21da8__vf12(struct class_141f21da8 *this)
{
    struct s_141090450_0 *v1;

    class_141f21b98__vf12((struct class_141f21b98 *)this);
    if (this->f0x10_64 == 0) {
        v1 = (struct s_141090450_0 *)this->f0x68_64;
        if (v1 != NULL) {
            sub_141090450(v1); return;
        }
    }
    return;
}
