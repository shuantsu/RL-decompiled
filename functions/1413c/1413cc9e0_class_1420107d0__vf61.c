/* class_1420107d0::vf61 @ 0x1413cc9e0
 * name: class_1420107d0::vf61 (vtable); C name class_1420107d0__vf61
 * 130 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc9fc (indirect)
 *   0x1413cca08 (indirect)
 *   0x1413cca26 (indirect)
 * tail calls:
 *   class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 61, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 61 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 61 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: void class_1420107d0__vf61(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413cc9e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc9e0_1) == 32, "");

struct s_140cd4c40_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cc9e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc9e0_32) == 32, "");

// 0x1413cc9e0 class_1420107d0__vf61 (130 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf61(struct class_1420107d0 *this, struct s_1413cc9e0_1 *a2)
{
    void *v1;
    struct s_1413cc9e0_32 *v2;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = (struct s_1413cc9e0_32 *)this->vt->vf2(this) /* likely */;
        a2->f0x0_32 = v2->f0x0_32;
        a2->f0x4_32 = v2->f0x4_32;
        a2->f0x8_32 = v2->f0x8_32;
        a2->f0xc_32 = v2->f0xc_32;
        a2->f0x10_32 = v2->f0x10_32;
        a2->f0x14_32 = v2->f0x14_32;
        a2->f0x18_32 = v2->f0x18_32;
        a2->f0x1c_32 = v2->f0x1c_32;
        return;
    }
    VCALL(v1, 61)(v1) /* likely */;
    Scaleform__Render__Matrix2x4_float__Prepend(a2, this->vt->vf2(this) /* likely */); return;
}
