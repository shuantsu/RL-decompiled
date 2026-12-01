/* class_141e3f268::vf150 @ 0x140dbf2a0
 * name: class_141e3f268::vf150 (vtable); C name class_141e3f268__vf150
 * 135 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbf2ff sub_140db72e0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 150, overrides _purecall) [likely]
 * vtable slots:
 *   slot 150 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x1f0_32, f0x324_32 */

// 0x140dbf2a0 class_141e3f268__vf150 (135 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf150(struct class_141e3f268 *this, void *a2)
{
    void *v1, *v5;
    bool v2;
    uint64_t v3, v4;

    v1 = (void *)this + 448;
    v2 = a2 == NULL;
    v3 = v2 ? 24 : (uint64_t)a2 + 8;
    *(uint128_u *)v1 = *(uint128_u *)v3;
    *(uint128_u *)((void *)this + 464) = *(uint128_u *)(v3 + 16);
    *(uint128_u *)((void *)this + 480) = *(uint128_u *)(v3 + 32);
    this->f0x1f0_32 = *(uint32_u *)(v3 + 48);
    this->f0x324_32 = *(uint32_u *)(v2 ? 76 : (uint64_t)a2 + 60);
    v4 = sub_140db72e0(this, (void *)this + 396, v1);
    v5 = (void *)this->f0xa8_64;
    VCALL(v5, 36)(v5, v4, this->f0x324_32) /* likely */; return;
}
