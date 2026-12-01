/* class_141e3f268::vf90 @ 0x140dbf330
 * name: class_141e3f268::vf90 (vtable); C name class_141e3f268__vf90
 * 96 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbf37a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 90, overrides _purecall) [likely]
 * vtable slots:
 *   slot 90 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0x188_32 */

// 0x140dbf330 class_141e3f268__vf90 (96 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf90(struct class_141e3f268 *this, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (void *)this->f0xa8_64;
    shadow_0 = *(uint64_u *)(a3 == NULL ? 24 : (uint64_t)a3 + 8);
    VCALL(v1, 18)(v1, a2, 1, &shadow_0, &shadow_3, &a5) /* likely */;
    this->f0x188_32 = a8;
    return;
}
