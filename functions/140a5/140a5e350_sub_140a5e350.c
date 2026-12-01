/* sub_140a5e350 @ 0x140a5e350
 * 84 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5e35e sub_140a6a760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140a5e350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6a760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a5e350_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e350_1) == 16, "");

struct s_140a6a760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a6a760_2; /* likely: accessed elsewhere (types.h) */

struct s_140a5e350_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5e350_32) == 16, "");

// 0x140a5e350 sub_140a5e350 (84 bytes)
// likely: the result (heuristic)
struct s_140a5e350_1 *sub_140a5e350(struct s_140a6a760_0 *a1, struct s_140a5e350_1 *a2, struct s_140a6a760_2 *a3)
{
    struct s_140a5e350_32 *v1;
    float v2, v3, v4, v5;
    uint8_t local_18[16];

    v1 = (struct s_140a5e350_32 *)sub_140a6a760(a1, local_18, a3);
    v2 = v1->f0xc_f32;
    v3 = 1.0f / v2;
    a2->f0xc_f32 = v2;
    v4 = v3 * v1->f0x4_f32;
    v5 = v3 * v1->f0x8_f32;
    a2->f0x0_f32 = v3 * v1->f0x0_f32;
    a2->f0x4_f32 = v4;
    a2->f0x8_f32 = v5;
    return a2;
}
