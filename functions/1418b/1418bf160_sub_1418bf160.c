/* sub_1418bf160 @ 0x1418bf160
 * 129 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bf175 sub_1417bd820
 *   0x1418bf180 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1418bf160(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf160_1) == 476, "");

struct s_1418bf160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf160_0) == 476, "");

struct s_1418bf160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf160_32) == 48, "");

struct s_1418bf160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf160_33) == 48, "");

// 0x1418bf160 sub_1418bf160 (129 bytes)
// likely: the result (heuristic)
__regs_t sub_1418bf160(struct s_1418bf160_0 *a1, struct s_1418bf160_1 *a2)
{
    struct s_1418bf160_32 *v1;
    struct s_1418bf160_33 *v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_1418bf160_32 *)sub_1417bd820(a1);
    v2 = (struct s_1418bf160_33 *)sub_1417bd820(a2);
    v3 = a1->f0x1d8_f32 + a2->f0x1d8_f32;
    v4 = v2->f0x28_f32 - v1->f0x28_f32;
    v5 = v2->f0x24_f32 - v1->f0x24_f32;
    v6 = v2->f0x2c_f32 - v1->f0x2c_f32;
    v7 = v6 * v6;
    return __regs(/*rax*/ ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v3 * v3 > v4 * v4 + v5 * v5 + v7), /*xmm0*/ (uint128_t)as_u32(v7));
}
