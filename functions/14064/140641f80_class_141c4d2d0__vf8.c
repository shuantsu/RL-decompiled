/* class_141c4d2d0::vf8 @ 0x140641f80
 * name: class_141c4d2d0::vf8 (vtable); C name class_141c4d2d0__vf8
 * 68 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140641fb1 (indirect)
 * tail calls:
 *   sub_1405c1700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4d2d0 (slot 8, overrides sub_1405c1700; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141c4d2d0 vtable_141c4d2d0 [code]
 *   slot 8 of 0x141c4d968 vtable_141c4d968 [code]
 * interface:
 *   signature: i64@rax class_141c4d2d0__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4d2d0; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x274_32 */

// 0x140641f80 class_141c4d2d0__vf8 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141c4d2d0__vf8(struct class_141c4d2d0 *this)
{
    uint32_t v1;

    v1 = this->f0x268_32;
    if (((uint8_t)v1 & 2) != 0) {
        this->f0x274_32 = 0x3f800000;
        this->f0x268_32 = v1 & 0xfffffffd;
        this->vt->vf58(this, 1, 0) /* likely */;
    }
    return sub_1405c1700((struct class_141b7eaa0 *)this);
}
