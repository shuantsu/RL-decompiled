/* sub_1402dad50 @ 0x1402dad50
 * 172 bytes, 12 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402dad50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dad50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dad50_0) == 16, "");

// 0x1402dad50 sub_1402dad50 (172 bytes)
// likely: the result (heuristic)
void *sub_1402dad50(struct s_1402dad50_0 *a1, void *a2)
{
    int32_t v1, v3, v5, v7;
    uint8_t v2, v4, v6, v8;

    v1 = f32_to_i32_trunc(a1->f0xc_f32 * 255.0f);
    if (v1 > -1) {
        v2 = v1 < 255 ? v1 : 255;
    } else {
        v2 = 0;
    }
    v3 = f32_to_i32_trunc(a1->f0x8_f32 * 255.0f);
    if (v3 > -1) {
        v4 = v3 < 255 ? v3 : 255;
    } else {
        v4 = 0;
    }
    v5 = f32_to_i32_trunc(a1->f0x4_f32 * 255.0f);
    if (v5 > -1) {
        v6 = v5 < 255 ? v5 : 255;
    } else {
        v6 = 0;
    }
    v7 = f32_to_i32_trunc(a1->f0x0_f32 * 255.0f);
    if (v7 < 0) {
        v8 = 0;
    } else {
        v8 = v7 < 255 ? v7 : 255;
    }
    *(uint8_t *)(a2 + 2) = v8;
    *(uint8_t *)(a2 + 1) = v6;
    *(uint8_t *)a2 = v4;
    *(uint8_t *)(a2 + 3) = v2;
    return a2;
}
