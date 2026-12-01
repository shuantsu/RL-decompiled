/* class_141f1f390::vf6 @ 0x141058a50
 * name: class_141f1f390::vf6 (vtable); C name class_141f1f390__vf6
 * 143 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058aa5 memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f390 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1f390 vtable_141f1f390 [code]
 * interface:
 *   signature: i64@rax class_141f1f390__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x141058a50 class_141f1f390__vf6 (143 bytes)
// likely: the result (heuristic)
uint64_t class_141f1f390__vf6(struct class_141f1f390 *this, uint32_t a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;

    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_32;
    v3 = (uint64_t)v1 + (v2 << 3);
    if ((uint64_t)v1 == v3) {
        return v3;
    }
    v4 = v1;
    v5 = v1;
    do {
        if (*(uint32_u *)v1 != a2) {
            v4 = v5;
            v3 = (uint32_t)v2;
            v1 = v1 + 8;
        } else {
            v6 = (uint64_t)v4 + ((uint64_t)(this->f0x10_32 - 1) << 3);
            if ((uint64_t)v1 < v6) {
                memmove(v1, v1 + 8, (uint32_t)(v6 - (uint64_t)v1) & 0xfffffff8, v2) /* likely */;
                v5 = (void *)this->f0x8_64;
            }
            this->f0x10_32 = this->f0x10_32 - 1;
            v4 = v5;
            v3 = this->f0x10_32;
        }
        v5 = v4;
        v2 = (uint32_t)v3;
    } while ((uint64_t)v1 != (uint64_t)v5 + (v3 << 3));
    return v3;
}
