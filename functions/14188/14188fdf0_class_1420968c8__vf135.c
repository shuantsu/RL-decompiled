/* class_1420968c8::vf135 @ 0x14188fdf0
 * name: class_1420968c8::vf135 (vtable); C name class_1420968c8__vf135
 * 206 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188fe27 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420968c8 (slot 135, introduced)
 * vtable slots:
 *   slot 135 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: f32@xmm0 class_1420968c8__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420968c8::vf10 at 0x14188fd48, through class_1420968c8::vf135
 */
struct s_14188fdf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188fdf0_1) == 16, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h */

// 0x14188fdf0 class_1420968c8__vf135 (206 bytes)
// likely: the result (heuristic)
float class_1420968c8__vf135(struct class_1420968c8 *this, struct s_14188fdf0_1 *a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0xff7fffff7f7fffff;
    local_38 = 0xff7fffff;
    local_34 = 0xff7fffff;
    ((struct class_1420968c8_vtbl *)v1)->vf133(this, local_48) /* likely */;
    v2 = (*(float_u *)&local_48[12] - *(float_u *)local_48) * 0.5f;
    v3 = (as_f32(local_38) - *(float_u *)&local_48[4]) * 0.5f;
    v4 = (as_f32(local_34) - *(float_u *)&local_48[8]) * 0.5f;
    v5 = v3 + *(float_u *)&local_48[4];
    v6 = v4 + *(float_u *)&local_48[8];
    a2->f0x0_f32 = v2 + *(float_u *)local_48;
    a2->f0x8_f32 = v6;
    a2->f0x4_f32 = v5;
    v7 = f32_sqrt(v3 * v3 + v2 * v2 + v4 * v4);
    a2->f0xc_f32 = v7;
    return v7;
}
