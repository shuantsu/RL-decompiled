/* class_142010a78::vf61 @ 0x1413cc8b0
 * name: class_142010a78::vf61 (vtable); C name class_142010a78__vf61
 * 301 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc8d0 (indirect)
 * tail calls:
 *   class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 * class: class_142010a78 (slot 61, overrides class_1420107d0::vf61; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 61 of 0x142010a78 vtable_142010a78 [code]
 *   slot 61 of 0x142010d80 vtable_142010d80 [code]
 *   slot 61 of 0x142011168 vtable_142011168 [code]
 *   slot 61 of 0x142011a40 vtable_142011a40 [code]
 *   slot 61 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 61 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 61 of 0x142052058 vtable_142052058 [code]
 *   slot 61 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 61 of 0x142052d08 vtable_142052d08 [code]
 *   slot 61 of 0x142053880 vtable_142053880 [code]
 *   slot 61 of 0x142053f30 vtable_142053f30 [code]
 *   slot 61 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010a78__vf61(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011168::vf65 at 0x1413d3486, through class_142011168::vf61
 * virtual caller (likely): class_142011168::vf64 at 0x1413d3ef8, through class_142011168::vf61
 * virtual caller (likely): class_1420159c0::vf65 at 0x14146afc0, through class_1420159c0::vf61
 * virtual caller (likely): class_1420159c0::vf91 at 0x14146be6e, through class_1420159c0::vf61
 * virtual caller (likely): class_1420159c0::vf100 at 0x14146cd0b, through class_1420159c0::vf61
 * virtual caller (likely): class_1420159c0::vf100 at 0x14146ce57, through class_1420159c0::vf61
 * virtual caller (likely): class_1420159c0::vf100 at 0x14146cf17, through class_1420159c0::vf61
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x60_64 */

struct s_1413cc8b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc8b0_1) == 32, "");

struct s_1413cc8b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc8b0_32) == 32, "");

// 0x1413cc8b0 class_142010a78__vf61 (301 bytes)
// likely: that there is no result (heuristic)
void class_142010a78__vf61(struct class_142010a78 *this, struct s_1413cc8b0_1 *a2)
{
    void *v1;
    struct s_1413cc8b0_32 *v2, *v5;
    uint64_t v3, v4, v6, v7;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = (struct s_1413cc8b0_32 *)this->f0x60_64;
        if (v2 == NULL) {
            v3 = this->f0x48_64;
            if (v3 == 0) {
                v2 = (struct s_1413cc8b0_32 *)&g_1422b5a40;
            } else {
                v4 = v3 & 0xfffffffffffff000;
                v2 = (struct s_1413cc8b0_32 *)(*(uint64_u *)(*(uint64_u *)(v4 + 32) + ((uint64_t)(uint32_t)((int64_t)(v3 - v4 - 56) / 56) << 3) + 40) + 16);
            }
        }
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
    v5 = (struct s_1413cc8b0_32 *)this->f0x60_64;
    if (v5 == NULL) {
        v6 = this->f0x48_64;
        if (v6 != 0) {
            v7 = v6 & 0xfffffffffffff000;
            Scaleform__Render__Matrix2x4_float__Prepend(a2, *(uint64_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)(v6 - v7 - 56) / 56) << 3) + 40) + 16); return;
        }
        v5 = (struct s_1413cc8b0_32 *)&g_1422b5a40;
    }
    Scaleform__Render__Matrix2x4_float__Prepend(a2, v5); return;
}
