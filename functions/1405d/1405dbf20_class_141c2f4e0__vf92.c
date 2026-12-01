/* class_141c2f4e0::vf92 @ 0x1405dbf20
 * name: class_141c2f4e0::vf92 (vtable); C name class_141c2f4e0__vf92
 * 395 bytes, 7 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dbf35 sub_14038f5c0
 *   0x1405dbf7e sub_14047d910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c2f4e0 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x141c2f4e0 vtable_141c2f4e0 [code]
 * interface:
 *   signature: void class_141c2f4e0__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2f4e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa8_32, f0xb4_32 */

struct s_1405dbf20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbf20_32) == 40, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_1405dbf20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dbf20_33) == 60, "");

// 0x1405dbf20 class_141c2f4e0__vf92 (395 bytes)
// likely: that there is no result (heuristic)
void class_141c2f4e0__vf92(struct class_141c2f4e0 *this)
{
    struct s_1405dbf20_32 *v1;
    uint32_t v2, v3;
    struct s_1405dbf20_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_78[64];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1405dbf20_32 *)sub_14038f5c0(40) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0xb4_32;
    v3 = this->f0xa8_32;
    v4 = (struct s_1405dbf20_33 *)sub_14047d910(this->f0x90_64, local_78);
    v5 = v4->f0x10_f32 * 0.0f + v4->f0x0_f32 + v4->f0x20_f32 * 0.0f + v4->f0x30_f32 * 0.0f;
    v6 = v4->f0x14_f32 * 0.0f + v4->f0x4_f32 + v4->f0x24_f32 * 0.0f + v4->f0x34_f32 * 0.0f;
    v7 = v4->f0x18_f32 * 0.0f + v4->f0x8_f32 + v4->f0x28_f32 * 0.0f + v4->f0x38_f32 * 0.0f;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (!(v8 > 1e-8f)) {
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
    } else {
        v12 = 1.0f / f32_sqrt(v8);
        v9 = v5 * v12;
        v10 = v6 * v12;
        v11 = v7 * v12;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v1->f0xc_f32 = v9;
    v1->f0x10_f32 = v10;
    v1->f0x14_f32 = v11;
    v1->f0x18_32 = v3;
    v1->f0x1c_32 = v2;
    v1->f0x20_64 = 0;
    return;
}
