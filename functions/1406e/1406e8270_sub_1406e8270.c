/* sub_1406e8270 @ 0x1406e8270
 * 452 bytes, 34 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406e8270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e8270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8270_1) == 92, "");

struct s_1406e8270_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e8270_0) == 24, "");

// 0x1406e8270 sub_1406e8270 (452 bytes)
// likely: the result (heuristic)
int32_t sub_1406e8270(struct s_1406e8270_0 *a1, struct s_1406e8270_1 *a2, void *a3)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v4;

    *(uint32_u *)a3 = 0;
    v1 = a2->f0x20_f32;
    v2 = a1->f0x0_f32;
    if (!(v2 > v1)) {
        v3 = a1->f0xc_f32;
        if (!(v1 > v3)) {
            v4 = 1;
            v5 = 0.0f;
        } else {
            if (a2->f0x40_f32 >= 0.0f) {
                return 0;
            }
            v4 = 0;
            v5 = (v3 - v1) * a2->f0x50_f32;
        }
    } else {
        if (0.0f >= a2->f0x40_f32) {
            return 0;
        }
        v4 = 0;
        v5 = (v2 - v1) * a2->f0x50_f32;
    }
    v6 = a2->f0x24_f32;
    v7 = a1->f0x4_f32;
    if (!(v7 > v6)) {
        v8 = a1->f0x10_f32;
        if (!(v6 > v8)) {
            v9 = 0.0f;
        } else {
            if (a2->f0x44_f32 >= 0.0f) {
                return 0;
            }
            v4 = 0;
            v9 = (v8 - v6) * a2->f0x54_f32;
        }
    } else {
        if (0.0f >= a2->f0x44_f32) {
            return 0;
        }
        v4 = 0;
        v9 = (v7 - v6) * a2->f0x54_f32;
    }
    v10 = a2->f0x28_f32;
    v11 = a1->f0x8_f32;
    if (!(v11 > v10)) {
        v12 = a1->f0x14_f32;
        if (!(v10 > v12)) {
            if (v4 != 0) {
                return 1;
            }
            v13 = 0.0f;
        } else {
            if (a2->f0x48_f32 >= 0.0f) {
                return 0;
            }
            v13 = (v12 - v10) * a2->f0x58_f32;
        }
    } else {
        if (0.0f >= a2->f0x48_f32) {
            return 0;
        }
        v13 = (v11 - v10) * a2->f0x58_f32;
    }
    v14 = f32_max_x86(f32_max_x86(v5, v9), v13);
    *(float_u *)a3 = v14;
    if (!(v14 >= 0.0f)) {
        return 0;
    }
    if (!(1.0f >= v14)) {
        return 0;
    }
    v15 = v14 * a2->f0x40_f32 + a2->f0x20_f32;
    v16 = v14 * a2->f0x44_f32 + a2->f0x24_f32;
    v17 = v14 * a2->f0x48_f32 + a2->f0x28_f32;
    if (!(v15 > a1->f0x0_f32 - 0.1f)) {
        return 0;
    }
    if (!(a1->f0xc_f32 + 0.1f > v15)) {
        return 0;
    }
    if (v16 > a1->f0x4_f32 - 0.1f) {
        if (a1->f0x10_f32 + 0.1f > v16) {
            if (v17 > a1->f0x8_f32 - 0.1f) {
                if (a1->f0x14_f32 + 0.1f > v17) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
