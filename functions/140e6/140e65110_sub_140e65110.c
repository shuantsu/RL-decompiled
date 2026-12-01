/* sub_140e65110 @ 0x140e65110
 * 40 bytes, 4 blocks, 13 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140e65110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e65110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65110_1) == 60, "");

struct s_140e65110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65110_0) == 60, "");

// 0x140e65110 sub_140e65110 (40 bytes)
// likely: the result (heuristic)
int32_t sub_140e65110(struct s_140e65110_0 *a1, struct s_140e65110_1 *a2)
{
    float v1;

    v1 = a2->f0x38_f32 - a1->f0x38_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        return v1 > 0.0f ? (uint32_t)1 : 0xffffffff;
    }
    return 0;
}
