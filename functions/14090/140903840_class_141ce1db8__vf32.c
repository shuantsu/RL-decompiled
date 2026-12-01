/* class_141ce1db8::vf32 @ 0x140903840
 * name: class_141ce1db8::vf32 (vtable); C name class_141ce1db8__vf32
 * 88 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090387e sub_140375a70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x141ce1db8 vtable_141ce1db8 [code]
 * interface:
 *   signature: void class_141ce1db8__vf32(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce1db8::vf18 at 0x1408f835e, through class_141ce1db8::vf32
 */
struct class_141ce1db8; /* likely: a class, its layout is in types.h */

// 0x140903840 class_141ce1db8__vf32 (88 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf32(struct class_141ce1db8 *this, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v3;

    *(uint128_u *)a3 = *(uint128_u *)((void *)this + 32);
    v1 = (void *)this + 48;
    *(uint128_u *)(a3 + 16) = *(uint128_u *)v1;
    v2 = (void *)this + 64;
    *(uint128_u *)(a3 + 32) = *(uint128_u *)v2;
    v3 = (void *)this + 80;
    *(uint128_u *)(a3 + 48) = *(uint128_u *)v3;
    *(uint128_u *)a4 = sub_140375a70(0, *(uint128_u *)v1, *(uint128_u *)v2, *(uint128_u *)v3);
    *(uint128_u *)(a4 + 16) = __clobbered_xmm1;
    *(uint128_u *)(a4 + 32) = __clobbered_xmm2;
    *(uint128_u *)(a4 + 48) = __clobbered_xmm3;
    return;
}
