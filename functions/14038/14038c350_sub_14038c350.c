/* sub_14038c350 @ 0x14038c350
 * 178 bytes, 23 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14038c350(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038c350_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c350_0) == 12, "");

// 0x14038c350 sub_14038c350 (178 bytes)
// likely: the result (heuristic)
float sub_14038c350(struct s_14038c350_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    uint32_t v10;

    v1 = a1->f0x0_f32;
    if (!(v1 > 180.0f)) {
        v2 = v1;
    } else {
        v2 = v1;
        do {
            v3 = v2 - 360.0f;
            v2 = v3;
        } while (v3 > 180.0f);
        a1->f0x0_f32 = v3;
    }
    if (-180.0f > v2) {
        do {
            v4 = v2 + 360.0f;
            v2 = v4;
        } while (-180.0f > v2);
        a1->f0x0_f32 = v4;
    }
    v5 = a1->f0x4_f32;
    if (!(v5 > 180.0f)) {
        v6 = v5;
    } else {
        v6 = v5;
        do {
            v7 = v6 - 360.0f;
            v6 = v7;
        } while (v7 > 180.0f);
        a1->f0x4_f32 = v7;
    }
    if (-180.0f > v6) {
        do {
            v8 = v6 + 360.0f;
            v6 = v8;
        } while (-180.0f > v6);
        a1->f0x4_f32 = v8;
    }
    v9 = a1->f0x8_f32;
    if (!(v9 > 180.0f)) {
        v10 = as_u32(v9);
    } else {
        v10 = as_u32(v9);
        do {
            v11 = as_f32(v10) - 360.0f;
            v10 = as_u32(v11);
        } while (v11 > 180.0f);
        a1->f0x8_f32 = v11;
    }
    if (-180.0f > as_f32(v10)) {
        do {
            v12 = as_f32(v10) + 360.0f;
            v10 = as_u32(v12);
        } while (-180.0f > v12);
        a1->f0x8_f32 = v12;
    }
    return as_f32(v10);
}
