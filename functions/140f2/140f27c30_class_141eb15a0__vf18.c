/* class_141eb15a0::vf18 @ 0x140f27c30
 * name: class_141eb15a0::vf18 (vtable); C name class_141eb15a0__vf18
 * 37 bytes, 5 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403b22b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb15a0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141eb15a0 vtable_141eb15a0 [code]
 * interface:
 *   signature: void class_141eb15a0__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb15a0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x64_32, f0x68_32, f0x6c_32 */

// 0x140f27c30 class_141eb15a0__vf18 (37 bytes)
// likely: that there is no result (heuristic)
void class_141eb15a0__vf18(struct class_141eb15a0 *this)
{
    float v1, v2;

    v1 = this->f0x60_f32;
    if (v1 > this->f0x64_f32) {
        this->f0x64_f32 = v1;
    }
    v2 = this->f0x68_f32;
    if (v2 > this->f0x6c_f32) {
        this->f0x6c_f32 = v2;
    }
    sub_1403b22b0(this); return;
}
