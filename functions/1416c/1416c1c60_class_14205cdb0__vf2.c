/* class_14205cdb0::vf2 @ 0x1416c1c60
 * name: class_14205cdb0::vf2 (vtable); C name class_14205cdb0__vf2
 * 35 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1c77 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205cdb0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14205cdb0 vtable_14205cdb0 [code]
 * interface:
 *   signature: i32@rax class_14205cdb0__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32 */

// 0x1416c1c60 class_14205cdb0__vf2 (35 bytes)
// likely: the result (heuristic)
int32_t class_14205cdb0__vf2(struct class_14205cdb0 *this)
{
    uint32_t v1, v2;

    v1 = this->f0x3c_32;
    this->f0x3c_32 = v1 - 1;
    v2 = this->f0x3c_32;
    if (v1 == 1) {
        this->vt->vf8(this, 1) /* likely */;
    }
    return v2;
}
