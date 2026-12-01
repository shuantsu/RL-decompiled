/* class_141f418d8::vf7 @ 0x14110d3b0
 * name: class_141f418d8::vf7 (vtable); C name class_141f418d8__vf7
 * 235 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d401 powf (import)
 *   0x14110d41a powf (import)
 *   0x14110d431 sub_140fd59c0
 *   0x14110d46b sub_140fd5bd0
 *   0x14110d475 sub_14110d220
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f418d8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f418d8 vtable_141f418d8 [code]
 * interface:
 *   signature: void class_141f418d8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f418d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_32, f0x1c_32 */

struct s_14110d3b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d3b0_1) == 20, "");

struct s_14110d3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d3b0_32) == 16, "");

// 0x14110d3b0 class_141f418d8__vf7 (235 bytes)
// likely: that there is no result (heuristic)
void class_141f418d8__vf7(struct class_141f418d8 *this, struct s_14110d3b0_1 *a2)
{
    struct s_14110d3b0_32 *v1;
    uint128_t v2, v3;
    uint32_t v4;
    float v5;
    uint16_t v6;
    void *v7;

    if (this->f0x10_32 == 0) {
        return;
    }
    if (a2->f0x12_16 == 0) {
        return;
    }
    v1 = (struct s_14110d3b0_32 *)this->f0x8_64;
    v2 = powf(10.0f, v1->f0x8_f32 * 0.05f) /* likely */;
    v3 = powf(10.0f, v1->f0xc_f32 * 0.05f) /* likely */;
    sub_140fd59c0(a2, this->f0x18_32, v2, 0);
    v4 = a2->f0x8_32;
    v5 = this->f0x1c_f32;
    if ((v4 & 0x8000) != 0) {
        v6 = a2->f0x12_16;
        v7 = (void *)(a2->f0x0_64 + ((((uint32_t)(uint8_t)v4 - 1) * (uint64_t)a2->f0x10_16) << 2));
        if (f32_lessgreater(as_f32((uint32_t)v3), v5)) {
            sub_14110d220(v7, v5, v3, v6);
        } else {
            sub_140fd5bd0(v7, v5, v6);
        }
    }
    this->f0x18_32 = v2;
    this->f0x1c_32 = v3;
    return;
}
