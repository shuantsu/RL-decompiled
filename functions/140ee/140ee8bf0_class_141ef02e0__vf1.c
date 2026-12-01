/* class_141ef02e0::vf1 @ 0x140ee8bf0
 * name: class_141ef02e0::vf1 (vtable); C name class_141ef02e0__vf1
 * 41 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee8bf9 sub_140ee8f00
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef02e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef02e0 vtable_141ef02e0 [code]
 * interface:
 *   signature: i64@rax class_141ef02e0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef02e0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x140ee8bf0 class_141ef02e0__vf1 (41 bytes)
// likely: the result (heuristic)
uint64_t class_141ef02e0__vf1(struct class_141ef02e0 *this)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140ee8f00(this);
    v2 = (void *)this->f0x50_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 2)(v2) /* likely */;
}
