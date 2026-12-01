/* sub_14145d4d0 @ 0x14145d4d0
 * 304 bytes, 1 blocks, 69 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142015530 g_142015530 read|addr|indexed 1
 * interface:
 *   signature: void sub_14145d4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145d4d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14145d4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[4];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[16];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[4];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d4d0_0) == 160, "");

// 0x14145d4d0 sub_14145d4d0 (304 bytes)
// likely: that there is no result (heuristic)
void sub_14145d4d0(struct s_14145d4d0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v7, v8;
    uint64_t v5, v6;

    v1 = *(float_u *)a2;
    v2 = *(float_u *)a3;
    *(float_u *)a2 = v2 * a1->f0x44_f32 + v1 * a1->f0x40_f32 + a1->f0x4c_f32;
    v3 = v2 * a1->f0x54_f32 + v1 * a1->f0x50_f32 + a1->f0x5c_f32;
    *(float_u *)a3 = v3;
    v4 = *(float_u *)a2;
    v5 = ((uint64_t)*(uint8_t *)(g_142015530 + ((v3 > a1->f0x7c_f32 ? (uint32_t)2 : 0) | (a1->f0x74_f32 > v3 ? (uint32_t)8 : 0) | (v4 > a1->f0x78_f32) | (a1->f0x70_f32 > v4 ? (uint32_t)4 : 0))) + 5) << 5;
    v6 = v5 + (uint64_t)a1;
    *(float_u *)a2 = v3 * *(float_u *)(v6 + 4) + v4 * *(float_u *)v6 + *(float_u *)(v6 + 12);
    v7 = v3 * *(float_u *)(v6 + 20) + v4 * *(float_u *)(v6 + 16) + *(float_u *)(v6 + 28);
    *(float_u *)a3 = v7;
    v8 = *(float_u *)a2;
    *(float_u *)a2 = v7 * a1->f0x84_f32 + v8 * a1->f0x80_f32 + a1->f0x8c_f32;
    *(float_u *)a3 = v7 * a1->f0x94_f32 + v8 * a1->f0x90_f32 + a1->f0x9c_f32;
    return;
}
