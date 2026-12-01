/* sub_1415c02a0 @ 0x1415c02a0
 * 749 bytes, 15 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c02f0 sub_141621d70
 *   0x1415c0300 class_14203b588::class_14203b588
 *   0x1415c03b1 cosf (import)
 *   0x1415c03c1 sinf (import)
 *   0x1415c0418 cosf (import)
 *   0x1415c0428 sinf (import)
 *   0x1415c051b sub_141543270
 *   0x1415c053d sub_141650600
 *   0x1415c0544 sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415c02a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c02a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415c02a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c02a0_0) == 72, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203b588; /* likely: a class, its layout is in types.h */

struct s_1415c02a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* struct s_1415c02a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c02a0_32) == 72, "");

struct s_1415c02a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c02a0_33) == 68, "");

struct s_1415c02a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c02a0_34) == 68, "");

// 0x1415c02a0 sub_1415c02a0 (749 bytes)
// likely: that there is no result (heuristic)
void sub_1415c02a0(struct s_1415c02a0_0 *a1, uint64_t a2)
{
    struct s_1416134c0_1 *v1;
    struct class_14203b588 *v2;
    struct s_1415c02a0_32 *v3, *v30;
    struct s_1415c02a0_33 *v4;
    uint16_t v5;
    uint32_t v6, v7, v8, v10, v15, v31, v32;
    uint8_t v9, v25;
    uint128_t v11, v19, v20, v21;
    float v12, v13, v16, v17, v18, v23, v24;
    struct s_1415c02a0_34 *v14;
    uint64_t v22, v27, v28, v29;
    void *v26;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct class_14203b588 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415c02a0_32 *)class_14203b588__ctor(v2, v1);
    }
    v4 = (struct s_1415c02a0_33 *)a1->f0x40_64;
    v5 = v4->f0x18_32;
    v6 = v4->f0x30_32;
    v7 = v4->f0x34_32 & 0xffffff;
    v8 = v4->f0x40_32;
    v9 = v4->f0x37_8;
    v10 = v4->f0x1c_32;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x20_f32 * 0.05f));
    v12 = v4->f0x24_f32;
    v13 = v4->f0x3c_f32 * 0.05f * 20.0f;
    local_b8 = 0;
    local_b0 = 0;
    v14 = (struct s_1415c02a0_34 *)v3->f0x40_64;
    v15 = v14->f0x40_32;
    v14->f0x40_32 = v15;
    v14->f0x3c_f32 = v13;
    v16 = as_f32((uint32_t)cosf(v15, 0.05f) /* likely */) * v13;
    v17 = as_f32((uint32_t)sinf(v15) /* likely */) * v13;
    v14->f0x28_f32 = v16;
    v14->f0x2c_f32 = v17;
    v18 = v14->f0x3c_f32;
    v19 = v_fconvert32to64x2((uint64_t)v8);
    v14->f0x3c_f32 = v18;
    v20 = v_fconvert32to64x2(v_fconvert64to32x2(insert128(v19, as_u64(as_f64((uint64_t)v19) * 180.0 / 3.141592653589793), 0, 64)));
    v21 = insert128(v20, as_u64(as_f64((uint64_t)v20) * 3.141592653589793 / 180.0), 0, 64);
    v22 = v_fconvert64to32x2(v21);
    v14->f0x40_32 = v22;
    v23 = as_f32((uint32_t)cosf(v22, __noarg, v21) /* likely */) * v18;
    v24 = as_f32((uint32_t)sinf(v22) /* likely */) * v18;
    v14->f0x28_f32 = v23;
    v14->f0x2c_f32 = v24;
    v25 = v14->f0x37_8;
    v14->f0x34_32 = v7;
    v14->f0x37_8 = v25;
    *(uint8_t *)(v3->f0x40_64 + 55) = f64_to_i64_trunc(as_f64((uint64_t)v_sitof32to64x2((uint64_t)v9)) / 255.0 * 255.0);
    *(float_u *)(v3->f0x40_64 + 32) = as_f32((uint32_t)v_fconvert64to32x2(v11)) * 20.0f;
    v26 = (void *)shadow_1;
    *(float_u *)(v3->f0x40_64 + 36) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v12 * 0.05f))))))) * 20.0f;
    *(uint32_u *)(v3->f0x40_64 + 48) = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)v6));
    *(uint32_u *)(v3->f0x40_64 + 28) = v10 < 15 ? v10 : 15;
    v27 = v3->f0x40_64 + 24;
    *(uint32_u *)v27 = *(uint32_u *)v27 | ((uint32_t)-(int32_t)(((uint8_t)(v5 >> 5) & 1) != 0) & 0x20);
    v28 = v3->f0x40_64 + 24;
    *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)-(int32_t)(((uint8_t)(v5 >> 4) & 1) != 0) & 0x10);
    v29 = v3->f0x40_64 + 24;
    *(uint32_u *)v29 = *(uint32_u *)v29 | ((uint32_t)-(int32_t)(((uint8_t)(v5 >> 6) & 1) != 0) & 0x40);
    v30 = *(ptr_u *)v26;
    if (v3 != v30) {
        if (v30 != NULL) {
            if (((uint8_t)(uint64_t)v30 & 1) == 0) {
                v31 = v30->f0x20_32;
                if ((v31 & 0x3fffff) != 0) {
                    v30->f0x20_32 = v31 - 1;
                    sub_141543270(v30);
                }
            } else {
                *(ptr_u *)v26 = (void *)v30 - 1;
            }
        }
        *(ptr_u *)v26 = v3;
    }
    v32 = local_b8;
    if ((uint8_t)(v32 & 0x1f) >= 10) {
        if (((uint8_t)(v32 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    return;
}
