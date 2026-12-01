/* class_141cb9930::vf99 @ 0x14085d700
 * name: class_141cb9930::vf99 (vtable); C name class_141cb9930__vf99
 * 87 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085d72b sub_140864a10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cb9930 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cb9930 vtable_141cb9930 [code]
 * interface:
 *   signature: void class_141cb9930__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb9930; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_32, f0x190_32, f0x198_32 */

struct s_14085d700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d700_32) == 36, "");

// 0x14085d700 class_141cb9930__vf99 (87 bytes)
// likely: that there is no result (heuristic)
void class_141cb9930__vf99(struct class_141cb9930 *this)
{
    float v1;
    uint64_t v2;
    uint32_t v3;

    v1 = this->f0x190_f32;
    this->f0x198_f32 = v1;
    if (v1 > 0.0f) {
        this->f0x160_32 = this->f0x160_32 | 0x400;
    }
    sub_140864a10(this);
    v2 = this->f0x100_64 + 32;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 2) == 0 && (((uint8_t)v3 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v2 = v3 | 1;
    }
    return;
}
