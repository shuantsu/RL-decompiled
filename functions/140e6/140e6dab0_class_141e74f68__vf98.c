/* class_141e74f68::vf98 @ 0x140e6dab0
 * name: class_141e74f68::vf98 (vtable); C name class_141e74f68__vf98
 * 83 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6dadf sub_1403a9c70
 *   0x140e6daf2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d70 g_142512d70 read 8
 * class: class_141e74f68 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141e74f68 vtable_141e74f68 [code]
 * interface:
 *   signature: i32@rax class_141e74f68__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e74f68; /* likely: a class, its layout is in types.h */

// 0x140e6dab0 class_141e74f68__vf98 (83 bytes)
// likely: the result (heuristic)
int32_t class_141e74f68__vf98(struct class_141e74f68 *this, float a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142512d70;
    shadow_0 = as_u32(a2);
    shadow_0_4 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    return shadow_0_4;
}
