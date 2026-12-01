/* sub_14084ee60 @ 0x14084ee60
 * 167 bytes, 8 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14084ee60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084ee60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ee60_1) == 12, "");

// 0x14084ee60 sub_14084ee60 (167 bytes)
// likely: the result (heuristic)
float sub_14084ee60(void *a1, struct s_14084ee60_1 *a2)
{
    int32_t v1, v5, v9;
    uint32_t v2, v3, v6, v7, v8, v10;
    float v4;

    v1 = f32_to_i32_trunc(a2->f0x0_f32 * 1023.0f);
    if (v1 > -1024) {
        v2 = v1 < 1023 ? v1 : 1023;
    } else {
        v2 = 0xfffffc01;
    }
    v3 = ((v2 ^ *(uint32_u *)a1) & 0xfffff800) ^ v2;
    *(uint32_u *)a1 = v3;
    v4 = a2->f0x4_f32 * 1023.0f;
    v5 = f32_to_i32_trunc(v4);
    if (v5 < -1023) {
        v6 = 0xfffffc01;
    } else {
        v6 = v5 < 1023 ? v5 : 1023;
    }
    v7 = v6 << 11;
    v8 = ((v7 ^ v3) & 0xffc007ff) ^ v7;
    *(uint32_u *)a1 = v8;
    v9 = f32_to_i32_trunc(a2->f0x8_f32 * 511.0f);
    if (v9 < -511) {
        v10 = 0xfffffe01;
    } else {
        v10 = v9 < 511 ? v9 : 511;
    }
    *(uint32_u *)a1 = (v8 & 0x3fffff) | (v10 << 22);
    return v4;
}
