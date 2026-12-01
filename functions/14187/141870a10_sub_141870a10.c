/* sub_141870a10 @ 0x141870a10
 * 304 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141870a48 sub_1417bdbe0
 *   0x141870ab1 sub_1417bdbe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141870a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

struct s_141870a10_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_3) == 12, "");

struct s_141870a10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_2) == 12, "");

struct s_141870a10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_1) == 12, "");

struct s_141870a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_32) == 296, "");

struct s_141870a10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_33) == 12, "");

struct s_141870a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_34) == 296, "");

struct s_141870a10_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870a10_35) == 12, "");

// 0x141870a10 sub_141870a10 (304 bytes)
// likely: the result (heuristic)
float sub_141870a10(struct class_142093a48 *a1, struct s_141870a10_1 *a2, struct s_141870a10_2 *a3, struct s_141870a10_3 *a4)
{
    struct s_141870a10_32 *v1;
    struct s_141870a10_33 *v2;
    float v3, v4, v6, v7, v10, v11, v12;
    struct s_141870a10_34 *v5;
    uint32_t v8;
    struct s_141870a10_35 *v9;
    uint8_t local_18[16];

    v1 = (struct s_141870a10_32 *)a1->f0x160_64;
    if (v1 == NULL) {
        a4->f0x0_32 = a2->f0x0_32;
        a4->f0x4_32 = a2->f0x4_32;
        a4->f0x8_32 = a2->f0x8_32;
    } else {
        v2 = (struct s_141870a10_33 *)sub_1417bdbe0((void *)v1 + 296, local_18, a2);
        v3 = v2->f0x8_f32 + v1->f0x124_f32;
        v4 = v1->f0x11c_f32 + v2->f0x0_f32;
        a4->f0x4_f32 = v2->f0x4_f32 + v1->f0x120_f32;
        a4->f0x8_f32 = v3;
        a4->f0x0_f32 = v4;
    }
    v5 = (struct s_141870a10_34 *)a1->f0x168_64;
    if (v5 == NULL) {
        v6 = a4->f0x4_f32;
        a4->f0x0_f32 = a4->f0x0_f32 - a3->f0x0_f32;
        v7 = a4->f0x8_f32;
        a4->f0x4_f32 = v6 - a3->f0x4_f32;
        v8 = as_u32(v7 - a3->f0x8_f32);
    } else {
        v9 = (struct s_141870a10_35 *)sub_1417bdbe0((void *)v5 + 296, local_18, a3);
        v10 = v9->f0x8_f32 + v5->f0x124_f32;
        v11 = a4->f0x4_f32 - (v9->f0x4_f32 + v5->f0x120_f32);
        a4->f0x0_f32 = a4->f0x0_f32 - (v5->f0x11c_f32 + v9->f0x0_f32);
        v12 = a4->f0x8_f32;
        a4->f0x4_f32 = v11;
        v8 = as_u32(v12 - v10);
    }
    a4->f0x8_32 = v8;
    return as_f32(v8);
}
