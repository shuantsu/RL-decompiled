/* class_141f1d9b0::vf30 @ 0x1410304a0
 * name: class_141f1d9b0::vf30 (vtable); C name class_141f1d9b0__vf30
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410304a7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d9b0 (slot 30, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 30 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 30 of 0x141f20b38 vtable_141f20b38 [code]
 *   slot 30 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 30 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 30 of 0x141f21100 vtable_141f21100 [code]
 *   slot 30 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i8@rax class_141f1d9b0__vf30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d9b0; /* likely: a class, its layout is in types.h */

// 0x1410304a0 class_141f1d9b0__vf30 (28 bytes)
// likely: the result (heuristic)
int8_t class_141f1d9b0__vf30(struct class_141f1d9b0 *this)
{
    bool v1;

    v1 = (uint32_t)this->vt->vf29_Bytes(this) /* likely */ == 1;
    return v1;
}
