/* class_141e68f20::vf78 @ 0x140e5ff40
 * name: class_141e68f20::vf78 (vtable); C name class_141e68f20__vf78
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ff49 class_141e01428::vf78
 *   0x140e5ff79 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d28 g_142512d28 read 8
 * class: class_141e68f20 (slot 78, overrides class_141e01428::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e68f20 vtable_141e68f20 [code]
 * interface:
 *   signature: i32@rax class_141e68f20__vf78(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68f20; /* likely: a class, its layout is in types.h */

// 0x140e5ff40 class_141e68f20__vf78 (82 bytes)
// likely: the result (heuristic)
int32_t class_141e68f20__vf78(struct class_141e68f20 *this, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)class_141e01428__vf78((struct class_141e01428 *)this, a2) == 0) {
        return 0;
    }
    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142512d28;
    shadow_2 = (uint64_t)this;
    ((struct class_141e68f20_vtbl *)v1)->vf69(this, v2, (void *)this + 760, &shadow_2, 0) /* likely */;
    return 1;
}
