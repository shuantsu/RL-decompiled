/* sub_140f2f880 @ 0x140f2f880
 * 494 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2f8e4 sub_14039fd80
 *   0x140f2f925 sub_140efef80
 *   0x140f2f9a3 sub_140f030d0
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f2f880(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed8cb0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f2f880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[4];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint32_t f0x124_32;
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    uint64_t f0x130_64; /* struct s_140f2f880_32 * */
    uint8_t _pad_0x138[16];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f880_0) == 332, "");

struct s_140f2f880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2072];
    uint8_t f0x818_8;
    uint8_t _pad_0x819[3];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
    uint32_t f0x820_32;
    uint8_t _pad_0x824[20];
    uint8_t f0x838_8;
    uint8_t _pad_0x839[9];
    uint8_t f0x842_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f880_32) == 2115, "");

// 0x140f2f880 sub_140f2f880 (494 bytes)
// likely: the result (heuristic)
float sub_140f2f880(struct s_140f2f880_0 *a1, float a2)
{
    uint128_t v1, v6, v10;
    struct s_140f2f880_32 *v2;
    float v3, v4, v5, v7, v8, v9, v11, v12, v13;

    v1 = sub_14039fd80(*(uint32_u *)(a1->f0x130_64 + 2080), a1->f0x148_32, 10.0f);
    v2 = (struct s_140f2f880_32 *)a1->f0x130_64;
    v3 = v2->f0x81c_f32;
    if ((v2->f0x818_8 & 1) == 0) {
        v4 = 0.0f;
        v3 = 0.0f;
        v5 = 0.0f;
    } else if ((v2->f0x838_8 & 1) == 0) {
        v6 = sub_140efef80(v2);
        v7 = a1->f0x110_f32;
        if (!(v3 > 0.01f)) {
            if (-0.01f > v3) {
                if (!(as_f32((uint32_t)v6) > v7)) {
                    v4 = 0.0f;
                    v5 = 0.0f;
                    goto L_b13;
                }
                v4 = a1->f0x118_f32;
                v5 = 0.0f;
                goto L_b13;
            }
        } else {
            if (as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v6)) {
                v4 = a1->f0x118_f32;
                v5 = 0.0f;
                goto L_b13;
            }
            if (v2->f0x842_8 != 1) {
                v4 = 0.0f;
                v5 = 0.0f;
                goto L_b13;
            }
        }
        if (!(v7 > as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v4 = a1->f0x114_f32;
            v3 = 0.0f;
            v5 = 0.0f;
        } else {
            v4 = 1.0f;
            v3 = 0.0f;
            v5 = 0.0f;
        }
    } else {
        v4 = 0.0f;
        v5 = 1.0f;
    }
L_b13:
    if ((uint32_t)sub_140f030d0(v2) != 0) {
        if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
            v3 = 0.0f;
        }
    } else {
        v4 = 0.0f;
    }
    v8 = a1->f0x12c_f32;
    a1->f0x120_f32 = v3;
    v9 = v5 - v8;
    a1->f0x128_f32 = v4;
    a1->f0x124_32 = v1;
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        if ((v9 > 0.0f) ^ (v8 > 0.0f)) {
            v10 = a1->f0x10c_32;
        } else {
            v10 = a1->f0x108_32;
        }
    } else {
        v10 = a1->f0x108_32;
    }
    v11 = as_f32((uint32_t)v10) * a2;
    v12 = as_f32((uint32_t)(insert128(v10, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(v12 > v9)) {
        v12 = f32_min_x86(v9, v11);
    }
    v13 = v12 + v8;
    a1->f0x12c_f32 = v13;
    return v13;
}
