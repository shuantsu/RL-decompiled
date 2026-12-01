/* class_141d51d18::vf9 @ 0x140b466e0
 * name: class_141d51d18::vf9 (vtable); C name class_141d51d18__vf9
 * 60 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b466e9 sub_1405d5630
 *   0x140b466f3 sub_14038f5c0
 * tail calls:
 *   sub_14054aae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 9, overrides sub_1405d5630; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 9 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64 */

// 0x140b466e0 class_141d51d18__vf9 (60 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf9(struct class_141d51d18 *this)
{
    void *v1;

    sub_1405d5630(this);
    v1 = (void *)sub_14038f5c0(4) /* likely */;
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    this->f0x2b0_64 = (uint64_t)v1;
    sub_14054aae0(v1); return;
}
