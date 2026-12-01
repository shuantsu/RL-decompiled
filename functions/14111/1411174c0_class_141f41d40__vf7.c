/* class_141f41d40::vf7 @ 0x1411174c0
 * name: class_141f41d40::vf7 (vtable); C name class_141f41d40__vf7
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117505 sub_1411178e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f41d40 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f41d40 vtable_141f41d40 [code]
 * interface:
 *   signature: void class_141f41d40__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41d40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1411178e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411174c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411174c0_32) == 21, "");

// 0x1411174c0 class_141f41d40__vf7 (88 bytes)
// likely: that there is no result (heuristic)
void class_141f41d40__vf7(struct class_141f41d40 *this, struct s_1411178e0_1 *a2)
{
    struct s_1411174c0_32 *v1;
    float v2, v3;

    v1 = (struct s_1411174c0_32 *)this->f0x68_64;
    if (v1->f0x14_8 != 0) {
        v2 = v1->f0x10_f32;
        if (!(v2 >= 0.01f)) {
            v3 = 0.01f;
        } else {
            v3 = f32_min_x86(v2, 0.5f);
        }
        v1->f0x10_f32 = v3;
        *(uint8_t *)(this->f0x68_64 + 20) = 1;
    }
    sub_1411178e0((void *)this + 8, a2, this->f0x68_64);
    *(uint8_t *)(this->f0x68_64 + 20) = 0;
    return;
}
