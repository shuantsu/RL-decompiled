/* sub_14051be90 @ 0x14051be90
 * 730 bytes, 18 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051bec4 class_141c998a8::vf9
 *   0x14051bed1 (indirect)
 *   0x14051bee6 (indirect)
 *   0x14051bf07 sub_1407d3150
 *   0x14051bf12 sub_1407d3190
 *   0x14051bf82 sub_1407cf630
 *   0x14051bfb8 sub_1407d3350
 *   0x14051c048 sub_14080a340
 *   0x14051c0a4 sub_14040e820
 *   0x14051c0e0 sub_14040e820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14051be90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051be90_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051be90_3) == 12, "");

struct s_14051b590_1; /* likely: accessed elsewhere (types.h) */

struct class_141c998a8; /* likely: a class, its layout is in types.h */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14051be90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051be90_32) == 12, "");

struct s_14051be90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051be90_33) == 8, "");

struct s_14051be90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051be90_34) == 1372, "");

struct s_14051be90_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051be90_35) == 28, "");

struct s_14051be90_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051be90_36) == 28, "");

// 0x14051be90 sub_14051be90 (730 bytes)
// likely: that there is no result (heuristic)
void sub_14051be90(struct class_141c998a8 *a1, struct s_14051b590_1 *a2, uint64_t a3, struct s_14051be90_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1407d3350_0 *v3;
    struct s_14051be90_32 *v4;
    float v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_14051be90_33 *v8;
    struct s_14051be90_35 *v18;
    struct s_14051be90_36 *v19;
    uint64_t local_b8;
    uint32_t local_b0;

    v1 = a4->f0x8_32;
    local_b8 = a4->f0x0_64;
    local_b0 = v1;
    class_141c998a8__vf9(a1, a2, a3, &local_b8);
    if ((uint32_t)a1->vt->vf26(a1, 0) /* likely */ == 0) {
        if ((uint32_t)a1->vt->vf26(a1, 1) /* likely */ != 0) {
            return;
        }
    }
    v2 = sub_1407d3150(a1);
    v3 = (struct s_1407d3350_0 *)sub_1407d3190(a1);
    if (v2 == 0 || v3 == NULL) {
        return;
    }
    v4 = (struct s_14051be90_32 *)sub_1407cf630(a1, &local_b8, 1);
    v5 = v4->f0x0_f32 + a4->f0x0_f32;
    v6 = v4->f0x4_f32 + a4->f0x4_f32;
    v7 = v4->f0x8_f32 + a4->f0x8_f32;
    v8 = (struct s_14051be90_33 *)sub_1407d3350(v3, &local_b8, 1);
    v9 = v8->f0x0_f32 - v5;
    v10 = v8->f0x4_f32 - v6;
    v11 = v10 * v10 + v9 * v9 + 0.0f;
    if (f32_unordered(v11, 1.0f) || f32_lessgreater(v11, 1.0f)) {
        if (!(1e-8f > v11)) {
            v12 = 1.0f / f32_sqrt(v11);
            v9 = v12 * v9;
            v10 = v12 * v10;
            v13 = v12 * 0.0f;
        } else {
            v9 = 0.0f;
            v10 = 0.0f;
            v13 = 0.0f;
        }
    } else {
        v13 = 0.0f;
    }
    v14 = *(float_u *)(sub_14080a340() + 1368);
    v15 = v14 * v9 + v5;
    v16 = v14 * v10 + v6;
    v17 = v14 * v13 + v7;
    v18 = (struct s_14051be90_35 *)sub_14040e820(28, (void *)a2 + 296);
    if (v18 != NULL) {
        v18->f0x0_f32 = v15;
        v18->f0x4_f32 = v16;
        v18->f0x8_f32 = v17;
        v18->f0xc_f32 = v5;
        v18->f0x10_f32 = v6;
        v18->f0x14_f32 = v7;
        v18->f0x18_32 = a3;
    }
    v19 = (struct s_14051be90_36 *)sub_14040e820(28, (void *)a2 + 248);
    if (v19 != NULL) {
        v19->f0x0_f32 = v15;
        v19->f0x4_f32 = v16;
        v19->f0x8_f32 = v17;
        v19->f0xc_f32 = v15 - 0.0f;
        v19->f0x10_f32 = v16 - 0.0f;
        v19->f0x14_f32 = v17 - v14;
        v19->f0x18_32 = a3;
    }
    return;
}
