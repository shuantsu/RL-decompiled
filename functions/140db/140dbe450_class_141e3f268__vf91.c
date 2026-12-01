/* class_141e3f268::vf91 @ 0x140dbe450
 * name: class_141e3f268::vf91 (vtable); C name class_141e3f268__vf91
 * 116 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbe4a3 sub_140db7560
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 91, overrides _purecall) [likely]
 * vtable slots:
 *   slot 91 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e3f268::vf92 at 0x140dbe4f3, through class_141e3f268::vf91 (vf91__purecall)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xf4_32, f0x214_64, f0x328_32 */

// 0x140dbe450 class_141e3f268__vf91 (116 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf91(struct class_141e3f268 *this, void *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3, *v6;

    v1 = a2 == NULL ? 24 : (uint64_t)a2 + 8;
    v2 = this->f0xf4_32;
    v3 = (void *)this + 500;
    v4 = this->f0x328_32;
    *(uint128_u *)v3 = *(uint128_u *)v1;
    *(uint128_u *)((void *)this + 516) = *(uint128_u *)(v1 + 16);
    this->f0x214_64 = *(uint64_u *)(v1 + 32);
    v5 = sub_140db7560(this, v3, v4, v2);
    v6 = (void *)this->f0xa8_64;
    VCALL(v6, 43)(v6, v5) /* likely */; return;
}
