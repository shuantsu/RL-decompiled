/* class_141c35520::vf86 @ 0x1405f3390
 * name: class_141c35520::vf86 (vtable); C name class_141c35520__vf86
 * 139 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f33db sub_1403a9c70
 *   0x1405f33ec (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c35520 (slot 86, overrides class_141c34138::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c35520 vtable_141c35520 [code]
 * interface:
 *   signature: void class_141c35520__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3390_1) == 1228, "");

struct class_141c35520; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0x130_64 */

struct s_1405f3390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3390_32) == 20, "");

// 0x1405f3390 class_141c35520__vf86 (139 bytes)
// likely: that there is no result (heuristic)
void class_141c35520__vf86(struct class_141c35520 *this, struct s_1405f3390_1 *a2)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v4;
    float v5;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = (this->f0x90_8 & 0x20) == 0;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (!v2) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = this->f0x130_64 + 16;
    v5 = *(float_u *)v4;
    if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
        *(uint32_u *)v4 = 0x3f800000;
    }
    return;
}
