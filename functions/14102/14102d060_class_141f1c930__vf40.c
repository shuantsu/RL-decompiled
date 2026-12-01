/* class_141f1c930::vf40 @ 0x14102d060
 * name: class_141f1c930::vf40 (vtable); C name class_141f1c930__vf40
 * 234 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d0da sub_14102ae80
 *   0x14102d0fd sub_141005830
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f1c930 (slot 40, overrides sub_14102ae80) [likely]
 * vtable slots:
 *   slot 40 of 0x141f1c930 vtable_141f1c930 [code]
 * interface:
 *   signature: i32@rax class_141f1c930__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h */

struct s_14102d060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d060_1) == 8, "");

struct s_141002070_3; /* likely: accessed elsewhere (types.h) */

// 0x14102d060 class_141f1c930__vf40 (234 bytes)
// likely: the result (heuristic)
int32_t class_141f1c930__vf40(struct class_141f1c930 *this, struct s_14102d060_1 *a2, struct s_141002070_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a8;
    if (v1 == this) {
        return 1;
    }
    v2 = sub_14102ae80(this, a2, a3, a4, a5, a6, a7, v1, a9) /* likely */;
    if (*(uint8_t *)(a4 + 24) != 255) {
        *(uint32_u *)&a8 = 0;
        if ((uint8_t)sub_141005830(this, &a8) != 0) {
            a2->f0x4_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a4 + 32))) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)a8))) * 100.0f + a2->f0x4_f32;
        }
    }
    return v2;
}
