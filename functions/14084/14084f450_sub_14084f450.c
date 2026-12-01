/* sub_14084f450 @ 0x14084f450
 * 434 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084f51f sub_140441b90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422dc4d4 g_1422dc4d4 read 4
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1422dcc38 g_1422dcc38 read|addr|indexed 4
 *   0x1422dcc3c g_1422dcc3c read|addr|indexed 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: void sub_14084f450(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f64 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140441b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14084f450_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084f450_0) == 20, "");

// 0x14084f450 sub_14084f450 (434 bytes)
// likely: that there is no result (heuristic)
void sub_14084f450(struct s_14084f450_0 *a1, float a2, uint128_t a3, double a4, uint32_t a5)
{
    int32_t v1;
    float v2, v3, v4, v5, v6, v7;

    v1 = a5;
    v2 = a1->f0x0_f32;
    if ((f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) && *(uint32_u *)&g_1423c1728 != 0 && !(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(*(double_u *)&g_1423d18b8 - a4))) >= *(float_u *)&g_1422dc4d4) && !(0.0f > *(float_u *)&g_1422dc4dc)) {
        if (1e-8f > as_f32(as_u32(v2 - a2) & 0x7fffffff)) {
            if (1e-8f > as_f32(as_u32(as_f32((uint32_t)a3) - (v2 - a1->f0x10_f32 + a1->f0x4_f32)) & 0x7fffffff)) {
                return;
            }
        }
        v3 = v2 - as_f32((uint32_t)sub_140441b90(a1));
        if (!(0.0f > v3)) {
            v4 = f32_min_x86(v3, a2);
        } else {
            v4 = 0.0f;
        }
        v5 = as_f32((uint32_t)a3) - v4;
        a1->f0x8_32 = *(uint32_u *)&g_1424fef44;
        a1->f0x0_f32 = a2;
        a1->f0x4_f32 = v5;
        if (1e-8f > as_f32((uint32_t)(insert128(a3, as_u32(v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            a1->f0x4_32 = 0;
            a1->f0xc_64 = 0;
            return;
        }
        a1->f0x10_f32 = a2 - v4;
        if (!(v5 > 0.0f)) {
            v6 = -1.0f;
            v7 = v5 * *(float_u *)(g_1422dcc3c + ((int64_t)v1 << 3));
        } else {
            v6 = 1.0f;
            v7 = v5 * *(float_u *)(g_1422dcc38 + ((int64_t)v1 << 3));
        }
        a1->f0xc_f32 = v6 / v7;
        return;
    }
    a1->f0x0_f32 = a2;
    a1->f0x4_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x8_32 = *(uint32_u *)&g_1424fef44;
    a1->f0x10_32 = 0;
    return;
}
