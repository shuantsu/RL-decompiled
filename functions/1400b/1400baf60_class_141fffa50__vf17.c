/* class_141fffa50::vf17 @ 0x1400baf60
 * name: class_141fffa50::vf17 (vtable); C name class_141fffa50__vf17
 * 165 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400bafa7 sub_14009c4a0
 *   0x1400bafc9 memset (import)
 *   0x1400bafec sub_14009d740
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fffa50 (slot 17, overrides class_141fff970::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fffa50__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64, f0xc8_64, f0xf0_64 */

// 0x1400baf60 class_141fffa50__vf17 (165 bytes)
// likely: the result (heuristic)
void *class_141fffa50__vf17(struct class_141fffa50 *this, struct class_141fff7e0 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;

    v1 = (void *)this->f0xf0_64;
    v2 = this->f0x30_64;
    v3 = (void *)this->f0x68_64;
    v4 = v1 + (v2 << 4);
    sub_14009c4a0(v1, v4, a2->f0x20_64, a2->f0x18_64);
    v5 = a2->f0x18_64;
    if (v2 << 1 != v5 << 1) {
        memset(v1 + (v5 << 4), 0, (v2 - v5) << 4) /* likely */;
    }
    sub_14009d740(v3, v4, v1, this->f0x38_64, this->f0xc8_64, v2);
    return (void *)this + 72;
}
