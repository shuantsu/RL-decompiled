/* class_141ca7270::vf78 @ 0x1408220a0
 * name: class_141ca7270::vf78 (vtable); C name class_141ca7270__vf78
 * 107 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408220c1 sub_1403a9c70
 *   0x1408220d2 (indirect)
 *   0x1408220e3 (indirect)
 * tail calls:
 *   sub_1403b2ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbc88 g_1424fbc88 read 8
 * class: class_141ca7270 (slot 78, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 78 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 78 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 78 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: ? class_141ca7270__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64 */

// 0x1408220a0 class_141ca7270__vf78 (107 bytes)
uint64_t class_141ca7270__vf78(struct class_141ca7270 *this)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbc88, 0), 0, 0) /* likely */;
    v2 = (void *)this->f0x98_64;
    if (v2 != NULL) {
        VCALL(v2, 85)(v2) /* likely */;
    }
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    return sub_1403b2ec0(this);
}
