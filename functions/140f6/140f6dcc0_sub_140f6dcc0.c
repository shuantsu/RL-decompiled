/* sub_140f6dcc0 @ 0x140f6dcc0
 * 1100 bytes, 24 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6ddad sqrt (import)
 *   0x140f6df47 sub_140f06330
 *   0x140f6df70 sub_14038c610
 *   0x140f6dfa1 sub_140388610
 *   0x140f6dfd2 sub_140386d40
 *   0x140f6e072 sub_1403a9c70
 *   0x140f6e088 (indirect)
 *   0x140f6e0b1 sub_1405d5570
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1425175b0 g_1425175b0 read 8
 * interface:
 *   signature: i64@rax sub_140f6dcc0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9f5b8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0x118_64, f0x144_32, f0x14c_32, f0x150_32 */

struct s_140f6dcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_32) == 36, "");

struct s_140f6dcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_33) == 8, "");

struct s_140f6dcc0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_34) == 12, "");

struct s_140f6dcc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_35) == 12, "");

struct s_140386d40_2; /* likely: accessed elsewhere (types.h) */

struct s_140f6dcc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[556];
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_36) == 568, "");

struct s_140f6dcc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_37) == 556, "");

struct s_140f6dcc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6dcc0_38) == 572, "");

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

// 0x140f6dcc0 sub_140f6dcc0 (1100 bytes)
// likely: the result (heuristic)
uint64_t sub_140f6dcc0(struct class_141e9f5b8 *a1, int32_t a2, float a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v40, v41, v43, v46;
    int32_t v2, v11;
    void *v3, *v6;
    uint64_t v4, v7, v22, v23, v29, v32, v34, v35, v39, v45, v47, v48, v52;
    float v5, v8, v10, v13, v14, v15, v16, v20, v21, v24, v25, v26, v27, v28, v30, v33, v36, v37;
    uint128_t v9, v17, v18, v19;
    int64_t v12;
    struct s_140f6dcc0_34 *v31;
    struct s_140f6dcc0_32 *v38, *v50;
    struct s_140f6dcc0_35 *v42;
    struct s_140386d40_2 *v44;
    struct s_140f6dcc0_36 *v49;
    struct s_140f6dcc0_37 *v51;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = as_u32(a3);
    shadow_1 = a2;
    v1 = a1->f0xb8_32;
    v2 = v1 - 1;
    v3 = (void *)(uint64_t)a2;
    if (v2 < 1) {
        return (uint64_t)v3;
    }
    v4 = (uint64_t)v3 * 56;
    v5 = as_f32((uint32_t)a4) * a1->f0x14c_f32 * a3;
    v6 = (void *)(a1->f0xb0_64 + 4);
    v7 = v4 + a1->f0x118_64;
    v8 = v5 + *(float_u *)(v7 + 48);
    v9 = *(uint32_u *)v6;
    v10 = 0.0f;
    v11 = 0;
    v12 = 0;
    for (;;) {
        v3 = v6 + 12;
        v13 = *(float_u *)(v6 - 4) - *(float_u *)(v6 + 8);
        v14 = *(float_u *)(v6 + 4) - *(float_u *)(v6 + 16);
        v15 = *(float_u *)v3;
        v16 = as_f32((uint32_t)v9) - v15;
        v17 = insert128(v9, as_u32(v16 * v16 + v13 * v13 + v14 * v14), 0, 32);
        v18 = v_fconvert32to64x2((uint64_t)v17);
        if (0.0 > as_f64((uint64_t)v18)) {
            v19 = sqrt(v18, v18, v17) /* likely */;
        } else {
            v19 = v_fsqrt64x2(v18);
        }
        v20 = (float)as_f64((uint64_t)v19) + v10;
        if (v20 > v8) {
            v21 = v8;
        } else {
            if (v11 < (int32_t)(v1 - 2)) goto continue_140f6ddc6;
            v11 = 0;
            v21 = v5;
            v10 = 0.0f;
        }
        *(uint32_u *)(v7 + 32) = v11;
        v22 = (int64_t)v11 * 12;
        v23 = a1->f0xb0_64 + v22;
        v24 = *(float_u *)(v23 + 12) - *(float_u *)v23;
        v25 = *(float_u *)(v23 + 16) - *(float_u *)(v23 + 4);
        v26 = *(float_u *)(v23 + 20) - *(float_u *)(v23 + 8);
        v27 = v25 * v25 + v24 * v24 + v26 * v26;
        if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
            if (!(1e-8f > v27)) {
                v28 = 1.0f / f32_sqrt(v27);
                v29 = v_shuffle32x4(insert128(0x3f800000, as_u32(v28 * v24), 0, 32), insert128(0x3f800000, as_u32(v28 * v25), 0, 32), 0, 4, 1, 5);
                v30 = v28 * v26;
            } else {
                v29 = 0;
                v30 = 0.0f;
            }
        } else {
            v29 = ((uint64_t)as_u32(v25) << 32) | as_u32(v24);
            v30 = v26;
        }
        v31 = (struct s_140f6dcc0_34 *)a5;
        v32 = v4 + a1->f0x118_64;
        *(uint64_u *)(v32 + 36) = v29;
        *(float_u *)(v32 + 44) = v30;
        *(float_u *)(v4 + a1->f0x118_64 + 48) = v21;
        v33 = v21 - v10;
        v34 = v4 + a1->f0x118_64;
        v35 = a1->f0xb0_64 + v22;
        v36 = v33 * *(float_u *)(v34 + 40) + *(float_u *)(v35 + 4);
        v37 = v33 * *(float_u *)(v34 + 44) + *(float_u *)(v35 + 8);
        v31->f0x0_f32 = v33 * *(float_u *)(v34 + 36) + *(float_u *)v35;
        v31->f0x4_f32 = v36;
        v31->f0x8_f32 = v37;
        v38 = (struct s_140f6dcc0_32 *)a1->f0x118_64;
        if ((int32_t)v38->f0x20_32 < 1) {
            v39 = v31->f0x0_64;
            v40 = v31->f0x8_32;
        } else {
            v41 = (uint32_t)sub_140f06330(a1, *(uint32_u *)((void *)v38 + v4 + 32), a1->f0x144_32, 20.0f, 0x42480000);
            v42 = (struct s_140f6dcc0_35 *)sub_14038c610(local_98, a1->f0x118_64 + 8 + v4, v31, &shadow_2, v41);
            v39 = v42->f0x0_64;
            v40 = v42->f0x8_32;
        }
        v43 = a1->f0x150_32;
        v44 = (struct s_140386d40_2 *)sub_140388610(a1->f0x118_64 + 36 + v4, local_98);
        sub_140386d40(&local_a8, a1->f0x118_64 + 20 + v4, v44, &shadow_2, v43, 0);
        v45 = local_a8;
        v46 = local_a0;
        v47 = v4 + a1->f0x118_64;
        *(uint64_u *)(v47 + 8) = v39;
        *(uint32_u *)(v47 + 16) = v40;
        v48 = v4 + a1->f0x118_64;
        *(uint64_u *)(v48 + 20) = v45;
        *(uint32_u *)(v48 + 28) = v46;
        v3 = (void *)a1->f0x118_64;
        v49 = *(ptr_u *)(v3 + v4);
        if (v49 == NULL) break;
        v49->f0x22c_64 = v45;
        v49->f0x234_32 = v46;
        v50 = (struct s_140f6dcc0_32 *)a1->f0x118_64;
        shadow_0_4 = 0;
        v51 = *(ptr_u *)((void *)v50 + v4);
        shadow_0 = shadow_1;
        v51->f0x220_64 = v39;
        v51->f0x228_32 = v40;
        v52 = (uint64_t)a1->vt->vf67;
        ((fn_t)v52)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175b0, 0), &shadow_0, 0) /* likely */;
        *(uint32_u *)(*(uint64_u *)(v4 + a1->f0x118_64) + 568) = shadow_0_4;
        v3 = (void *)sub_1405d5570(*(uint64_u *)(v4 + a1->f0x118_64));
        break;
    continue_140f6ddc6:
        v12 = v12 + 1;
        if (v12 >= v2) break;
        v6 = v3;
        v9 = (uint128_t)as_u32(v15);
        v10 = v20;
        v11 = v11 + 1;
    }
    return (uint64_t)v3;
}
