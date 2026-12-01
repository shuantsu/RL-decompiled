/* class_141ca12a8::vf16 @ 0x1407d0370
 * name: class_141ca12a8::vf16 (vtable); C name class_141ca12a8__vf16
 * 208 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d03af (indirect)
 *   0x1407d03cd (indirect)
 *   0x1407d03e3 sub_140386530
 *   0x1407d03f6 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca12a8 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141ca12a8 vtable_141ca12a8 [code]
 * interface:
 *   signature: i64@rax class_141ca12a8__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca12a8; /* likely: a class, its layout is in types.h */

struct s_1407d0370_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0370_1) == 12, "");

struct s_140386530_2; /* likely: accessed elsewhere (types.h) */

struct s_140386530_1; /* likely: accessed elsewhere (types.h) */

struct s_140386530_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d0370_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0370_32) == 12, "");

// 0x1407d0370 class_141ca12a8__vf16 (208 bytes)
// likely: the result (heuristic)
struct s_1407d0370_1 *class_141ca12a8__vf16(struct class_141ca12a8 *this, struct s_1407d0370_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4;
    struct s_140386530_2 *v2;
    struct s_140386530_1 *v3;
    struct s_1407d0370_32 *v5;
    float v6, v7;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    v2 = (struct s_140386530_2 *)((struct class_141ca12a8_vtbl *)v1)->vf11(this, local_28, 1, 1) /* likely */;
    v3 = (struct s_140386530_1 *)this->vt->vf11(this, local_1c, 0, 1) /* likely */;
    sub_140386530(a5, v3, v2, local_38);
    v4 = *(ptr_u *)a3;
    v5 = (struct s_1407d0370_32 *)VCALL(v4, 4)(v4, local_1c, this) /* likely */;
    v6 = *(float_u *)&local_38[4] + v5->f0x4_f32;
    a2->f0x0_f32 = *(float_u *)local_38 + v5->f0x0_f32;
    v7 = as_f32(local_30) + v5->f0x8_f32;
    a2->f0x4_f32 = v6;
    a2->f0x8_f32 = v7;
    return a2;
}
