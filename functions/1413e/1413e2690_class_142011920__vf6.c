/* class_142011920::vf6 @ 0x1413e2690
 * name: class_142011920::vf6 (vtable); C name class_142011920__vf6
 * 145 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e26ec sub_1413c5b40
 *   0x1413e2711 sub_1413e2bd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011920 (slot 6, overrides class_142014750::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_16 */

// 0x1413e2690 class_142011920__vf6 (145 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf6(struct class_142011920 *this, uint32_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    bool v4;

    v1 = a2;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        v3 = v2 & 0xfffffffffffff000;
        v4 = sub_1413c5b40((*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 64, 2) == 0;
        if (!v4) {
            v1 = a2 | 0x80;
        }
    }
    v5 = this->f0x52_16;
    v6 = (v5 & 0xffffff7f) | v1;
    if (v6 != v5) {
        this->f0x52_16 = v6;
        sub_1413e2bd0(this);
    }
    return;
}
