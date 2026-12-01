/* sub_141973280 @ 0x141973280
 * 41 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141973280(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141973280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973280_0) == 13, "");

struct s_141973280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973280_1) == 132, "");

// 0x141973280 sub_141973280 (41 bytes)
// likely: the result (heuristic)
float sub_141973280(struct s_141973280_0 *a1, struct s_141973280_1 *a2)
{
    float v1, v2;

    if (a1->f0xc_8 == 0) {
        v1 = a2->f0x80_f32 + a1->f0x8_f32;
        a1->f0x8_f32 = v1;
        return v1;
    }
    v2 = a2->f0x7c_f32 + a1->f0x8_f32;
    a1->f0x8_f32 = v2;
    return v2;
}
