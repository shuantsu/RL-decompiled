/* class_141eda310::vf111 @ 0x140f64640
 * name: class_141eda310::vf111 (vtable); C name class_141eda310__vf111
 * 207 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f64649 class_141c20438::vf111
 *   0x140f646b5 sqrt (import)
 * tail calls:
 *   sub_140f6c3e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eda310 (slot 111, overrides class_141c20438::vf111; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141eda310 vtable_141eda310 [code]
 *   slot 111 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 111 of 0x141edb440 vtable_141edb440 [code]
 *   slot 111 of 0x141edc570 vtable_141edc570 [code]
 * interface:
 *   signature: void class_141eda310__vf111(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141eda310; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xcb_8, f0x8b8_64, f0x8c0_32, f0x974_32, f0x974_64, f0x978_32, f0x97c_32 */

struct s_140f64640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64640_32) == 228, "");

// 0x140f64640 class_141eda310__vf111 (207 bytes)
// likely: that there is no result (heuristic)
void class_141eda310__vf111(struct class_141eda310 *this, uint128_t a2)
{
    float v1, v2, v4;
    struct s_140f64640_32 *v3;
    uint128_t v5;
    double v6;
    uint32_t v7;

    class_141c20438__vf111((struct class_141c20438 *)this, a2);
    if (this->f0xcb_8 != 3) {
        sub_140f6c3e0(this, (void *)this + 1520); return;
    }
    if ((int32_t)this->f0x8c0_32 < 1) {
        return;
    }
    v1 = this->f0x94_f32 - this->f0x978_f32;
    v2 = this->f0x90_f32 - this->f0x974_f32;
    v3 = (struct s_140f64640_32 *)this->f0x8b8_64;
    v4 = v2 * v2;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v1 * v1 + v4));
    if (0.0 > as_f64((uint64_t)v5)) {
        v6 = as_f64((uint64_t)sqrt(v5, v4) /* likely */);
    } else {
        v6 = as_f64((uint64_t)v_fsqrt64x2(v5));
    }
    v3->f0xe0_f32 = (float)v6 + v3->f0xe0_f32;
    v7 = this->f0x98_32;
    this->f0x974_64 = this->f0x90_64;
    this->f0x97c_32 = v7;
    return;
}
