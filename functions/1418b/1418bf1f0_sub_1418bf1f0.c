/* sub_1418bf1f0 @ 0x1418bf1f0
 * 441 bytes, 19 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418bf1f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf1f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf1f0_0) == 16, "");

struct s_1418bf1f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf1f0_1) == 60, "");

// 0x1418bf1f0 sub_1418bf1f0 (441 bytes)
// likely: the result (heuristic)
int8_t sub_1418bf1f0(struct s_1418bf1f0_0 *a1, struct s_1418bf1f0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v9;

    v1 = a1->f0x4_f32 - a2->f0x4_f32;
    v2 = a1->f0x0_f32 - a2->f0x0_f32;
    v3 = a1->f0x8_f32 - a2->f0x8_f32;
    v4 = v1 * a2->f0x24_f32 + v2 * a2->f0x18_f32 + v3 * a2->f0x30_f32;
    v5 = v1 * a2->f0x28_f32 + v2 * a2->f0x1c_f32 + v3 * a2->f0x34_f32;
    v6 = a2->f0xc_f32;
    v7 = v1 * a2->f0x2c_f32 + v2 * a2->f0x20_f32 + v3 * a2->f0x38_f32;
    v8 = as_f32(as_u32(v6) ^ 0x80000000);
    if (v4 >= v8) {
        if (!(v4 > v6)) {
            v9 = 0;
        } else {
            v9 = 1;
            v4 = v6;
        }
    } else {
        v9 = 1;
        v4 = v8;
    }
    v10 = a2->f0x10_f32;
    v11 = as_f32(as_u32(v10) ^ 0x80000000);
    if (v5 >= v11) {
        if (v5 > v10) {
            v9 = 1;
            v5 = v10;
        }
    } else {
        v9 = 1;
        v5 = v11;
    }
    v12 = a2->f0x14_f32;
    v13 = as_f32((uint32_t)((uint128_t)as_u32(v12) ^ 0x80000000));
    if (v7 >= v13) {
        if (!(v7 > v12)) {
            if (v9 == 0) {
                return 1;
            }
            v13 = v7;
        } else {
            v13 = v12;
        }
    }
    v14 = a1->f0xc_f32;
    v15 = v2 - (v5 * a2->f0x1c_f32 + v4 * a2->f0x18_f32 + v13 * a2->f0x20_f32);
    v16 = v1 - (v5 * a2->f0x28_f32 + v4 * a2->f0x24_f32 + v13 * a2->f0x2c_f32);
    v17 = v3 - (v5 * a2->f0x34_f32 + v4 * a2->f0x30_f32 + v13 * a2->f0x38_f32);
    if (!(v16 * v16 + v15 * v15 + v17 * v17 > v14 * v14)) {
        return 1;
    }
    return 0;
}
