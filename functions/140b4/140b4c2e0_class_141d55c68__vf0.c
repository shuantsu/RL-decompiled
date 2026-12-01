/* class_141d55c68::vf0 @ 0x140b4c2e0
 * name: class_141d55c68::vf0 (vtable); C name class_141d55c68__vf0
 * 230 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4c33b sub_140b4bd50
 *   0x140b4c36e sub_140b4bd50
 *   0x140b4c3a6 sub_140b4bd50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d55c68 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d55c68 vtable_141d55c68 [code]
 * interface:
 *   signature: void class_141d55c68__vf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bab118::vf1 at 0x1404b2af6, through class_141bab118::vf0 (vf0__purecall)
 */
struct class_141d55c68; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140b4c2e0 class_141d55c68__vf0 (230 bytes)
// likely: that there is no result (heuristic)
void class_141d55c68__vf0(struct class_141d55c68 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a5;
    v2 = (void *)this + 176;
    v3 = (void *)this + 288;
    v4 = (void *)this + ((int64_t)(int32_t)(a2 * 3) << 2);
    v5 = (void *)this + 240;
    sub_140b4bd50(v5, v3, *(uint32_u *)(v4 + 320), this->f0xa8_64 + 208, v2, a3);
    sub_140b4bd50(v5, v3, *(uint32_u *)(v4 + 324), this->f0xa8_64 + 208, v2, a4);
    sub_140b4bd50(v5, v3, *(uint32_u *)(v4 + 328), this->f0xa8_64 + 208, v2, v1);
    return;
}
