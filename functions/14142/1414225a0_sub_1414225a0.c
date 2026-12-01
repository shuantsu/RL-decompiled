/* sub_1414225a0 @ 0x1414225a0
 * 58 bytes, 6 blocks, 19 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1414225a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414225a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414225a0_0) == 20, "");

struct s_1414225a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414225a0_1) == 20, "");

// 0x1414225a0 sub_1414225a0 (58 bytes)
// likely: the result (heuristic)
int8_t sub_1414225a0(struct s_1414225a0_0 *a1, struct s_1414225a0_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x8_f32;
    v2 = a2->f0x8_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        v3 = v1;
    } else {
        v4 = a1->f0xc_f32;
        v2 = a2->f0xc_f32;
        if (!f32_unordered(v4, v2) && !f32_lessgreater(v4, v2)) {
            return a2->f0x10_f32 > a1->f0x10_f32;
        }
        v3 = v4;
    }
    return v2 > v3;
}
