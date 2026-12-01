/* sub_14040e390 @ 0x14040e390
 * 365 bytes, 14 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040e4d4 sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14040e390(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040e390_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e390_1) == 16, "");

// 0x14040e390 sub_14040e390 (365 bytes)
// likely: the result (heuristic)
float sub_14040e390(void *a1, struct s_14040e390_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10;
    float v6, v8, v11, v13, v14, v16, v17;
    uint64_t v9, v12;
    uint128_t v15;

    v1 = *(uint32_u *)a1;
    v2 = v1 >> 10;
    v3 = v2 & 0x7ff;
    v4 = v1 >> 21;
    v5 = v1 & 0x3ff;
    if (v4 != 0) {
        v6 = as_f32(((((v4 & 0xfffffc00) << 5) | (v4 & 0x7f)) << 16) | ((((v1 >> 28) & 7) << 23) + 0x3d800000));
    } else {
        v6 = 0.0f;
    }
    if (v3 != 0) {
        v7 = (((v3 >> 7) & 7) << 23) + 0x3d800000;
        v8 = as_f32(((((v2 & 0x400) << 5) | (v2 & 0x7f)) << 16) | v7);
        v9 = v7;
    } else {
        v8 = 0.0f;
        v9 = v3;
    }
    if (v5 != 0) {
        v10 = (((v5 >> 6) & 7) << 23) + 0x3d800000;
        v11 = as_f32(((((v1 & 0x200) << 5) | (v1 & 0x3f)) << 17) | v10);
        v12 = v10;
    } else {
        v11 = 0.0f;
        v12 = v5;
    }
    a2->f0x0_f32 = v6;
    a2->f0x4_f32 = v8;
    v13 = v8 * v8;
    a2->f0x8_f32 = v11;
    v14 = 1.0f - v6 * v6 - v13 - v11 * v11;
    if (!(v14 > 0.0f)) {
        a2->f0xc_32 = 0;
        return v13;
    }
    v15 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v14), 0, 32));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = (float)as_f64((uint64_t)sqrt(v15, v15, v12, v9) /* likely */);
        a2->f0xc_f32 = v16;
        return v16;
    }
    v17 = (float)as_f64((uint64_t)v_fsqrt64x2(v15));
    a2->f0xc_f32 = v17;
    return v17;
}
