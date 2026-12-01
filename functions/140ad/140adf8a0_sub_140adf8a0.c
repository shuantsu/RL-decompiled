/* sub_140adf8a0 @ 0x140adf8a0
 * 531 bytes, 17 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adf927 powf (import)
 *   0x140adf940 powf (import)
 *   0x140adf977 floorf (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1458 g_1422b1458 read 8
 * interface:
 *   signature: void sub_140adf8a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140adf8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[136];
    uint64_t f0x1b0_64; /* struct s_140adf8a0_32 * */
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint32_t f0x1c0_32;
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    uint8_t _pad_0x1c8[20];
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adf8a0_0) == 484, "");

struct s_140adf8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adf8a0_32) == 132, "");

// 0x140adf8a0 sub_140adf8a0 (531 bytes)
void sub_140adf8a0(struct s_140adf8a0_0 *a1)
{
    int32_t v1, v11, v13, v15, v16, v17, v19, v31, v33;
    float v2, v3, v5, v29;
    uint128_t v4, v6, v7, v8, v10;
    uint64_t v9, v18, v30, v32;
    uint32_t v12, v14, v28;
    void *v20, *v21, *v23, *v24, *v25, *v26;
    uint16_t v22, v27;

    v1 = a1->f0x1c0_32;
    if (v1 > 2147483646) {
        a1->f0x1c4_32 = 0;
        return;
    }
    v2 = a1->f0x1e0_f32 * a1->f0x1dc_f32;
    v3 = f32_min_x86(1.0f, f32_max_x86(0.0f, *(float_u *)(a1->f0x1b0_64 + 128)));
    v4 = powf((uint32_t)v1, insert128(0x3f800000, as_u32(1.0f - v3), 0, 32), v2) /* likely */;
    v5 = as_f32((uint32_t)v4) * a1->f0x1e0_f32;
    v6 = powf((float)v1 / v2, insert128(0x3f800000, as_u32(v3), 0, 32)) /* likely */;
    v7 = v_fconvert32to64x2((uint64_t)a1->f0x1c4_32);
    v8 = (uint128_t)as_u64((double)(as_f32((uint32_t)v6) * a1->f0x1dc_f32) * *(double_u *)&g_1422b1458 + as_f64((uint64_t)v7));
    v9 = v_fconvert64to32x2(v8);
    a1->f0x1c4_32 = v9;
    v10 = floorf(v9, v7, v8) /* likely */;
    v11 = a1->f0x1b8_32;
    if (!((float)v11 > as_f32((uint32_t)v10))) {
        v12 = v11;
        v13 = v11;
    } else {
        v14 = v11;
        do {
            v15 = a1->f0x124_32;
            v16 = v15 - 1;
            if (v16 >= v15) goto continue_b7;
            v17 = v16 - v14;
            v18 = (int64_t)v16 << 1;
            if (v16 >= v17) {
                v19 = v16;
            } else {
                v20 = (void *)a1->f0x60_64;
                v21 = v20 + v18;
                v22 = *(uint16_u *)v21;
                v23 = v20 + ((int64_t)v17 << 1);
                *(uint16_u *)v21 = *(uint16_u *)v23;
                *(uint16_u *)v23 = v22;
                v19 = v17;
            }
            v24 = (void *)a1->f0x60_64;
            v25 = v24 + v18;
            v26 = v24 + ((int64_t)v19 << 1);
            v27 = *(uint16_u *)v26;
            *(uint16_u *)v26 = *(uint16_u *)v25;
            *(uint16_u *)v25 = v27;
            a1->f0x124_32 = a1->f0x124_32 - 1;
        continue_b7:
            v28 = a1->f0x1b8_32 - 1;
            a1->f0x1b8_32 = v28;
            v14 = v28;
        } while (as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) > as_f32((uint32_t)v10));
        v12 = v28;
        v13 = v28;
    }
    a1->f0x1c4_f32 = a1->f0x1c4_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)v12));
    if (!(v5 > 0.0f)) {
        return;
    }
    v29 = 1.0f / v5;
    if (v13 < 1) {
        return;
    }
    v30 = (int64_t)(int32_t)(a1->f0x124_32 - v13) << 1;
    v31 = 0;
    do {
        v32 = (int32_t)(*(uint16_u *)(v30 + a1->f0x60_64) * a1->f0x120_32) + a1->f0x58_64 + 28;
        if (v29 > *(float_u *)v32) {
            *(float_u *)v32 = v29;
        }
        v33 = v31 + 1;
        v30 = v30 + 2;
        v31 = v33;
    } while (v31 < (int32_t)a1->f0x1b8_32);
    return;
}
