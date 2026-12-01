/* class_141dff640::vf24 @ 0x140cf7900
 * name: class_141dff640::vf24 (vtable); C name class_141dff640__vf24
 * 75 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1770
 * calls:
 *   0x140cf7929 (indirect)
 *   0x140cf7939 class_141dff628::class_141dff628
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff640 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i64@rax class_141dff640__vf24(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008530::vf21 at 0x1413656ec, through class_142008530::vf24 (vf24__purecall)
 */
struct class_141dff640; /* likely: a class, its layout is in types.h */

struct class_141dff628; /* likely: a class, its layout is in types.h */

// 0x140cf7900 class_141dff640__vf24 (75 bytes)
// likely: the result (heuristic)
struct class_141dff628 *class_141dff640__vf24(struct class_141dff640 *this)
{
    void *v1;
    struct class_141dff628 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    shadow_1 = 72;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dff628 *)VCALL(v1, 14)(v1, this, 216, &shadow_1) /* likely */;
    shadow_2 = (uint64_t)v2;
    if (v2 == NULL) {
        return NULL;
    }
    return (struct class_141dff628 *)class_141dff628__ctor(v2);
}
