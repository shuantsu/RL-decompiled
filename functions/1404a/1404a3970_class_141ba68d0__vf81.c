/* class_141ba68d0::vf81 @ 0x1404a3970
 * name: class_141ba68d0::vf81 (vtable); C name class_141ba68d0__vf81
 * 273 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a3979 class_141b842f8::vf81
 *   0x1404a39af sub_14048dfb0
 *   0x1404a3a73 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141ba68d0 (slot 81, overrides class_141b842f8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141ba68d0 vtable_141ba68d0 [code]
 * interface:
 *   signature: void class_141ba68d0__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba68d0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x238_32, f0x300_32, f0x308_64, f0x310_32, f0x314_32, f0x318_32, f0x31c_32 */

struct s_1404a3970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[226];
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3970_32) == 227, "");

struct s_14048dfb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a3970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[644];
    union { uint32_t f0x284_32; float f0x284_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3970_33) == 648, "");

// 0x1404a3970 class_141ba68d0__vf81 (273 bytes)
// likely: that there is no result (heuristic)
void class_141ba68d0__vf81(struct class_141ba68d0 *this)
{
    struct s_1404a3970_32 *v1;
    struct s_1404a3970_33 *v2;
    float v3, v4, v5, v9;
    uint32_t v6;
    void *v7;
    uint64_t v8, v10;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    class_141b842f8__vf81((struct class_141b842f8 *)this);
    v1 = (struct s_1404a3970_32 *)this->f0x308_64;
    if (v1 != NULL && v1->f0xe2_8 == 26) {
        v2 = (struct s_1404a3970_33 *)sub_14048dfb0(this->f0x90_64);
        if (v2 == NULL) {
            v3 = 1.0f;
        } else {
            v3 = v2->f0x284_f32;
        }
        v4 = this->f0x31c_f32;
        v5 = this->f0x238_f32;
        v6 = this->f0x300_32;
        v7 = (void *)this->f0x88_64;
        v8 = this->f0x308_64;
        v9 = v4 * this->f0x314_f32 * v3;
        v10 = *(uint64_u *)(*(uint64_u *)v7 + 200);
        local_28 = as_u32(v4 * this->f0x310_f32 * v3 * v5);
        local_20 = as_u32(v4 * this->f0x318_f32 * v3 * v5);
        local_24 = as_u32(v9 * v5);
        local_1c = as_u32(v4 * v4 * v3 * v5);
        ((fn_t)v10)(v7, this, v8, v10, &local_28, (v6 >> 1) & 1, v6 & 1) /* likely */;
    }
    return;
}
