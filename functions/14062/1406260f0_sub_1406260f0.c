/* sub_1406260f0 @ 0x1406260f0
 * 619 bytes, 16 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406262ce rand (import)
 * structure: 9 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * interface:
 *   signature: void sub_1406260f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406260f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[436];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[12];
    union { uint32_t f0x368_32; float f0x368_f32; };
    union { uint32_t f0x36c_32; float f0x36c_f32; };
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    union { uint32_t f0x37c_32; float f0x37c_f32; };
    uint32_t f0x380_32;
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406260f0_0) == 912, "");

// 0x1406260f0 sub_1406260f0 (619 bytes)
// likely: that there is no result (heuristic)
void sub_1406260f0(struct s_1406260f0_0 *a1)
{
    uint32_t v1, v4, v7, v26;
    float v2, v3, v5, v6, v8, v9, v11, v15, v16, v23, v24, v28;
    uint128_t v10;
    int32_t v12, v22;
    int64_t v13, v14, v20, v27;
    uint64_t v17, v21;
    void *v18, *v19, *v25;

    v1 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v1;
    v2 = a1->f0x37c_f32;
    v3 = as_f32((v1 & 0x7fffff) | 0x3f800000);
    a1->f0x384_f32 = (v3 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v3)))) * (a1->f0x378_f32 - v2) + v2;
    v4 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v4;
    v5 = a1->f0x374_f32;
    v6 = as_f32((v4 & 0x7fffff) | 0x3f800000);
    a1->f0x388_f32 = (v6 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v6)))) * (a1->f0x370_f32 - v5) + v5;
    v7 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v7;
    v8 = a1->f0x36c_f32;
    v9 = as_f32((v7 & 0x7fffff) | 0x3f800000);
    v10 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v9));
    v11 = (v9 - as_f32((uint32_t)v10)) * (a1->f0x368_f32 - v8) + (v8 + a1->f0x198_f32);
    a1->f0x38c_f32 = v11;
    v12 = a1->f0x358_32;
    if (v12 == 0) {
        a1->f0x380_32 = 0;
        return;
    }
    if (v12 < 4) {
        if (v12 < 1) {
            v13 = v12;
            v14 = 0;
            v15 = 0.0f;
            goto L_b10;
        }
        v14 = 0;
        v16 = 0.0f;
    } else {
        v17 = ((uint64_t)((int64_t)v12 - 4) >> 2) + 1;
        v14 = v17 << 2;
        v16 = 0.0f;
        v18 = (void *)(a1->f0x350_64 + 80);
        do {
            v15 = v16 + *(float_u *)(v18 - 56) + *(float_u *)v18 + *(float_u *)(v18 + 56) + *(float_u *)(v18 + 112);
            v16 = v15;
            v18 = v18 + 224;
            v17 = v17 - 1;
        } while (v17 != 0);
        if (v14 >= v12) {
            v13 = v12;
            goto L_b10;
        }
    }
    v19 = (void *)(a1->f0x350_64 + 24 + v14 * 56);
    v20 = v12 - v14;
    for (;;) {
        v15 = v16 + *(float_u *)v19;
        v13 = v20 - 1;
        if (v20 != 1) {
            v16 = v15;
            v19 = v19 + 56;
            v20 = v13;
        } else {
            break;
        }
    }
L_b10:
    v21 = rand(v10, v13, v11, v14) /* likely */;
    v22 = a1->f0x358_32;
    v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v21)) / 32767.0f * v15;
    if (v22 < 1) {
        a1->f0x380_32 = a1->f0x358_32 - 1;
        return;
    }
    v24 = 0.0f;
    v25 = (void *)(a1->f0x350_64 + 24);
    v26 = 0;
    v27 = 0;
    for (;;) {
        v28 = v24 + *(float_u *)v25;
        if (v28 >= v23) break;
        v27 = v27 + 1;
        if (v27 >= v22) {
            a1->f0x380_32 = a1->f0x358_32 - 1;
            return;
        }
        v24 = v28;
        v25 = v25 + 56;
        v26 = v26 + 1;
    }
    a1->f0x380_32 = v26;
    return;
}
