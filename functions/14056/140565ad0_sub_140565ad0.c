/* sub_140565ad0 @ 0x140565ad0
 * 1111 bytes, 42 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140565d2d sqrt (import)
 *   0x140565d95 sub_140324c10
 *   0x140565db8 memcpy (import)
 *   0x140565de7 sub_140324c10
 *   0x140565e0a memcpy (import)
 *   0x140565e1a sub_1403c4d50
 *   0x140565e40 sub_1403963c0
 *   0x140565e55 sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141bf2ad0 u"Path Warning!!! Got neg/zero adjusted cost to %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140565ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140565ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[20];
    uint64_t f0x2a0_64; /* struct s_140565ad0_1 * */
    uint64_t f0x2a8_64; /* struct s_140565ad0_1 * */
    uint64_t f0x2b0_64; /* struct s_140565ad0_33 * */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565ad0_1) == 704, "");

struct s_140565ad0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565ad0_2) == 156, "");

struct s_140565ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140565ad0_33 * */
    uint64_t f0x8_64; /* struct s_140565ad0_34 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565ad0_32) == 20, "");

struct s_140565ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[544];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565ad0_33) == 704, "");

struct s_140565ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565ad0_34) == 156, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140565ad0 sub_140565ad0 (1111 bytes)
// likely: the result (heuristic)
int32_t sub_140565ad0(void *a1, struct s_140565ad0_1 *a2, struct s_140565ad0_2 *a3, uint32_t a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t v6, v26;
    struct s_140565ad0_32 *v7;
    struct s_140565ad0_33 *v8, *v11;
    uint32_t v9, v33;
    struct s_140565ad0_34 *v10, *v32;
    double v27;
    int32_t v28, v35, v37;
    struct s_140565ad0_1 *v29, *v30, *v31;
    uint64_t v34, v36, v38;
    uint8_t local_b8[8];
    uint8_t local_b0[8];

    v1 = a3->f0x98_f32 - a2->f0x98_f32;
    v2 = a3->f0x94_f32 - a2->f0x94_f32;
    v3 = a3->f0x90_f32 - a2->f0x90_f32;
    v4 = v3 * v3 + v2 * v2;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v3 = v5 * v3;
            v6 = insert128(0x3f800000, as_u32(v5 * v2), 0, 32);
            v1 = 0.0f;
        } else {
            v3 = 0.0f;
            v6 = 0;
            v1 = 0.0f;
        }
    } else if (f32_unordered(v1, 0.0f)) {
        v6 = (uint128_t)as_u32(v2);
        v1 = 0.0f;
    } else if (f32_lessgreater(v1, 0.0f)) {
        v6 = (uint128_t)as_u32(v2);
        v1 = 0.0f;
    } else {
        *(float_u *)local_b8 = v3;
        *(float_u *)&local_b8[4] = v2;
        v3 = *(float_u *)local_b8;
        v6 = ((uint128_t)as_u32(v2) << 96) | (((uint128_t)as_u32(v2) << 64) | (((uint64_t)as_u32(v2) << 32) | as_u32(v2)));
    }
    v7 = (struct s_140565ad0_32 *)a5;
    v8 = (struct s_140565ad0_33 *)v7->f0x0_64;
    v9 = v8->f0x2bc_32 + a4;
    a2->f0x2bc_32 = v9;
    a2->f0x2b0_64 = (uint64_t)v8;
    v10 = (struct s_140565ad0_34 *)v7->f0x8_64;
    v11 = (struct s_140565ad0_33 *)v7->f0x0_64;
    v12 = v10->f0x98_f32;
    v13 = v10->f0x94_f32;
    v14 = v10->f0x90_f32;
    v15 = v14 - v11->f0x90_f32;
    v16 = v13 - v11->f0x94_f32;
    v17 = v12 - v11->f0x98_f32;
    v18 = v16 * v16 + v15 * v15 + v17 * v17;
    if (f32_unordered(v18, 1.0f) || f32_lessgreater(v18, 1.0f)) {
        if (!(1e-8f > v18)) {
            v19 = 1.0f / f32_sqrt(v18);
            v15 = v19 * v15;
            v16 = v19 * v16;
            v17 = v19 * v17;
        } else {
            v15 = 0.0f;
            v16 = 0.0f;
            v17 = 0.0f;
        }
    }
    v20 = as_f32((uint32_t)v6) * v16;
    v21 = 1.0f - (v15 * v3 + v20 + v17 * v1);
    if (0.1f > v21) {
        v22 = 0.1f;
    } else {
        v22 = f32_min_x86(v21, 2.0f);
    }
    v23 = v12 - a3->f0x98_f32;
    v24 = v13 - a3->f0x94_f32;
    v25 = v14 - a3->f0x90_f32;
    v26 = v_fconvert32to64x2((uint64_t)as_u32(v25 * v25 + v24 * v24 + v23 * v23));
    if (0.0 > as_f64((uint64_t)v26)) {
        v27 = as_f64((uint64_t)sqrt(v11, v26, a3, insert128(v6, as_u32(v20), 0, 32)) /* likely */);
    } else {
        v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
    }
    v28 = f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc((float)v27 * v22 + (float)(int32_t)v7->f0x10_32 * v22) + v9));
    a2->f0x2b8_32 = v28;
    if (v28 > 0) {
        v29 = *(ptr_u *)a1;
        if (v29 != NULL) {
            for (; v28 > (int32_t)v29->f0x2b8_32; v29 = (uint64_t)v30) {
                v30 = (struct s_140565ad0_1 *)v29->f0x2a0_64;
                if (v30 == NULL) {
                    v29->f0x2a0_64 = (uint64_t)a2;
                    a2->f0x2a8_64 = (uint64_t)v29;
                    return 1;
                }
            }
            a2->f0x2a0_64 = (uint64_t)v29;
            a2->f0x2a8_64 = v29->f0x2a8_64;
            v31 = (struct s_140565ad0_1 *)v29->f0x2a8_64;
            if (v31 == NULL) {
                *(ptr_u *)a1 = a2;
            } else {
                v31->f0x2a0_64 = (uint64_t)a2;
            }
            v29->f0x2a8_64 = (uint64_t)a2;
        } else {
            *(ptr_u *)a1 = a2;
            a2->f0x2a0_64 = 0;
            a2->f0x2a8_64 = 0;
        }
    } else {
        v32 = (struct s_140565ad0_34 *)v7->f0x8_64;
        if (v32 != NULL) {
            if (v32->f0x38_32 != -1) {
                sub_1403c4d50((void *)v32 + 72, local_b8);
                v33 = *(uint32_u *)local_b0;
            } else {
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)local_b0 = 16;
                *(uint32_u *)&local_b0[4] = 16;
                v34 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_b8 = v34;
                v35 = *(uint32_u *)local_b0;
                if (v35 == 0) {
                    v33 = v35;
                } else {
                    memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                    v33 = *(uint32_u *)local_b0;
                }
            }
        } else {
            *(uint64_u *)local_b8 = 0;
            *(uint32_u *)local_b0 = 5;
            *(uint32_u *)&local_b0[4] = 5;
            v36 = sub_140324c10(v32, 10, 8) /* likely */;
            *(uint64_u *)local_b8 = v36;
            v37 = *(uint32_u *)local_b0;
            if (v37 == 0) {
                v33 = v37;
            } else {
                memcpy(v36, u"None", (int64_t)v37 << 1) /* likely */;
                v33 = *(uint32_u *)local_b0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Path Warning!!! Got neg/zero adjusted cost to %s", v33 != 0 ? *(uint64_u *)local_b8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_b0 = 0;
        v38 = *(uint64_u *)local_b8;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
        }
        a2->f0x288_32 = a2->f0x288_32 | 2;
    }
    return 1;
}
