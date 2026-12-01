/* class_141e3f268::vf157 @ 0x140dbe1a0
 * name: class_141e3f268::vf157 (vtable); C name class_141e3f268__vf157
 * 86 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe1c8 sub_140db6f70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 157, overrides _purecall) [likely]
 * vtable slots:
 *   slot 157 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf157(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbe1a0 class_141e3f268__vf157 (86 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf157(struct class_141e3f268 *this, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    *(uint8_t *)((void *)this + a3 + 972) = -(int32_t)(a2 != 0) & 0xf;
    v1 = sub_140db6f70(this, (void *)this + 540, (void *)this + 972);
    v2 = (void *)this->f0xa8_64;
    VCALL(v2, 35)(v2, v1, (void *)this + 812, 0xffffffff) /* likely */; return;
}
