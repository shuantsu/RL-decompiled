/* class_14208c438::vf34 @ 0x141844030
 * name: class_14208c438::vf34 (vtable); C name class_14208c438__vf34
 * 220 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141844085 (indirect)
 *   0x1418440a7 (indirect)
 *   0x1418440c2 sub_141840870
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208c438 (slot 34, overrides _purecall) [likely]
 * vtable slots:
 *   slot 34 of 0x14208c438 vtable_14208c438 [code]
 * interface:
 *   signature: f32@xmm0 class_14208c438__vf34(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208c438; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct s_141844030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141844030_32) == 72, "");

struct s_141844030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141844030_33) == 72, "");

struct s_141844030_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141844030_34) == 12, "");

struct s_141844030_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141844030_35) == 12, "");

// 0x141844030 class_14208c438__vf34 (220 bytes)
// likely: the result (heuristic)
float class_14208c438__vf34(struct class_14208c438 *this)
{
    struct s_141844030_32 *v1;
    void *v2, *v4;
    struct s_141844030_33 *v3;
    float v5, v6, v7;
    struct s_141844030_34 *v8;
    struct s_141844030_35 *v9;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = (struct s_141844030_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x40_64;
    }
    v3 = (struct s_141844030_33 *)this->f0x40_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0x40_64;
    }
    if (v2 == NULL) {
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = (struct s_141844030_34 *)VCALL(v2, 8)(v2, local_48) /* likely */;
        v5 = v8->f0x0_f32;
        v6 = v8->f0x4_f32;
        v7 = v8->f0x8_f32;
    }
    if (v4 != NULL) {
        v9 = (struct s_141844030_35 *)VCALL(v4, 8)(v4, local_48) /* likely */;
        v5 = v5 - v9->f0x0_f32;
        v6 = v6 - v9->f0x4_f32;
        v7 = v7 - v9->f0x8_f32;
    }
    sub_141840870((void *)this + 24, &local_58);
    return as_f32(local_58) * v5 + as_f32(local_54) * v6 + as_f32(local_50) * v7;
}
