/* sub_14038b0e0 @ 0x14038b0e0
 * 370 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038b19b acosf (import)
 *   0x14038b1a3 sinf (import)
 *   0x14038b1be sinf (import)
 *   0x14038b1d4 sinf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14038b0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038b0e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b0e0_1) == 16, "");

struct s_14038b0e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b0e0_2) == 16, "");

// 0x14038b0e0 sub_14038b0e0 (370 bytes)
// likely: the result (heuristic)
void *sub_14038b0e0(void *a1, struct s_14038b0e0_1 *a2, struct s_14038b0e0_2 *a3, uint128_t a4)
{
    float v1, v7;
    bool v2;
    uint128_t v3, v4, v5, v6, v8, v9;

    v1 = a2->f0x4_f32 * a3->f0x4_f32 + a2->f0x0_f32 * a3->f0x0_f32 + a2->f0x8_f32 * a3->f0x8_f32 + a2->f0xc_f32 * a3->f0xc_f32;
    v2 = v1 >= 0.0f;
    if (v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.9999f > as_f32((uint32_t)v3))) {
        v4 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a4)), 0, 32);
    } else {
        if (-1.0f > as_f32((uint32_t)v3)) {
            v5 = 0xbf800000;
        } else {
            v5 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), 1.0f)), 0, 32);
            v3 = v5;
        }
        v6 = acosf(v5, v3) /* likely */;
        v7 = 1.0f / as_f32((uint32_t)sinf() /* likely */);
        v8 = sinf(insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)a4)) * as_f32((uint32_t)v6)), 0, 32)) /* likely */;
        v9 = sinf(insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)a4)), 0, 32)) /* likely */;
        v4 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v7), 0, 32);
        a4 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v7), 0, 32);
    }
    if (!v2) {
        a4 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_u *)a1 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(a4, a4, 0, 0, 4, 4), *(uint128_u *)a3), v_fmul32x4(*(uint128_u *)a2, v_shuffle32x4(v4, v4, 0, 0, 4, 4)));
    return a1;
}
