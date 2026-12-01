/* class_141c10478::vf96 @ 0x1405cb9a0
 * name: class_141c10478::vf96 (vtable); C name class_141c10478__vf96
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb9bf sub_1405c9ba0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c10478 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c10478 vtable_141c10478 [code]
 *   slot 96 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 96 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: i64@rax class_141c10478__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c10478; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32 */

// 0x1405cb9a0 class_141c10478__vf96 (54 bytes)
// likely: the result (heuristic)
uint64_t class_141c10478__vf96(struct class_141c10478 *this)
{
    uint32_t v1;

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((v1 << 1) ^ v1) & 4) ^ v1;
    sub_1405c9ba0(this);
    return this->vt->vf35(this) /* likely */;
}
