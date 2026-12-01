/* sub_1418f7410 @ 0x1418f7410
 * 229 bytes, 19 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14255abb4 g_14255abb4 read 4
 *   0x14255abb8 g_14255abb8 read 4
 * interface:
 *   signature: f32@xmm0 sub_1418f7410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f7410_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7410_0) == 40, "");

struct s_1418f7410_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7410_1) == 40, "");

struct s_1418f7410_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7410_2) == 32, "");

// 0x1418f7410 sub_1418f7410 (229 bytes)
// likely: the result (heuristic)
float sub_1418f7410(struct s_1418f7410_0 *a1, struct s_1418f7410_1 *a2, struct s_1418f7410_2 *a3)
{
    int32_t v1, v3, v7, v9;
    float v2, v4, v5, v6, v8, v10, v11, v12, v13;

    a3->f0x1c_32 = a1->f0x20_32 | a2->f0x20_32;
    v1 = a1->f0x24_32;
    v2 = a2->f0x0_f32;
    v3 = v1 < (int32_t)a2->f0x24_32 ? a2->f0x24_32 : (uint32_t)v1;
    v4 = a1->f0x0_f32;
    if (v3 == 0) {
        v5 = (v4 + v2) * 0.5f;
    } else if (v3 == 1) {
        v5 = f32_min_x86(v4, v2);
    } else if (v3 == 2) {
        v5 = v4 * v2;
    } else {
        v5 = f32_max_x86(v4, v2);
    }
    v6 = *(float_u *)&g_14255abb4 * v5;
    a3->f0x8_f32 = v6;
    if (!(v6 >= 0.0f)) {
        a3->f0x8_32 = 0;
    }
    v7 = a1->f0x24_32;
    v8 = a2->f0x4_f32;
    v9 = v7 < (int32_t)a2->f0x24_32 ? a2->f0x24_32 : (uint32_t)v7;
    v10 = a1->f0x4_f32;
    if (v9 == 0) {
        v11 = (v10 + v8) * 0.5f;
    } else if (v9 == 1) {
        v11 = f32_min_x86(v10, v8);
    } else if (v9 == 2) {
        v11 = v10 * v8;
    } else {
        v11 = f32_max_x86(v10, v8);
    }
    v12 = *(float_u *)&g_14255abb8 * v11;
    v13 = a3->f0x8_f32;
    a3->f0x0_f32 = v12;
    if (!(v12 >= v13)) {
        a3->f0x0_f32 = v13;
    }
    a3->f0xc_32 = a3->f0x8_32;
    a3->f0x4_32 = a3->f0x0_32;
    return v12;
}
