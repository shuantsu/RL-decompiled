/* class_141e2bcf0::vf78 @ 0x140d71c40
 * name: class_141e2bcf0::vf78 (vtable); C name class_141e2bcf0__vf78
 * 85 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71c66 sub_140d72950
 *   0x140d71c77 sub_140324820
 *   0x140d71c87 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2bcf0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e2bcf0 vtable_141e2bcf0 [code]
 * interface:
 *   signature: void class_141e2bcf0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2bcf0; /* likely: a class, its layout is in types.h */

// 0x140d71c40 class_141e2bcf0__vf78 (85 bytes)
// likely: that there is no result (heuristic)
void class_141e2bcf0__vf78(struct class_141e2bcf0 *this)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_140d72950(this, &local_18, &local_28);
    v1 = local_28;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
