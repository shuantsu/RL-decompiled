/* sub_140b54ef0 @ 0x140b54ef0
 * 527 bytes, 4 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b54f5b fmodf (import)
 *   0x140b54f7c fmodf (import)
 *   0x140b54f9e fmodf (import)
 *   0x140b54fef fmodf (import)
 *   0x140b55010 fmodf (import)
 *   0x140b55032 fmodf (import)
 *   0x140b55083 fmodf (import)
 *   0x140b550a4 fmodf (import)
 *   0x140b550c6 fmodf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b54ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b54ef0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[112];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54ef0_0) == 184, "");

struct s_140b54ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54ef0_1) == 12, "");

// 0x140b54ef0 sub_140b54ef0 (527 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140b54ef0(struct s_140b54ef0_0 *a1, struct s_140b54ef0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v7, v11, v15, v21, v24, v26, v32, v35;
    int32_t v4, v8, v14, v16, v25, v27;
    float v5, v9, v12, v17, v19, v22, v28, v30, v33;
    uint128_t v6, v10, v13, v18, v20, v23, v29, v31, v34;

    v1 = a1->f0xb0_32;
    a1->f0x34_64 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    a1->f0x3c_32 = v2;
    if (v1 != 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x28_32 + 1;
        v5 = a1->f0x34_f32;
        v6 = (uint128_t)as_u32(a1->f0x30_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2c_32)));
        v7 = (uint32_t)(v4 / 3);
        v8 = v4 % 3;
        a1->f0x28_32 = v8;
        *(float_u *)((void *)a1 + (int64_t)v8 * 12 + 64) = v5 - as_f32((uint32_t)fmodf(v5, v7, a3) /* likely */);
        v9 = a1->f0x38_f32;
        v10 = fmodf((int64_t)v8 * 3, v6) /* likely */;
        v11 = (int32_t)a1->f0x28_32;
        *(float_u *)((void *)a1 + v11 * 12 + 68) = v9 - as_f32((uint32_t)v10);
        v12 = a1->f0x3c_f32;
        v13 = fmodf(v11 * 3, v6) /* likely */;
        *(float_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x28_32 + 6) * 12) = v12 - as_f32((uint32_t)v13);
        v14 = a1->f0x28_32 + 1;
        v15 = (uint32_t)(v14 / 3);
        v16 = v14 % 3;
        a1->f0x28_32 = v16;
        v17 = a1->f0x34_f32;
        v18 = (uint128_t)as_u32(a1->f0x30_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2c_32)));
        *(float_u *)((void *)a1 + (int64_t)v16 * 12 + 64) = v17 - as_f32((uint32_t)fmodf(v17, v15) /* likely */);
        v19 = a1->f0x38_f32;
        v20 = fmodf((int64_t)v16 * 3, v18) /* likely */;
        v21 = (int32_t)a1->f0x28_32;
        *(float_u *)((void *)a1 + v21 * 12 + 68) = v19 - as_f32((uint32_t)v20);
        v22 = a1->f0x3c_f32;
        v23 = fmodf(v21 * 3, v18) /* likely */;
        v24 = (int64_t)(int32_t)a1->f0x28_32 + 6;
        *(float_u *)((void *)a1 + v24 * 12) = v22 - as_f32((uint32_t)v23);
        v25 = a1->f0x28_32 + 1;
        v26 = (uint32_t)(v25 / 3);
        v27 = v25 % 3;
        a1->f0x28_32 = v27;
        v28 = a1->f0x34_f32;
        v29 = (uint128_t)as_u32(a1->f0x30_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2c_32)));
        *(float_u *)((void *)a1 + (int64_t)v27 * 12 + 64) = v28 - as_f32((uint32_t)fmodf(v24 * 3, v26) /* likely */);
        v30 = a1->f0x38_f32;
        v31 = fmodf((int64_t)v27 * 3, v29) /* likely */;
        v32 = (int32_t)a1->f0x28_32;
        *(float_u *)((void *)a1 + v32 * 12 + 68) = v30 - as_f32((uint32_t)v31);
        v33 = a1->f0x3c_f32;
        v34 = fmodf(v32 * 3, v29) /* likely */;
        v35 = (int64_t)(int32_t)a1->f0x28_32 + 6;
        *(float_u *)((void *)a1 + v35 * 12) = v33 - as_f32((uint32_t)v34);
        a1->f0xb4_32 = 1;
        v3 = v35 * 3;
    }
    return v3;
}
