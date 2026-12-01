/* sub_140934440 @ 0x140934440
 * 228 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140934440(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140934440_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140934440_0) == 24, "");

struct s_140934440_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140934440_1) == 12, "");

// 0x140934440 sub_140934440 (228 bytes)
// likely: the result (heuristic)
float sub_140934440(struct s_140934440_0 *a1, struct s_140934440_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;
    uint32_t v16;

    v1 = a1->f0xc_f32;
    v2 = a1->f0x10_f32;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x4_f32;
    v5 = a1->f0x8_f32;
    v6 = a2->f0x0_f32;
    v7 = v3 + v5;
    v8 = v5 - v3;
    v9 = a2->f0x8_f32;
    v10 = a1->f0x0_f32;
    v11 = v2 + v4;
    v12 = v1 + v10;
    v13 = v10 - v1;
    v14 = a2->f0x4_f32;
    v15 = v4 - v2;
    if (!(v13 > v6)) {
        if (!(v6 > v12)) {
            v16 = 0;
        } else {
            v17 = v6 - v12;
            v16 = as_u32(v17 * v17 + 0.0f);
        }
    } else {
        v18 = v6 - v13;
        v16 = as_u32(v18 * v18 + 0.0f);
    }
    if (!(v15 > v14)) {
        if (v14 > v11) {
            v19 = v14 - v11;
            v16 = as_u32(as_f32(v16) + v19 * v19);
        }
    } else {
        v20 = v14 - v15;
        v16 = as_u32(as_f32(v16) + v20 * v20);
    }
    if (!(v8 > v9)) {
        if (!(v9 > v7)) {
            return as_f32(v16);
        }
        v21 = v9 - v7;
    } else {
        v21 = v9 - v8;
    }
    return as_f32(v16) + v21 * v21;
}
