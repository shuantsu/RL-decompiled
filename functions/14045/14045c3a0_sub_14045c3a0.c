/* sub_14045c3a0 @ 0x14045c3a0
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c3ae sub_1403e2db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 114, class_141b8e7e0 slot 114, class_141b90638 slot 114, class_141bd6178 slot 114, class_141bd65c8 slot 114, class_141bd6a58 slot 114, class_141d5a040 slot 114
 * vtable slots:
 *   slot 114 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 114 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 114 of 0x141b90638 vtable_141b90638 [code]
 *   slot 114 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 114 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 114 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 114 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void sub_14045c3a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf18 at 0x1405072ff, through class_141bd6178::vf114
 * virtual caller (likely): class_141b8deb0::vf18 at 0x1405076c8, through class_141b8deb0::vf114
 * virtual caller (likely): class_141bd6178::vf13 at 0x140509f58, through class_141bd6178::vf114
 * virtual caller (likely): class_141b8deb0::vf13 at 0x14050a634, through class_141b8deb0::vf114
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x14045c3a0 sub_14045c3a0 (35 bytes)
// likely: that there is no result (heuristic)
void sub_14045c3a0(struct class_141b8deb0 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 144) = *(uint128_u *)sub_1403e2db0(local_18);
    return;
}
