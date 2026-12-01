/* sub_140655cf0 @ 0x140655cf0
 * 179 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_140655cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint64_t f0x54_64;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655cf0_0) == 96, "");

// 0x140655cf0 sub_140655cf0 (179 bytes)
// likely: the result (heuristic)
double sub_140655cf0(struct s_140655cf0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    float v4, v7, v8;
    uint32_t v5;

    v1 = a1->f0x20_8;
    v2 = a1->f0x54_64;
    v3 = a1->f0x30_64;
    v4 = a1->f0x5c_f32;
    v5 = a1->f0x38_32;
    if (v1 == 0) {
        v6 = v5;
        v7 = as_f32((uint32_t)(v3 >> 32));
        v8 = as_f32((uint32_t)(v2 >> 32));
    } else if (v1 == 1) {
        v7 = as_f32((uint32_t)v3);
        v8 = as_f32((uint32_t)v2);
        v6 = v5;
    } else if (v1 == 2) {
        v6 = v3;
        v4 = as_f32((uint32_t)v2);
        v7 = as_f32((uint32_t)(v3 >> 32));
        v8 = as_f32((uint32_t)(v2 >> 32));
    } else if (v1 == 3) {
        v7 = as_f32((uint32_t)(v3 >> 32));
        v8 = as_f32((uint32_t)(v2 >> 32));
        v6 = (uint32_t)(v3 >> 32);
        v4 = as_f32((uint32_t)(v2 >> 32));
    } else if (v1 != 4) {
        v6 = v5;
        v7 = as_f32((uint32_t)(v3 >> 32));
        v8 = as_f32((uint32_t)(v2 >> 32));
    } else {
        v7 = as_f32((uint32_t)v3);
        v8 = as_f32((uint32_t)v2);
        v6 = v3;
        v4 = as_f32((uint32_t)v2);
    }
    *(float_u *)a2 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v3), v7), as_f32((uint32_t)v6));
    *(float_u *)a3 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), v8), v4);
    return as_f64(v6);
}
