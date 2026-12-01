/* sub_1417d8580 @ 0x1417d8580
 * 148 bytes, 16 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417d8580(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d8580_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8580_0) == 24, "");

// 0x1417d8580 sub_1417d8580 (148 bytes)
// likely: the result (heuristic)
int32_t sub_1417d8580(struct s_1417d8580_0 *a1)
{
    float v1, v2, v4, v6;
    uint64_t v3, v5;

    if (!(a1->f0xc_f32 >= a1->f0x0_f32)) {
        return 1;
    }
    v1 = a1->f0x4_f32;
    if (v1 >= 0.0f) {
        if (!(v1 > 1.0f)) {
            v2 = a1->f0x8_f32;
            if (v2 >= 0.0f) {
                v3 = v2 > 1.0f ? (uint32_t)4 : 0;
            } else {
                v3 = 3;
            }
        } else {
            v3 = 2;
        }
    } else {
        v3 = 1;
    }
    v4 = a1->f0x10_f32;
    if (!(v4 >= 0.0f)) {
        v5 = 1;
        return (uint32_t)(v3 + (v5 << 1)) << 1;
    }
    if (v4 > 1.0f) {
        return (uint32_t)(v3 + 4) << 1;
    }
    v6 = a1->f0x14_f32;
    if (!(v6 >= 0.0f)) {
        return (uint32_t)(v3 + 6) << 1;
    }
    v5 = v6 > 1.0f ? (uint32_t)4 : 0;
    return (uint32_t)(v3 + (v5 << 1)) << 1;
}
