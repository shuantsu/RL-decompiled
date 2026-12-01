/* sub_1417f4d50 @ 0x1417f4d50
 * 226 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f4d6c sub_141771df0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417f4d50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f4d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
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
_Static_assert(sizeof(struct s_1417f4d50_0) == 60, "");

// 0x1417f4d50 sub_1417f4d50 (226 bytes)
// likely: the result (heuristic)
int8_t sub_1417f4d50(struct s_1417f4d50_0 *a1, struct s_141771df0_0 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    sub_141771df0(a2, &local_28, a1);
    v1 = as_f32(local_24);
    v2 = as_f32(local_28);
    v3 = as_f32(local_20);
    v4 = a1->f0xc_f32;
    v5 = v1 * a1->f0x1c_f32 + v2 * a1->f0x18_f32 + v3 * a1->f0x20_f32;
    if (v5 >= v4) {
        return 0;
    }
    if (!(v5 > as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000)))) {
        return 0;
    }
    v6 = a1->f0x10_f32;
    v7 = v1 * a1->f0x28_f32 + v2 * a1->f0x24_f32 + v3 * a1->f0x2c_f32;
    if (v7 >= v6) {
        return 0;
    }
    if (v7 > as_f32((uint32_t)((uint128_t)as_u32(v6) ^ 0x80000000))) {
        v8 = a1->f0x14_f32;
        v9 = v1 * a1->f0x34_f32 + v2 * a1->f0x30_f32 + v3 * a1->f0x38_f32;
        if (!(v9 >= v8)) {
            if (v9 > as_f32((uint32_t)((uint128_t)as_u32(v8) ^ 0x80000000))) {
                return 1;
            }
        }
    }
    return 0;
}
