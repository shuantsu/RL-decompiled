/* sub_14072e020 @ 0x14072e020
 * 58 bytes, 7 blocks, 22 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14072e020(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[56];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e020_1) == 104, "");

struct s_14072e020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[56];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e020_0) == 104, "");

// 0x14072e020 sub_14072e020 (58 bytes)
// likely: the result (heuristic)
int32_t sub_14072e020(struct s_14072e020_0 *a1, struct s_14072e020_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a2->f0x28_f32;
    v2 = a1->f0x28_f32;
    if (v1 > v2) {
        return 0xffffffff;
    }
    if (v2 > v1) {
        return 1;
    }
    v3 = a2->f0x64_32;
    if (a1->f0x64_32 == 0) {
        return v3 != 0;
    }
    return -1 - (int32_t)-(int32_t)(v3 != 0);
}
