/* class_141c4cc18::vf214 @ 0x1406406a0
 * name: class_141c4cc18::vf214 (vtable); C name class_141c4cc18__vf214
 * 114 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406406f9 sub_14084b9c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4cc18 (slot 214, introduced)
 * vtable slots:
 *   slot 214 of 0x141c4cc18 vtable_141c4cc18 [code]
 * interface:
 *   signature: void class_141c4cc18__vf214(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x590_64, f0x598_32 */

struct s_14084b9c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406406a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[464];
    union { uint32_t f0x268_32; float f0x268_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406406a0_32) == 620, "");

// 0x1406406a0 class_141c4cc18__vf214 (114 bytes)
// likely: that there is no result (heuristic)
void class_141c4cc18__vf214(struct class_141c4cc18 *this, struct s_14084b9c0_1 *a2)
{
    int32_t v1;
    struct s_1406406a0_32 *v2;

    if ((int32_t)this->f0x598_32 < 1) {
        return;
    }
    v1 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)this->f0x598_32) break;
        v2 = *(ptr_u *)(this->f0x590_64 + ((int64_t)v1 << 3));
        if (v2 != NULL) {
            sub_14084b9c0((void *)v2 + 256, a2, v2->f0x268_f32 * v2->f0x94_f32);
        }
        v1 = v1 + 1;
    }
    return;
}
