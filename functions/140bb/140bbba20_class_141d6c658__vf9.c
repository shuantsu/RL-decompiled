/* class_141d6c658::vf9 @ 0x140bbba20
 * name: class_141d6c658::vf9 (vtable); C name class_141d6c658__vf9
 * 116 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbba29 class_141b84838::vf9
 *   0x140bbba3a sub_140bbb160
 *   0x140bbba58 (indirect)
 *   0x140bbba67 sub_140557810
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d6c658 (slot 9, overrides class_141b84838::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: i64@rax class_141d6c658__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x290_64, f0x2a8_64, f0x2b0_64 */

struct s_140bbb160_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbba20 class_141d6c658__vf9 (116 bytes)
// likely: the result (heuristic)
uint64_t class_141d6c658__vf9(struct class_141d6c658 *this)
{
    struct s_140bbb160_0 *v1;
    struct s_140bbb160_0 *v2;

    v1 = (struct s_140bbb160_0 *)class_141b84838__vf9((struct class_141b84838 *)this);
    v2 = (struct s_140bbb160_0 *)this->f0x290_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140bbb160_0 *)sub_140bbb160(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((this->f0x98_8 & 1) != 0) {
        this->vt->vf82(this, 1) /* likely */;
    }
    sub_140557810((void *)this + 200, 0);
    if (this->f0x2a8_64 != 0) {
        this->f0x2a8_64 = 0;
    }
    if (this->f0x2b0_64 == 0) {
        v1 = NULL;
    } else {
        this->f0x2b0_64 = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}
