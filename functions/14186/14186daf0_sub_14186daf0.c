/* sub_14186daf0 @ 0x14186daf0
 * 95 bytes, 3 blocks, 20 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14186daf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186daf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186daf0_1) == 16, "");

struct s_14186daf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[456];
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186daf0_0) == 756, "");

// 0x14186daf0 sub_14186daf0 (95 bytes)
void sub_14186daf0(struct s_14186daf0_0 *a1, struct s_14186daf0_1 *a2)
{
    float v1, v2, v3;

    if (a2 == NULL) {
        a1->f0x2f0_32 = 0;
        return;
    }
    v1 = a2->f0x8_f32 - a1->f0x124_f32;
    v2 = a2->f0x4_f32 - a1->f0x120_f32;
    v3 = a2->f0x0_f32 - a1->f0x11c_f32;
    a1->f0x2f0_f32 = f32_sqrt(v2 * v2 + v3 * v3 + v1 * v1) + a2->f0xc_f32;
    return;
}
