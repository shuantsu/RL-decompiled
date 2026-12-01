/* sub_140fe0560 @ 0x140fe0560
 * 834 bytes, 32 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe058a sub_14104f7f0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 25 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: f32@xmm0 sub_140fe0560(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe0560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0560_1) == 65, "");

struct s_140fe0560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0560_32) == 140, "");

// 0x140fe0560 sub_140fe0560 (834 bytes)
// likely: the result (heuristic)
float sub_140fe0560(uint64_t a1, struct s_140fe0560_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v8, v11, v13, v17, v18, v20, v21, v22;
    uint64_t v4;
    float v5, v6, v7, v9, v10, v12, v14, v15, v16, v19;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a2->f0x0_64;
    a2->f0x0_64 = a3;
    sub_14104f7f0(a2, v3);
    v5 = a2->f0x10_f32;
    if ((a2->f0x40_8 & 1) == 0) {
        a2->f0x8_f32 = v5;
        if (v2 != 2) {
            a2->f0xc_f32 = a4;
            a2->f0x14_f32 = a4;
            v6 = a4;
        } else {
            v6 = a4 + a2->f0xc_f32;
            a2->f0xc_f32 = v6;
            a2->f0x14_f32 = v6;
        }
    } else {
        v7 = v5 * 0.05f;
        if (!(v7 >= -37.0f) || v7 > 37.0f) {
            v5 = 0.0f;
            v6 = 0.0f;
        } else if (f32_lessgreater(v7, 0.0f)) {
            v8 = f32_to_i64_trunc(v7 * 27866352.0f + 1065353200.0f);
            v9 = as_f32((v8 & 0x7fffff) + 0x3f800000);
            v5 = ((v9 * 0.32518977f + 0.020805772f) * v9 + 0.65304345f) * as_f32(v8 & 0xff800000);
            v6 = 0.0f;
        } else {
            v5 = 1.0f;
            v6 = 0.0f;
        }
        v10 = a4 * 0.05f;
        a2->f0x8_f32 = v5;
        if (v2 != 2) {
            a2->f0x14_f32 = a4;
            if (!(v10 >= -37.0f)) {
                a2->f0xc_f32 = v6;
            } else if (v10 > 37.0f) {
                a2->f0xc_f32 = v6;
            } else if (f32_lessgreater(v10, v6)) {
                v11 = f32_to_i64_trunc(v10 * 27866352.0f + 1065353200.0f);
                v12 = as_f32((v11 & 0x7fffff) + 0x3f800000);
                v6 = ((v12 * 0.32518977f + 0.020805772f) * v12 + 0.65304345f) * as_f32(v11 & 0xff800000);
                a2->f0xc_f32 = v6;
            } else {
                a2->f0xc_32 = 0x3f800000;
                v6 = 1.0f;
            }
        } else {
            if (v10 >= -37.0f && !(v10 > 37.0f)) {
                if (f32_lessgreater(v10, v6)) {
                    v13 = f32_to_i64_trunc(v10 * 27866352.0f + 1065353200.0f);
                    v14 = as_f32((v13 & 0x7fffff) + 0x3f800000);
                    v6 = ((v14 * 0.32518977f + 0.020805772f) * v14 + 0.65304345f) * as_f32(v13 & 0xff800000);
                } else {
                    v6 = 1.0f;
                }
            }
            v6 = v6 * a2->f0xc_f32;
            a2->f0xc_f32 = v6;
            v15 = as_f32((as_u32(v6) & 0x7fffff) + 0x3f800000);
            v16 = v15 + 1.0f;
            a2->f0x14_f32 = (v15 * v15 * v15 - 1.0f) * 1.1581186f / (v16 * v16 * v16) * 20.0f + ((float)(int64_t)(uint64_t)(uint8_t)(as_u32(v6) >> 23) - 127.0f) * 6.0206003f;
        }
    }
    if (!(v5 >= v6) || ((v1 - 3) & 0xfffffffd) == 0) {
        v17 = v1;
    } else {
        v17 = 8 - v1;
    }
    a2->f0x38_32 = v17;
    v18 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
    v19 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
    v20 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) * 0.001f * v19 / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)));
    if (v4 != a2->f0x0_64 || (a3 & 0xf000000) == 0) {
        v21 = v20;
    } else {
        v22 = a2->f0x18_32 - v18 + a2->f0x1c_32;
        v21 = v20 < v22 ? v20 : v22;
    }
    a2->f0x1c_32 = v21;
    a2->f0x18_32 = v18;
    a2->f0x24_32 = v18;
    return v19;
}
