/* sub_1418bf4b0 @ 0x1418bf4b0
 * 56 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bf4cf sub_1417f3e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418bf4b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf4b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf4b0_1) == 28, "");

struct s_1418bf4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf4b0_0) == 16, "");

// 0x1418bf4b0 sub_1418bf4b0 (56 bytes)
// likely: the result (heuristic)
int8_t sub_1418bf4b0(struct s_1418bf4b0_0 *a1, struct s_1418bf4b0_1 *a2)
{
    float v1;
    bool v2;

    v1 = a1->f0xc_f32 + a2->f0x18_f32;
    v2 = v1 * v1 > as_f32((uint32_t)sub_1417f3e40(a2, a1, 0));
    return v2;
}
