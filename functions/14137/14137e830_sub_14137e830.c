/* sub_14137e830 @ 0x14137e830
 * 135 bytes, 3 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14137e830(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137e830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e830_0) == 52, "");

struct s_14137e830_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137e830_1) == 36, "");

// 0x14137e830 sub_14137e830 (135 bytes)
// likely: that there is no result (heuristic)
void sub_14137e830(struct s_14137e830_0 *a1, struct s_14137e830_1 *a2)
{
    uint64_t v1;

    a2->f0x0_32 = a1->f0x4_32;
    a2->f0x4_32 = a1->f0x28_32;
    a2->f0x10_32 = a1->f0x20_32;
    a2->f0x14_32 = a1->f0x24_32;
    a2->f0x8_32 = f32_to_i32_trunc((a1->f0x18_f32 - a1->f0x10_f32) / 20.0f + 0.5f);
    a2->f0xc_32 = f32_to_i32_trunc((a1->f0x1c_f32 - a1->f0x14_f32) / 20.0f + 0.5f);
    v1 = a1->f0x30_32 != 0 ? (uint64_t)&a1->f0x30_32 : 0;
    if (v1 == 0) {
        a2->f0x1c_16 = 0;
        a2->f0x20_32 = 0;
        return;
    }
    a2->f0x1c_16 = *(uint16_u *)(v1 + 24);
    a2->f0x20_32 = *(uint32_u *)(v1 + 28);
    return;
}
