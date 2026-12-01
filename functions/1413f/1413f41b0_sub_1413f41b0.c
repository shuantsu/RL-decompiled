/* sub_1413f41b0 @ 0x1413f41b0
 * 117 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f41ef sub_1413f4090
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413f41b0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i16 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4030_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413f41b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f41b0_2) == 8, "");

struct s_1413f41b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4064];
    uint32_t f0xfe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f41b0_0) == 4068, "");

struct s_1413f41b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[1];
    uint8_t f0xf_8;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f41b0_32) == 17, "");

// 0x1413f41b0 sub_1413f41b0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1413f41b0(struct s_1413f41b0_0 *a1, uint8_t a2, struct s_1413f41b0_2 *a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    struct s_1413f41b0_32 *v3;

    v1 = a5;
    v2 = a3->f0x0_f32;
    if (f32_unordered(v2, 1.1754944e-38f) || f32_lessgreater(v2, 1.1754944e-38f)) {
        a1->f0xfe0_32 = a1->f0xfe0_32 & ~((uint32_t)1 << (a2 & 0x1f));
    }
    v3 = (struct s_1413f41b0_32 *)sub_1413f4090(a1);
    v3->f0x0_32 = 0;
    v3->f0x10_8 = a2;
    v3->f0x4_32 = a3->f0x0_32;
    v3->f0x8_32 = a3->f0x4_32;
    v3->f0xc_16 = a4;
    v3->f0xf_8 = v1;
    return;
}
