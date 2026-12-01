/* sub_1410b0a30 @ 0x1410b0a30
 * 351 bytes, 8 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410b0a30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b0a30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[68];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b0a30_0) == 260, "");

// 0x1410b0a30 sub_1410b0a30 (351 bytes)
// likely: that there is no result (heuristic)
void sub_1410b0a30(struct s_1410b0a30_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_32 = a4;
    a1->f0x100_32 = a2;
    if (a2 == 1) {
        *(uint128_u *)((void *)a1 + 24) = 0;
        *(uint128_u *)((void *)a1 + 40) = 0;
        *(uint128_u *)((void *)a1 + 56) = 0;
        *(uint128_u *)((void *)a1 + 72) = 0;
        a1->f0x10_64 = 0;
        a1->f0xc_f32 = 1.0f - 251.32742f / (float)(int64_t)(uint64_t)a3;
        return;
    }
    if (a2 != 3) {
        if (a2 == 2) {
            a1->f0x5c_32 = 0x3d4cccc0;
            a1->f0x60_32 = 0xbf7eb852;
        }
    } else if ((uint64_t)a1 != 0xffffffffffffff80) {
        a1->f0x80_32 = 0x3f232d9b;
        a1->f0x84_32 = 0x3f232d9b;
        a1->f0x88_32 = 0x3f232d9b;
        a1->f0x8c_64 = 0x3f232d9b;
        a1->f0x94_64 = 0;
        a1->f0x9c_32 = 0xbeacb886;
        a1->f0xa0_64 = 0;
        a1->f0xa8_32 = 0xbeacb886;
        a1->f0xac_32 = 0xbddd9bc4;
        a1->f0xb0_32 = 0;
        a1->f0xb4_32 = 0xbeacb886;
        a1->f0xb8_32 = 0xbddd9bc4;
        a1->f0xbc_32 = 0xbd165518;
        a1->f0xc0_32 = 0xbf92f47e;
        a1->f0xc4_32 = 0xbf72de07;
        a1->f0xc8_32 = 0xbf5cf96e;
        a1->f0xcc_32 = 0xbf506644;
        a1->f0xd0_32 = 0x3f02f68d;
        a1->f0xd4_32 = 0x3f26931f;
        a1->f0xd8_32 = 0x3f2cb005;
        a1->f0xdc_32 = 0x3f29cee6;
        a1->f0xe0_32 = 0x3fa2ce4e;
        a1->f0xe4_32 = 0x3fa8c7cc;
        a1->f0xe8_32 = 0x3fa5f75a;
        a1->f0xec_32 = 0x3fa09966;
        a1->f0xf0_32 = 0xbe992eda;
        a1->f0xf4_32 = 0xbec2d631;
        a1->f0xf8_32 = 0xbec9fc98;
        a1->f0xfc_32 = 0xbec69e69;
        return;
    }
    return;
}
