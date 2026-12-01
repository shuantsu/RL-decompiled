/* class_14200e768::vf1 @ 0x141419ae0
 * name: class_14200e768::vf1 (vtable); C name class_14200e768__vf1
 * 200 bytes, 4 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419b85 sub_1414190e0
 * tail calls:
 *   class_14200e700::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e768 (slot 1, overrides class_14200e700::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14200e768 vtable_14200e768 [code]
 * interface:
 *   signature: void class_14200e768__vf1(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e768; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0xb0_8 */

// 0x141419ae0 class_14200e768__vf1 (200 bytes)
// likely: that there is no result (heuristic)
void class_14200e768__vf1(struct class_14200e768 *this, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if ((a2 >> 12) & 1) {
        v1 = this->f0x28_64;
        v2 = v1 & 0xfffffffffffff000;
        v3 = (void *)(v2 + 40);
        v4 = (uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3;
        if ((*(uint64_u *)(*(uint64_u *)v3 + v4 + 40) & 0xfffffffffffffffe) != 0) {
            this->f0xb0_8 = (uint8_t)sub_1414190e0((*(uint64_u *)(*(uint64_u *)v3 + v4 + 40) & 0xfffffffffffffffe) + 160, (void *)this + 160, 0);
        }
    }
    class_14200e700__vf1((struct class_14200e700 *)this, a2 & 0xffffefff); return;
}
