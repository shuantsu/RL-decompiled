/* sub_1417a0ed0 @ 0x1417a0ed0
 * 1413 bytes, 10 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a0f60 sub_141779e20
 *   0x1417a10dc sub_141788780
 *   0x1417a115e sub_141779e20
 *   0x1417a13d6 sub_14177ace0
 *   0x1417a13e6 sub_14177ace0
 *   0x1417a13f5 sub_14177ad10
 *   0x1417a140f __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417a0ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a0ed0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0ed0_2) == 12, "");

struct s_1417a0ed0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417a0ed0_1) == 60, "");

struct s_1417a0ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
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
_Static_assert(sizeof(struct s_1417a0ed0_0) == 60, "");

struct s_1417a0ed0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0ed0_32) == 12, "");

struct s_1417a0ed0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0ed0_33) == 12, "");

struct s_1417a0ed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0ed0_34) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417a0ed0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0ed0_35) == 12, "");

// 0x1417a0ed0 sub_1417a0ed0 (1413 bytes)
// likely: that there is no result (heuristic)
void sub_1417a0ed0(struct s_1417a0ed0_0 *a1, struct s_1417a0ed0_1 *a2, struct s_1417a0ed0_2 *a3, uint128_t a4)
{
    struct s_1417a0ed0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v25, v26,
        v27, v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint32_t v17, v18, v20, v32;
    void *v19;
    struct s_1417a0ed0_33 *v24;
    struct s_1417a0ed0_34 *v30;
    uint64_t v31;
    struct s_1417a0ed0_35 *v48;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_5f[7];

    if (0.9999f >= a3->f0x4_f32) {
        *(uint32_u *)local_c0 = 0;
        *(uint64_u *)&local_c0[4] = 0x3f800000;
        v1 = (struct s_1417a0ed0_32 *)sub_141779e20(local_c0, local_d8, a3);
        v2 = v1->f0x4_f32;
        v3 = v1->f0x0_f32;
        v4 = v1->f0x8_f32;
        v5 = v3 * v3 + v2 * v2 + v4 * v4;
        if (f32_lessgreater(v5, 0.0f)) {
            v6 = 1.0f / f32_sqrt(v5);
            v1->f0x0_f32 = v3 * v6;
            v1->f0x4_f32 = v2 * v6;
            v1->f0x8_f32 = v4 * v6;
        }
    }
    v7 = a3->f0x4_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x8_f32;
    v10 = v7 * a2->f0x34_f32;
    v11 = v8 * a2->f0x30_f32;
    v12 = v7 * a2->f0x28_f32 + v8 * a2->f0x24_f32 + v9 * a2->f0x2c_f32;
    v13 = as_f32(as_u32(v7 * a2->f0x1c_f32 + v8 * a2->f0x18_f32 + v9 * a2->f0x20_f32) & 0x7fffffff);
    *(float_u *)local_c0 = v13;
    v14 = as_f32(as_u32(v12) & 0x7fffffff);
    v15 = v10 + v11 + v9 * a2->f0x38_f32;
    *(float_u *)&local_c0[4] = v14;
    v16 = as_f32(as_u32(v15) & 0x7fffffff);
    *(float_u *)&local_c0[8] = v16;
    if (!(v14 > v13)) {
        v17 = 1;
    } else {
        v13 = v14;
        v17 = 0;
    }
    if (!(v16 > v13)) {
        v18 = 2;
    } else {
        v18 = 1;
        v17 = 0;
    }
    v19 = (void *)a2 + ((uint64_t)(!(*(float_u *)(local_5f + ((uint64_t)v18 << 2) - 97) >= *(float_u *)(local_5f + ((uint64_t)v17 << 2) - 97)) ? v18 : v17) + 2) * 12;
    v20 = *(uint32_u *)(v19 + 8);
    *(uint64_u *)local_c0 = *(uint64_u *)v19;
    v21 = *(float_u *)local_c0;
    v22 = *(float_u *)&local_c0[4];
    *(uint32_u *)&local_c0[8] = v20;
    v23 = *(float_u *)&local_c0[8];
    v24 = (struct s_1417a0ed0_33 *)sub_141788780(local_d8, v8 * v21 + v7 * v22 + v9 * v23, a3);
    v25 = v21 - v24->f0x0_f32;
    v26 = v22 - v24->f0x4_f32;
    v27 = v23 - v24->f0x8_f32;
    *(float_u *)local_c0 = v25;
    *(float_u *)&local_c0[4] = v26;
    *(float_u *)&local_c0[8] = v27;
    v28 = v26 * v26 + v25 * v25 + v27 * v27;
    if (f32_lessgreater(v28, 0.0f)) {
        v29 = 1.0f / f32_sqrt(v28);
        v25 = v25 * v29;
        v26 = v26 * v29;
        v27 = v27 * v29;
        *(float_u *)local_c0 = v25;
        *(float_u *)&local_c0[4] = v26;
        *(float_u *)&local_c0[8] = v27;
    }
    v30 = (struct s_1417a0ed0_34 *)sub_141779e20(a3, local_d8, local_c0);
    v31 = v30->f0x0_64;
    v32 = v30->f0x8_32;
    a1->f0x18_f32 = v8;
    *(uint64_u *)local_c0 = v31;
    v33 = *(float_u *)local_c0;
    v34 = *(float_u *)&local_c0[4];
    *(uint32_u *)&local_c0[8] = v32;
    v35 = *(float_u *)&local_c0[8];
    a1->f0x1c_32 = a3->f0x4_32;
    a1->f0x20_32 = a3->f0x8_32;
    a1->f0x28_f32 = v26;
    a1->f0x2c_f32 = v27;
    a1->f0x24_f32 = v25;
    a1->f0x30_f32 = v33;
    a1->f0x34_f32 = v34;
    a1->f0x38_f32 = v35;
    v36 = a3->f0x0_f32;
    v37 = a1->f0x18_f32;
    v38 = a1->f0x1c_f32;
    v39 = a1->f0x20_f32;
    v40 = (v36 * v25 + v26 * a3->f0x4_f32 + v27 * a3->f0x8_f32) * as_f32((uint32_t)a4);
    v41 = (v36 * v33 + v34 * a3->f0x4_f32 + v35 * a3->f0x8_f32) * as_f32((uint32_t)a4);
    a1->f0xc_f32 = as_f32(as_u32(v38 * a2->f0x1c_f32 + v37 * a2->f0x18_f32 + v39 * a2->f0x20_f32) & 0x7fffffff) * a2->f0xc_f32 + as_f32((uint32_t)a4) * 0.5f + as_f32(as_u32(v38 * a2->f0x28_f32 + v37 * a2->f0x24_f32 + v39 * a2->f0x2c_f32) & 0x7fffffff) * a2->f0x10_f32 + as_f32(as_u32(v38 * a2->f0x34_f32 + v37 * a2->f0x30_f32 + v39 * a2->f0x38_f32) & 0x7fffffff) * a2->f0x14_f32;
    v42 = a1->f0x28_f32;
    v43 = a1->f0x24_f32;
    v44 = a1->f0x2c_f32;
    a1->f0x10_f32 = as_f32(as_u32(v42 * a2->f0x1c_f32 + v43 * a2->f0x18_f32 + v44 * a2->f0x20_f32) & 0x7fffffff) * a2->f0xc_f32 + v40 * 0.5f + as_f32(as_u32(v42 * a2->f0x28_f32 + v43 * a2->f0x24_f32 + v44 * a2->f0x2c_f32) & 0x7fffffff) * a2->f0x10_f32 + as_f32(as_u32(v42 * a2->f0x34_f32 + v43 * a2->f0x30_f32 + v44 * a2->f0x38_f32) & 0x7fffffff) * a2->f0x14_f32;
    v45 = a1->f0x30_f32;
    v46 = a1->f0x38_f32;
    v47 = a1->f0x34_f32;
    a1->f0x14_f32 = as_f32(as_u32(v47 * a2->f0x1c_f32 + v45 * a2->f0x18_f32 + v46 * a2->f0x20_f32) & 0x7fffffff) * a2->f0xc_f32 + v41 * 0.5f + as_f32(as_u32(v47 * a2->f0x28_f32 + v45 * a2->f0x24_f32 + v46 * a2->f0x2c_f32) & 0x7fffffff) * a2->f0x10_f32 + as_f32(as_u32(v47 * a2->f0x34_f32 + v45 * a2->f0x30_f32 + v46 * a2->f0x38_f32) & 0x7fffffff) * a2->f0x14_f32;
    v48 = (struct s_1417a0ed0_35 *)sub_14177ad10(a2, local_cc, sub_14177ace0(sub_14177ace0(a3, local_d8, a4), local_c0, 0.5f));
    a1->f0x0_64 = v48->f0x0_64;
    a1->f0x8_32 = v48->f0x8_32;
    return;
}
