/* class_142008320::vf2_off24 @ 0x14135d310
 * name: class_142008320::vf2_off24 (vtable); C name class_142008320__vf2_off24
 * 90 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d330 sub_14135e0c0
 *   0x14135d346 sub_14135e760
 *   0x14135d358 sub_14135e760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008320 (slot 2 of its table at +0x18, overrides sub_140273090)
 * vtable slots:
 *   slot 2 of 0x142008338 vtable_142008338 [code]
 * interface:
 *   signature: i8@rax class_142008320__vf2_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b3e0; /* likely: a class, its layout is in types.h */

// 0x14135d310 class_142008320__vf2_off24 (90 bytes)
// likely: the result (heuristic)
int8_t class_142008320__vf2_off24(struct class_141b7b3e0 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this + 8;
    if (*(int32_u *)v1 <= 0) {
        return 0;
    }
    v2 = (void *)this + 16;
    sub_14135e0c0(v2);
    v3 = (void *)this + 12;
    if ((int32_t)(*(uint32_u *)v3 + 1) > *(int32_u *)v1) {
        sub_14135e760(v2);
        return 0;
    }
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    sub_14135e760(v2);
    return 1;
}
