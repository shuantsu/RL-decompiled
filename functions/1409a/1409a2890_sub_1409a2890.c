/* sub_1409a2890 @ 0x1409a2890
 * 1120 bytes, 19 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a2914 (indirect)
 *   0x1409a2920 (indirect)
 *   0x1409a293b sub_140978fa0
 *   0x1409a294d sub_140978fa0
 *   0x1409a29bf sub_140922860
 *   0x1409a2a24 sqrt (import)
 *   0x1409a2b18 sqrt (import)
 *   0x1409a2b38 sub_140412cd0
 *   0x1409a2bc7 (indirect)
 *   0x1409a2bd7 sub_140978fa0
 *   0x1409a2be9 sub_140978fa0
 *   0x1409a2c92 sqrt (import)
 *   0x1409a2cb1 sub_140412cd0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a2890(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb4_64, f0xb8_32, f0xbc_32, f0x280_64, f0x5a0_64, f0x680_64 */

struct s_1409a2890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2890_32) == 12, "");

struct s_1409a2890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2890_33) == 12, "");

struct s_140922860_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a2890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2890_34) == 28, "");

struct s_1409a2890_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2890_35) == 12, "");

struct s_1409a2890_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2890_36) == 12, "");

struct s_1409a2890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2890_37) == 28, "");

