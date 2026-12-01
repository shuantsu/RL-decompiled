/* class_142014850::vf5 @ 0x14141fc20
 * name: class_142014850::vf5 (vtable); C name class_142014850__vf5
 * 268 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141fcf1 sub_14141d3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014850 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: void class_142014850__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x78_64, f0x80_64, f0x90_64, f0x98_32 */

// 0x14141fc20 class_142014850__vf5 (268 bytes)
// likely: that there is no result (heuristic)
void class_142014850__vf5(struct class_142014850 *this)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v10;
    float v5, v6, v8, v9;
    void *v11;

    v1 = this->f0x98_32;
    if (this->f0x78_64 <= v1 + 2) {
        return;
    }
    v2 = this->f0x78_64 - 1;
    v3 = this->f0x90_64 + ((uint64_t)v1 >> 4 << 3);
    v4 = (uint64_t)(v1 & 0xf) << 3;
    v5 = *(float_u *)(*(uint64_u *)v3 + v4);
    v6 = *(float_u *)(*(uint64_u *)(this->f0x90_64 + (v2 >> 4 << 3)) + ((uint64_t)((uint32_t)v2 & 0xf) << 3));
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = this->f0x78_64 - 1;
        v8 = *(float_u *)(*(uint64_u *)v3 + v4 + 4);
        v9 = *(float_u *)(*(uint64_u *)(this->f0x90_64 + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3) + 4);
        if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
            return;
        }
    }
    v10 = this->f0x78_64 >> 4;
    v11 = *(ptr_u *)v3;
    if (v10 >= this->f0x80_64) {
        sub_14141d3c0((void *)this + 112, v10);
    }
    *(uint64_u *)(*(uint64_u *)(this->f0x90_64 + (v10 << 3)) + ((uint64_t)(this->f0x78_32 & 0xf) << 3)) = *(uint64_u *)(v11 + v4);
    this->f0x78_64 = this->f0x78_64 + 1;
    return;
}
