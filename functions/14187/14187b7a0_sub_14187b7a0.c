/* sub_14187b7a0 @ 0x14187b7a0
 * 171 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b7b5 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187b7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b7a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b7a0_2) == 12, "");

struct s_14187b7a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b7a0_1) == 12, "");

struct class_142091f08; /* likely: a class, its layout is in types.h */

struct s_14187b7a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14187b7a0_32) == 48, "");

// 0x14187b7a0 sub_14187b7a0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_14187b7a0(struct class_142091f08 *a1, struct s_14187b7a0_1 *a2, struct s_14187b7a0_2 *a3)
{
    struct s_14187b7a0_32 *v1;
    float v2, v3, v4, v5, v6;

    v1 = (struct s_14187b7a0_32 *)sub_1417bd820(a1);
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = v2 * v1->f0x18_f32 + v3 * v1->f0x1c_f32 + v4 * v1->f0x20_f32 + v1->f0x2c_f32;
    v6 = v2 * v1->f0xc_f32 + v3 * v1->f0x10_f32 + v4 * v1->f0x14_f32 + v1->f0x28_f32;
    a3->f0x0_f32 = v3 * v1->f0x4_f32 + v2 * v1->f0x0_f32 + v4 * v1->f0x8_f32 + v1->f0x24_f32;
    a3->f0x8_f32 = v5;
    a3->f0x4_f32 = v6;
    return;
}
