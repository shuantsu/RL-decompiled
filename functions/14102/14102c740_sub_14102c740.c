/* sub_14102c740 @ 0x14102c740
 * 158 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102c764 class_141f1b9b0::vf41
 *   0x14102c7c4 sub_14102c610
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 41, class_141f1c5e8 slot 41, class_141f1c930 slot 41, class_141f1dd40 slot 41, class_141f1e098 slot 41, class_141f1e3f0 slot 41, class_141f1e9d8 slot 41, class_141f1ed40 slot 41, … (12 in all)
 * vtable slots:
 *   slot 41 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 41 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 41 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 41 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 41 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 41 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 41 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 41 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 41 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 41 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 41 of 0x141f20220 vtable_141f20220 [code]
 *   slot 41 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void sub_14102c740(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

// 0x14102c740 sub_14102c740 (158 bytes)
// likely: that there is no result (heuristic)
void sub_14102c740(struct class_141f22528 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t local_28;
    uint8_t local_18[8];

    v1 = a5;
    local_28 = v1;
    class_141f1b9b0__vf41((struct class_141f1b9b0 *)a1, (uint32_t)a2, a3);
    if (a4 == 0 && v1 == 0) {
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
    *(uint32_u *)local_18 = a4;
    *(uint32_u *)&local_18[4] = v1;
    sub_14102c610((void *)a1 + 208, (uint8_t)a2, *(uint64_u *)local_18);
    return;
}
