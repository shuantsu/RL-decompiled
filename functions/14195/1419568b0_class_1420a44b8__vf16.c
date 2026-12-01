/* class_1420a44b8::vf16 @ 0x1419568b0
 * name: class_1420a44b8::vf16 (vtable); C name class_1420a44b8__vf16
 * 92 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419568c1 sub_14196b010
 *   0x1419568c9 sub_14194f990
 *   0x1419568d1 sub_141950320
 *   0x1419568d9 sub_14194fd50
 *   0x1419568e1 sub_141950470
 *   0x1419568ea sub_14196b430
 *   0x1419568fa sub_14194cdb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a44b8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x1420a44b8 vtable_1420a44b8 [code]
 * interface:
 *   signature: i8@rax class_1420a44b8__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a44b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1419568b0 class_1420a44b8__vf16 (92 bytes)
// likely: the result (heuristic)
int8_t class_1420a44b8__vf16(struct class_1420a44b8 *this)
{
    void *v1;

    v1 = (void *)this + 120;
    sub_14196b010(v1);
    sub_14194f990(this);
    sub_141950320(this);
    sub_14194fd50(this);
    sub_141950470(this);
    sub_14196b430(v1);
    sub_14194cdb0(this->f0x10_64 + 8888);
    return 1;
}
