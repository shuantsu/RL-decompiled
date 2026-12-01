/* sub_1417b0ec0 @ 0x1417b0ec0
 * 182 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b0ef2 sub_1417bdbe0
 *   0x1417b0f22 sub_1409618e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417b0ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0ec0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0ec0_1) == 28, "");

struct s_1417b0ec0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0ec0_0) == 12, "");

struct s_1417bdbe0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b0ec0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0ec0_32) == 12, "");

struct s_1417b0ec0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0ec0_33) == 16, "");

// 0x1417b0ec0 sub_1417b0ec0 (182 bytes)
// likely: the result (heuristic)
struct s_1417b0ec0_1 *sub_1417b0ec0(struct s_1417b0ec0_0 *a1, struct s_1417b0ec0_1 *a2, struct s_1417bdbe0_2 *a3)
{
    void *v1;
    struct s_1417b0ec0_32 *v2;
    float v3, v4, v5;
    struct s_1417b0ec0_33 *v6;
    uint8_t local_58[12];
    uint8_t local_4c[20];

    v1 = (void *)a1 + 12;
    v2 = (struct s_1417b0ec0_32 *)sub_1417bdbe0(v1, local_58, a3);
    v3 = v2->f0x0_f32 + a1->f0x0_f32;
    v4 = v2->f0x4_f32 + a1->f0x4_f32;
    v5 = v2->f0x8_f32 + a1->f0x8_f32;
    v6 = (struct s_1417b0ec0_33 *)sub_1409618e0(v1, local_4c, (void *)a3 + 12);
    a2->f0x0_f32 = v3;
    a2->f0x4_f32 = v4;
    a2->f0x8_f32 = v5;
    a2->f0xc_32 = v6->f0x0_32;
    a2->f0x10_32 = v6->f0x4_32;
    a2->f0x14_32 = v6->f0x8_32;
    a2->f0x18_32 = v6->f0xc_32;
    return a2;
}
