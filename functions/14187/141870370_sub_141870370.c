/* sub_141870370 @ 0x141870370
 * 362 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141870385 sub_141872260
 *   0x1418703c5 sub_1417bdbe0
 *   0x141870453 sub_1417bdbe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141870370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141870370_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870370_1) == 12, "");

struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x160_64, f0x168_64 */

struct s_141870370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870370_32) == 296, "");

struct s_141870370_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870370_33) == 12, "");

struct s_141870370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870370_34) == 296, "");

struct s_141870370_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870370_35) == 12, "");

// 0x141870370 sub_141870370 (362 bytes)
// likely: the result (heuristic)
float sub_141870370(struct class_142093a48 *a1, struct s_141870370_1 *a2)
{
    struct s_141870370_32 *v1;
    struct s_141870370_33 *v2;
    float v3, v4, v7, v8, v9, v10;
    struct s_141870370_34 *v5;
    struct s_141870370_35 *v6;
    uint8_t local_18[16];

    sub_141872260(a1);
    v1 = (struct s_141870370_32 *)a1->f0x160_64;
    if (v1 != NULL) {
        v2 = (struct s_141870370_33 *)sub_1417bdbe0((void *)v1 + 296, local_18, (void *)a1 + 264);
        v3 = v2->f0x8_f32 + v1->f0x124_f32;
        v4 = v1->f0x11c_f32 + v2->f0x0_f32;
        a2->f0x4_f32 = v2->f0x4_f32 + v1->f0x120_f32;
        a2->f0x8_f32 = v3;
        a2->f0x0_f32 = v4;
    } else {
        a2->f0x0_32 = a1->f0x108_32;
        a2->f0x4_32 = a1->f0x10c_32;
        a2->f0x8_32 = a1->f0x110_32;
    }
    v5 = (struct s_141870370_34 *)a1->f0x168_64;
    if (v5 != NULL) {
        v6 = (struct s_141870370_35 *)sub_1417bdbe0((void *)v5 + 296, local_18, (void *)a1 + 276);
        v7 = v6->f0x8_f32 + v5->f0x124_f32 + a2->f0x8_f32;
        v8 = v5->f0x11c_f32 + v6->f0x0_f32 + a2->f0x0_f32;
        a2->f0x4_f32 = v6->f0x4_f32 + v5->f0x120_f32 + a2->f0x4_f32;
        a2->f0x8_f32 = v7;
        a2->f0x0_f32 = v8;
    } else {
        a2->f0x0_f32 = a1->f0x114_f32 + a2->f0x0_f32;
        a2->f0x4_f32 = a1->f0x118_f32 + a2->f0x4_f32;
        a2->f0x8_f32 = a1->f0x11c_f32 + a2->f0x8_f32;
    }
    v9 = a2->f0x8_f32 * 0.5f;
    a2->f0x0_f32 = a2->f0x0_f32 * 0.5f;
    v10 = a2->f0x4_f32 * 0.5f;
    a2->f0x8_f32 = v9;
    a2->f0x4_f32 = v10;
    return v10;
}
