/* sub_14029a7e0 @ 0x14029a7e0
 * 206 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a80b (indirect)
 *   0x14029a818 (indirect)
 *   0x14029a825 (indirect)
 *   0x14029a849 (indirect)
 *   0x14029a855 (indirect)
 *   0x14029a861 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a612a8 slot 11, class_141a61388 slot 11
 * vtable slots:
 *   slot 11 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 11 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: void sub_14029a7e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32 */

// 0x14029a7e0 sub_14029a7e0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_14029a7e0(struct class_141a61388 *a1, float a2)
{
    uint128_t v1, v2, v3, v8, v9;
    float v4, v5, v7;
    void *v6;

    v1 = a1->vt->vf12__purecall(a1) /* likely */;
    v2 = a1->vt->vf12__purecall(a1) /* likely */;
    v3 = a1->vt->vf12__purecall(a1) /* likely */;
    v4 = as_f32((uint32_t)v2) + a1->f0x34_f32;
    v5 = as_f32((uint32_t)v1) + a1->f0x38_f32;
    v6 = (void *)(uint64_t)a1->vt;
    v7 = as_f32((uint32_t)v3) + a1->f0x30_f32;
    a1->f0x40_32 = as_u32(a2);
    v8 = ((struct class_141a61388_vtbl *)v6)->vf12__purecall(a1) /* likely */;
    v9 = a1->vt->vf12__purecall(a1) /* likely */;
    a1->f0x30_f32 = v7 - as_f32((uint32_t)a1->vt->vf12__purecall(a1) /* likely */);
    a1->f0x34_f32 = v4 - as_f32((uint32_t)v9);
    a1->f0x38_f32 = v5 - as_f32((uint32_t)v8);
    a1->f0x3c_32 = 0;
    return;
}
