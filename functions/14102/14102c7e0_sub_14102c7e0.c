/* sub_14102c7e0 @ 0x14102c7e0
 * 175 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102c80b class_141f1b9b0::vf42
 *   0x14102c875 sub_14102c610
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 42, class_141f1c5e8 slot 42, class_141f1c930 slot 42, class_141f1dd40 slot 42, class_141f1e098 slot 42, class_141f1e3f0 slot 42, class_141f1e9d8 slot 42, class_141f1ed40 slot 42, … (12 in all)
 * vtable slots:
 *   slot 42 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 42 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 42 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 42 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 42 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 42 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 42 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 42 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 42 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 42 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 42 of 0x141f20220 vtable_141f20220 [code]
 *   slot 42 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void sub_14102c7e0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

// 0x14102c7e0 sub_14102c7e0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_14102c7e0(struct class_141f22528 *a1, uint64_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_48;
    uint8_t local_38[8];

    v1 = as_f32(a5);
    local_48 = as_u32(v1);
    class_141f1b9b0__vf42((struct class_141f1b9b0 *)a1, a2, a3);
    if (!f32_lessgreater(a4, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        v2 = (void *)a1->f0xd0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint8_t *)v2;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if (*(uint8_t *)(v2 + v5) == (uint8_t)a2) break;
            if (v5 >= v3) {
                return;
            }
            v4 = v5;
        }
        if ((((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v2 + (v4 << 3) == 0) {
            return;
        }
    }
    *(float_u *)local_38 = a4;
    *(float_u *)&local_38[4] = v1;
    sub_14102c610((void *)a1 + 208, (uint8_t)a2, *(uint64_u *)local_38);
    return;
}
