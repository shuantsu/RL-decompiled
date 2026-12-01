/* sub_140660bd0 @ 0x140660bd0
 * 113 bytes, 11 blocks, 34 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140660bd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, xmm3}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660bd0_0) == 40, "");

// 0x140660bd0 sub_140660bd0 (113 bytes)
void sub_140660bd0(struct s_140660bd0_0 *a1, uint32_t a2, uint64_t a3, float a4)
{
    float v1, v2, v3, v4, v5, v6;

    if (a2 == 0) {
        v1 = f32_min_x86(a4, a1->f0x10_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        a1->f0x1c_f32 = v1;
        return;
    }
    if (a2 == 1) {
        v2 = f32_max_x86(a4, a1->f0x1c_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        a1->f0x10_f32 = v2;
        return;
    }
    if (a2 == 2) {
        v3 = f32_min_x86(a4, a1->f0x14_f32);
        a1->f0x8_32 = a1->f0x8_32 | a2;
        a1->f0x20_f32 = v3;
        return;
    }
    if (a2 == 3) {
        v4 = f32_max_x86(a4, a1->f0x20_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        a1->f0x14_f32 = v4;
        return;
    }
    if (a2 != 4) {
        v5 = f32_max_x86(a4, a1->f0x24_f32);
        a1->f0x8_32 = a1->f0x8_32 | 2;
        a1->f0x18_f32 = v5;
        return;
    }
    v6 = f32_min_x86(a4, a1->f0x18_f32);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    a1->f0x24_f32 = v6;
    return;
}
