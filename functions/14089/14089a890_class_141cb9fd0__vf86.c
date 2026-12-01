/* class_141cb9fd0::vf86 @ 0x14089a890
 * name: class_141cb9fd0::vf86 (vtable); C name class_141cb9fd0__vf86
 * 64 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089a899 sub_14089ac80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb9fd0 (slot 86, overrides sub_14089ac80) [likely]
 * vtable slots:
 *   slot 86 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 * interface:
 *   signature: void class_141cb9fd0__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb9fd0; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x164_8 */

// 0x14089a890 class_141cb9fd0__vf86 (64 bytes)
// likely: that there is no result (heuristic)
void class_141cb9fd0__vf86(struct class_141cb9fd0 *this)
{
    uint8_t v1;

    sub_14089ac80(this);
    v1 = this->f0x160_32;
    if ((v1 & 2) == 0) {
        this->f0x164_8 = (v1 & 1) != 0 ? (uint32_t)4 : 1;
        return;
    }
    this->f0x164_8 = 2;
    return;
}
