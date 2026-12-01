/* sub_141871b10 @ 0x141871b10
 * 238 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141871b30 sub_141872260
 *   0x141871b4d sub_1417bdbe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141871b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141871b10_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871b10_3) == 12, "");

struct s_141871b10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871b10_2) == 12, "");

struct s_141871b10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871b10_1) == 16, "");

struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_141871b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871b10_32) == 296, "");

struct s_141871b10_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141871b10_33) == 12, "");

// 0x141871b10 sub_141871b10 (238 bytes)
// likely: the result (heuristic)
float sub_141871b10(struct class_142093a48 *a1, struct s_141871b10_1 *a2, struct s_141871b10_2 *a3, struct s_141871b10_3 *a4, uint64_t a5)
{
    struct s_141871b10_32 *v1, *v6;
    void *v2;
    struct s_141871b10_33 *v3;
    float v4, v5;
    uint8_t local_18[16];

    sub_141872260(a1);
    v1 = (struct s_141871b10_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = (void *)a5;
        a4->f0x0_32 = a2->f0x0_32;
        a4->f0x4_32 = a2->f0x4_32;
        a4->f0x8_32 = a2->f0x8_32;
        *(uint32_u *)v2 = a2->f0xc_32;
    } else {
        v3 = (struct s_141871b10_33 *)sub_1417bdbe0((void *)v1 + 296, local_18, a2);
        a4->f0x0_32 = v3->f0x0_32;
        v4 = a4->f0x0_f32;
        a4->f0x4_32 = v3->f0x4_32;
        v5 = v3->f0x8_f32;
        v2 = (void *)a5;
        a4->f0x8_f32 = v5;
        v6 = (struct s_141871b10_32 *)a1->f0x30_64;
        *(float_u *)v2 = a2->f0xc_f32 - (v6->f0x120_f32 * a4->f0x4_f32 + v4 * v6->f0x11c_f32 + v5 * v6->f0x124_f32);
    }
    return a3->f0x4_f32 * a4->f0x4_f32 + a3->f0x0_f32 * a4->f0x0_f32 + a3->f0x8_f32 * a4->f0x8_f32 + *(float_u *)v2;
}