// 0x1409a2890 sub_1409a2890 (1120 bytes)
// likely: that there is no result (heuristic)
void sub_1409a2890(struct class_141cdf598 *a1)
{
    void *v1, *v28;
    float v2, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v32, v34, v35,
        v36, v37, v38, v39, v40;
    struct s_1409a2890_32 *v3;
    struct s_1409a2890_33 *v4;
    uint64_t v5, v8, v31, v33;
    struct s_140922860_0 *v6;
    double v20, v21, v25, v26, v41, v42;
    struct s_1409a2890_34 *v27;
    struct s_1409a2890_35 *v29;
    struct s_1409a2890_36 *v30;
    struct s_1409a2890_37 *v43;
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[16];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_bc[8];
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_9c[8];
    uint32_t local_94;
    uint32_t local_90;

    v1 = (void *)a1->f0x5a0_64;
    if (v1 != NULL) {
        *(uint64_u *)local_e0 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_e0[8] = 0xff7fffff7f7fffff;
        local_d0 = 0xff7fffff;
        local_cc = 0xff7fffff;
        VCALL(v1, 29)(v1, local_e0) /* likely */;
        v2 = as_f32((uint32_t)VCALL(v1, 20)(v1) /* likely */) * 50.0f;
        v3 = (struct s_1409a2890_32 *)sub_140978fa0(local_f8, &local_e0[12]);
        v4 = (struct s_1409a2890_33 *)sub_140978fa0(local_ec, local_e0);
        v5 = v3->f0x0_64;
        v6 = (struct s_140922860_0 *)a1->f0x280_64;
        v7 = v3->f0x8_f32 + v2;
        v8 = v4->f0x0_64;
        v9 = v4->f0x8_f32;
        v10 = as_f32((uint32_t)(v8 >> 32)) - v2;
        *(uint64_u *)local_9c = v5;
        v11 = as_f32((uint32_t)v5) + v2;
        *(uint64_u *)local_a8 = v8;
        v12 = as_f32((uint32_t)(v5 >> 32)) + v2;
        v13 = as_f32((uint32_t)v8) - v2;
        v14 = v9 - v2;
        if (v6 != NULL) {
            if ((uint32_t)sub_140922860(v6) != 0) {
                v15 = (v11 - v13) * 0.5f;
                v16 = (v12 - v10) * 0.5f;
                v17 = (v7 - v14) * 0.5f;
                v18 = v17 * v17;
                v19 = v16 * v16 + v15 * v15 + v18;
                v20 = (double)v19;
                if (0.0 > v20) {
                    v21 = as_f64((uint64_t)sqrt(v20, v18, insert128(((uint128_t)(uint32_t)(v5 >> 32) << 96) | (((uint128_t)(uint32_t)(v5 >> 32) << 64) | (((uint64_t)(uint32_t)(v5 >> 32) << 32) | (uint32_t)(v5 >> 32))), as_u32(v19), 0, 32)) /* likely */);
                } else {
                    v21 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v20)));
                }
                a1->f0xa4_f32 = v15 + v13;
                a1->f0xa8_f32 = v16 + v10;
                a1->f0xac_f32 = v17 + v14;
                a1->f0xb0_f32 = v15;
                a1->f0xb4_f32 = v16;
                a1->f0xb8_f32 = v17;
                a1->f0xbc_f32 = (float)v21;
                goto L_b11;
            }
        }
        v22 = (v12 - v10) * 0.5f;
        v23 = (v11 - v13) * 0.5f;
        *(float_u *)&local_bc[4] = v22;
        v24 = (v7 - v14) * 0.5f;
        *(float_u *)local_bc = v23;
        *(float_u *)&local_c8[4] = v22 + v10;
        local_b4 = as_u32(v24);
        *(float_u *)local_c8 = v23 + v13;
        local_c0 = as_u32(v24 + v14);
        v25 = (double)(v22 * v22 + v23 * v23 + v24 * v24);
        if (0.0 > v25) {
            v26 = as_f64((uint64_t)sqrt(v25) /* likely */);
        } else {
            v26 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v25)));
        }
        local_b0 = as_u32((float)v26);
        v27 = (struct s_1409a2890_34 *)sub_140412cd0((void *)a1 + 164, local_a8, local_c8);
        *(uint128_u *)&a1->f0xa4_32 = *(uint128_u *)v27;
        a1->f0xb4_64 = v27->f0x10_64;
        a1->f0xbc_32 = v27->f0x18_32;
    L_b11:;
    }
    v28 = (void *)a1->f0x680_64;
    if (v28 == NULL) {
        return;
    }
    *(uint64_u *)local_e0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e0[8] = 0xff7fffff7f7fffff;
    local_d0 = 0xff7fffff;
    local_cc = 0xff7fffff;
    VCALL(v28, 25)(v28, local_e0) /* likely */;
    v29 = (struct s_1409a2890_35 *)sub_140978fa0(local_ec, &local_e0[12]);
    v30 = (struct s_1409a2890_36 *)sub_140978fa0(local_f8, local_e0);
    v31 = v29->f0x0_64;
    v32 = v29->f0x8_f32;
    v33 = v30->f0x0_64;
    *(uint64_u *)local_bc = v31;
    v34 = v30->f0x8_f32;
    *(uint64_u *)local_c8 = v33;
    v35 = *(float_u *)&local_c8[4];
    v36 = (as_f32((uint32_t)v31) - as_f32((uint32_t)v33)) * 0.5f;
    v37 = (v32 - v34) * 0.5f;
    v38 = (as_f32((uint32_t)(v31 >> 32)) - v35) * 0.5f;
    v39 = as_f32((uint32_t)v33) + v36;
    *(float_u *)local_9c = v36;
    *(float_u *)&local_9c[4] = v38;
    local_94 = as_u32(v37);
    v40 = v37 * v37;
    *(float_u *)&local_a8[4] = v35 + v38;
    local_a0 = as_u32(v34 + v37);
    *(float_u *)local_a8 = v39;
    v41 = (double)(v38 * v38 + v36 * v36 + v40);
    if (0.0 > v41) {
        v42 = as_f64((uint64_t)sqrt(local_f8, local_e0, v40, insert128((uint128_t)v33, as_u32(v39), 0, 32)) /* likely */);
    } else {
        v42 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v41)));
    }
    local_90 = as_u32((float)v42);
    v43 = (struct s_1409a2890_37 *)sub_140412cd0((void *)a1 + 164, local_c8, local_a8);
    *(uint128_u *)&a1->f0xa4_32 = *(uint128_u *)v43;
    a1->f0xb4_64 = v43->f0x10_64;
    a1->f0xbc_32 = v43->f0x18_32;
    return;
}
