/* sub_140efbde0 @ 0x140efbde0
 * 768 bytes, 30 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efbeb3 sub_14038c430
 *   0x140efbf1b sqrt (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140efbde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efbde0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140efbde0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1520];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint64_t f0x5f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbde0_1) == 1532, "");

struct s_140efbde0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbde0_3) == 12, "");

struct s_140efbde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140efbde0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbde0_0) == 336, "");

struct s_140efbde0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbde0_2) == 32, "");

struct s_140efbde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbde0_32) == 1532, "");

// 0x140efbde0 sub_140efbde0 (768 bytes)
// likely: that there is no result (heuristic)
void sub_140efbde0(struct s_140efbde0_0 *a1, struct s_140efbde0_1 *a2, struct s_140efbde0_2 *a3, struct s_140efbde0_3 *a4)
{
    struct s_140efbde0_32 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v5, v7, v8;
    float v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t v13;
    double v14;
    bool v15;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140efbde0_32 *)a1->f0x148_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x0_64;
    if (v2 != 0) {
        v3 = *(uint32_u *)(v2 + 440);
        local_98 = *(uint64_u *)(v2 + 432);
        v4 = *(uint64_u *)(v2 + 420);
        local_90 = v3;
        v5 = *(uint32_u *)(v2 + 428);
        local_88 = v4;
        v6 = a2->f0x5f0_64;
        local_80 = v5;
        v7 = a2->f0x5f8_32;
        local_78 = v6;
        local_70 = v7;
        sub_14038c430(local_a8, &local_78, &local_88, &local_98);
        v2 = (uint64_t)local_a8;
    } else {
        v8 = a2->f0x5f8_32;
        *(uint64_u *)local_a8 = a2->f0x5f0_64;
        local_a0 = v8;
    }
    v9 = a2->f0x5f0_f32 - *(float_u *)local_a8;
    v10 = a2->f0x5f4_f32 - *(float_u *)&local_a8[4];
    v11 = a2->f0x5f8_f32 - as_f32(local_a0);
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
    if (0.0 > as_f64((uint64_t)v13)) {
        v14 = as_f64((uint64_t)sqrt(v2) /* likely */);
    } else {
        v14 = as_f64((uint64_t)v_fsqrt64x2(v13));
    }
    a4->f0x0_f32 = (float)v14;
    v15 = f32_unordered(v12, 1.0f);
    if (v15 || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v16 = 1.0f / f32_sqrt(v12);
            v17 = v16 * v10;
            v18 = v16 * v11;
            v19 = v16 * v9;
        } else {
            v17 = 0.0f;
            v18 = 0.0f;
            v19 = 0.0f;
        }
    } else {
        v17 = v10;
        v18 = v11;
        v19 = v9;
    }
    a4->f0x4_f32 = as_f32(a3->f0x14_32 ^ 0x80000000) * v19 - v17 * a3->f0x18_f32 - v18 * a3->f0x1c_f32;
    if (v15 || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v20 = 1.0f / f32_sqrt(v12);
            v10 = v20 * v10;
            v9 = v20 * v9;
            v11 = v20 * v11;
        } else {
            v10 = 0.0f;
            v9 = 0.0f;
            v11 = 0.0f;
        }
    }
    v21 = a2->f0x5f0_f32 - v1->f0x5f0_f32;
    v22 = a2->f0x5f4_f32 - v1->f0x5f4_f32;
    v23 = a2->f0x5f8_f32 - v1->f0x5f8_f32;
    v24 = v22 * v22 + v21 * v21 + v23 * v23;
    if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
        if (!(1e-8f > v24)) {
            v25 = 1.0f / f32_sqrt(v24);
            v22 = v22 * v25;
            v21 = v21 * v25;
            v23 = v23 * v25;
        } else {
            v22 = 0.0f;
            v21 = 0.0f;
            v23 = 0.0f;
        }
    }
    a4->f0x8_f32 = v22 * v10 + v9 * v21 + v11 * v23;
    return;
}
