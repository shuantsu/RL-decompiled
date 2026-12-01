/* class_141c95e20::vf97 @ 0x14076e960
 * name: class_141c95e20::vf97 (vtable); C name class_141c95e20__vf97
 * 156 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076e98c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 * class: class_141c95e20 (slot 97, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 97 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i32@rax class_141c95e20__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h */

// 0x14076e960 class_141c95e20__vf97 (156 bytes)
// likely: the result (heuristic)
int32_t class_141c95e20__vf97(struct class_141c95e20 *this, void *a2, void *a3)
{
    void *v1;
    float v2, v3;
    int32_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)(uint64_t)this->vt;
    shadow_1 = 0;
    shadow_0 = 0;
    ((struct class_141c95e20_vtbl *)v1)->vf95(this, &shadow_1, &shadow_0) /* likely */;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1));
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0));
    *(uint32_u *)a3 = f32_to_i32_trunc(v2 * 1.33f * v3);
    v4 = f32_to_i32_trunc((float)(int64_t)((uint64_t)(*(uint32_u *)&g_1422c3e34 != 0) + 1) * 1.33f * v2 * v3 * 0.5f);
    *(uint32_u *)a2 = v4;
    return v4;
}
