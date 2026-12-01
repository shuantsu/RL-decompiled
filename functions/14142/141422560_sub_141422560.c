/* sub_141422560 @ 0x141422560
 * 36 bytes, 4 blocks, 13 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141422560(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141422560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422560_0) == 24, "");

struct s_141422560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422560_1) == 24, "");

// 0x141422560 sub_141422560 (36 bytes)
// likely: the result (heuristic)
int8_t sub_141422560(struct s_141422560_0 *a1, struct s_141422560_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x10_f32;
    v2 = a2->f0x10_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return v2 > v1;
    }
    return a1->f0x14_32 < a2->f0x14_32;
}
