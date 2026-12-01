/* sub_1418bf4f0 @ 0x1418bf4f0
 * 101 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bf50d sub_1417bd9d0
 *   0x1418bf525 sub_1417bd820
 *   0x1418bf536 sub_1417f3e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418bf4f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf4f0_1) == 476, "");

struct s_1418bf4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf4f0_0) == 476, "");

// 0x1418bf4f0 sub_1418bf4f0 (101 bytes)
// likely: the result (heuristic)
int8_t sub_1418bf4f0(struct s_1418bf4f0_0 *a1, struct s_1418bf4f0_1 *a2)
{
    float v1;
    bool v2;
    uint8_t local_38[32];

    sub_1417bd9d0(a2, local_38);
    v1 = a1->f0x1d8_f32 + a2->f0x1d8_f32;
    v2 = v1 * v1 > as_f32((uint32_t)sub_1417f3e40(local_38, sub_1417bd820(a1) + 36, 0));
    return v2;
}
