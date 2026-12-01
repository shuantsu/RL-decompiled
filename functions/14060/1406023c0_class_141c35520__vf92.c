/* class_141c35520::vf92 @ 0x1406023c0
 * name: class_141c35520::vf92 (vtable); C name class_141c35520__vf92
 * 180 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602458 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c35520 (slot 92, overrides class_141c35118::vf92; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141c35520 vtable_141c35520 [code]
 *   slot 92 of 0x141c35928 vtable_141c35928 [code]
 * interface:
 *   signature: void class_141c35520__vf92(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35520; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x148_32, f0x14c_32, f0x150_32 */

struct s_1406023c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406023c0_32) == 52, "");

// 0x1406023c0 class_141c35520__vf92 (180 bytes)
// likely: that there is no result (heuristic)
void class_141c35520__vf92(struct class_141c35520 *this, float a2)
{
    float v1, v2, v3, v4;
    int32_t v5, v7;
    uint32_t v6;

    v1 = this->f0x150_f32;
    if (v1 > 0.0f) {
        v2 = this->f0x14c_f32;
        if (!(v1 > a2)) {
            this->f0x150_32 = 0;
            v3 = v2;
        } else {
            v4 = this->f0x148_f32;
            this->f0x150_f32 = v1 - a2;
            v3 = (v2 - v4) / v1 * a2 + v4;
        }
        this->f0x148_f32 = v3;
    }
    *(uint32_u *)(this->f0x130_64 + 16) = 0x3f800000;
    *(uint32_u *)(this->f0x130_64 + 48) = this->f0x148_32;
    v5 = this->f0x138_32;
    if (v5 >= 1) {
        v6 = 0;
        do {
            this->vt->vf127(this, v6) /* likely */;
            v7 = v6 + 1;
            v6 = v7;
        } while ((int32_t)v6 < v5);
    }
    return;
}
