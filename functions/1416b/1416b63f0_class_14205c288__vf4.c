/* class_14205c288::vf4 @ 0x1416b63f0
 * name: class_14205c288::vf4 (vtable); C name class_14205c288__vf4
 * 46 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6404 sub_141374610
 * tail calls:
 *   sub_1416c08d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: class_14205c288 (slot 4, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 4 of 0x14205c288 vtable_14205c288 [code]
 *   slot 4 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 4 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1416c08d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b63f0 class_14205c288__vf4 (46 bytes)
// likely: that there is no result (heuristic)
void class_14205c288__vf4(struct class_14205c288 *this)
{
    sub_141374610((void *)this + 16, &g_141f45ceb);
    sub_1416c08d0(this->f0x30_64, &g_141f45ceb); return;
}
