/* sub_141978880 @ 0x141978880
 * 28 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141978880(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141978880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[52];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978880_0) == 140, "");

// 0x141978880 sub_141978880 (28 bytes)
// likely: the result (heuristic)
float sub_141978880(struct s_141978880_0 *a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x50_f32;
    v2 = a1->f0x88_f32;
    if (!(v1 >= v2)) {
        v3 = as_u32(v1);
    } else {
        v3 = as_u32(f32_max_x86(a1->f0x4c_f32, v2));
    }
    return as_f32(v3);
}
