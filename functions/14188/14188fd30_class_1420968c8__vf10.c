/* class_1420968c8::vf10 @ 0x14188fd30
 * name: class_1420968c8::vf10 (vtable); C name class_1420968c8__vf10
 * 183 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188fd48 (indirect)
 *   0x14188fd51 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax class_1420968c8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_14188fd30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fd30_1) == 12, "");

struct s_14188fd30_16 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fd30_16) == 48, "");

// 0x14188fd30 class_1420968c8__vf10 (183 bytes)
// likely: the result (heuristic)
struct s_14188fd30_16 *class_1420968c8__vf10(struct class_1420968c8 *this, struct s_14188fd30_1 *a2)
{
    struct s_14188fd30_16 *v1;
    float v2, v3, v4, v5, v6;

    this->vt->vf135(this, a2) /* likely */;
    v1 = (struct s_14188fd30_16 *)sub_1417bd820(this);
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = v2 * v1->f0x18_f32 + v3 * v1->f0x1c_f32 + v4 * v1->f0x20_f32 + v1->f0x2c_f32;
    v6 = v2 * v1->f0xc_f32 + v3 * v1->f0x10_f32 + v4 * v1->f0x14_f32 + v1->f0x28_f32;
    a2->f0x0_f32 = v3 * v1->f0x4_f32 + v2 * v1->f0x0_f32 + v4 * v1->f0x8_f32 + v1->f0x24_f32;
    a2->f0x8_f32 = v5;
    a2->f0x4_f32 = v6;
    return v1;
}
