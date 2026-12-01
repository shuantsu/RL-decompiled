/* class_141e3f268::vf51 @ 0x140db0b80
 * name: class_141e3f268::vf51 (vtable); C name class_141e3f268__vf51
 * 104 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db0be0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141e3f268 (slot 51, overrides _purecall) [likely]
 * vtable slots:
 *   slot 51 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf51(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140db0b80 class_141e3f268__vf51 (104 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf51(struct class_141e3f268 *this, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    void *v1;

    v1 = (void *)this->f0xa8_64;
    VCALL(v1, 46)(v1, *(uint64_u *)(a4 == NULL ? 192 : (uint64_t)a4 + 176), a5, 0, 0, 0, *(uint64_u *)(a2 == NULL ? 192 : (uint64_t)a2 + 176), a3, 0) /* likely */;
    return;
}
