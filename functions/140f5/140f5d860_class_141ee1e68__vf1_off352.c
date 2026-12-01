/* class_141ee1e68::vf1_off352 @ 0x140f5d860
 * name: class_141ee1e68::vf1_off352 (vtable); C name class_141ee1e68__vf1_off352
 * 96 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5d887 (indirect)
 *   0x140f5d897 sub_140f42740
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee1e68 (slot 1 of its table at +0x160, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141ee21b8 vtable_141ee21b8 [code]
 * interface:
 *   signature: void class_141ee1e68__vf1_off352(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140f5d860 class_141ee1e68__vf1_off352 (96 bytes)
// likely: that there is no result (heuristic)
void class_141ee1e68__vf1_off352(struct class_141c070c0 *this, float a2)
{
    void *v1, *v2, *v6;
    uint128_t v3;
    float v4, v5;

    v1 = *(ptr_u *)((void *)this + 56);
    v2 = (void *)this + 12;
    v3 = VCALL(v1, 82)(v1, *(uint32_u *)v2, 0, 0) /* likely */;
    sub_140f42740((void *)this - 352, v3);
    v4 = a2 + *(float_u *)v2;
    v5 = *(float_u *)((void *)this + 16);
    *(float_u *)v2 = v4;
    if (v4 >= v5) {
        v6 = (void *)this + 8;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffd;
    }
    return;
}
