/* sub_1417a30e0 @ 0x1417a30e0
 * 190 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a3132 sub_1417a32b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417a30e0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a30e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a30e0_0) == 12, "");

struct s_1417a32b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417a32b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417a30e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a30e0_32) == 16, "");

// 0x1417a30e0 sub_1417a30e0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_1417a30e0(struct s_1417a30e0_0 *a1, float a2, float a3, struct s_1417a32b0_2 *a4, uint64_t a5)
{
    uint32_t v1;
    struct s_1417a32b0_1 *v2;
    struct s_1417a30e0_32 *v3;
    float v4, v5, v6;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x4_32;
    local_58 = a1->f0x0_32;
    local_50 = a1->f0x8_32;
    local_54 = v1;
    local_4c = 0x3f800000;
    v2 = (struct s_1417a32b0_1 *)sub_1417a32b0(&local_58, local_48, a4);
    v3 = (struct s_1417a30e0_32 *)a5;
    *(uint128_u *)v3 = *(uint128_u *)v2;
    v4 = 1.0f / v3->f0xc_f32;
    v3->f0xc_f32 = v4;
    v5 = v4 * v3->f0x4_f32;
    v6 = v4 * v3->f0x0_f32 + 1.0f;
    v3->f0x8_f32 = v4 * v3->f0x8_f32;
    v3->f0x0_f32 = v6 * a2;
    v3->f0x4_f32 = (1.0f - v5 * 1.0f) * a3;
    return;
}
