/* sub_1406532f0 @ 0x1406532f0
 * 934 bytes, 28 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065337e sub_140657a20
 *   0x140653394 sub_140657a20
 *   0x140653454 sub_140386ae0
 *   0x140653472 sub_140386ae0
 *   0x1406534e1 sub_140377940
 *   0x140653503 sub_14036c500
 *   0x1406535c1 sub_140657a20
 *   0x1406535d7 sub_140657a20
 *   0x140653621 sqrt (import)
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * interface:
 *   signature: i32@rax sub_1406532f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406532f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[744];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_3) == 924, "");

struct s_1406532f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_1) == 924, "");

struct s_1406532f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[964];
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_0) == 968, "");

struct s_1406532f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_32) == 12, "");

struct s_1406532f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_33) == 12, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406532f0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_34) == 12, "");

struct s_1406532f0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406532f0_35) == 12, "");

// 0x1406532f0 sub_1406532f0 (934 bytes)
// likely: the result (heuristic)
int32_t sub_1406532f0(struct s_1406532f0_0 *a1, struct s_1406532f0_1 *a2, int32_t a3, struct s_1406532f0_3 *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    struct s_1406532f0_32 *v2;
    struct s_1406532f0_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v17, v19, v20, v21, v25, v26, v27, v28, v31, v32;
    uint64_t v11;
    uint32_t v12;
    struct s_140386ae0_1 *v13;
    struct s_140386ae0_1 *v14;
    uint128_t v15, v16, v29, v30;
    uint8_t v18;
    void *v22;
    struct s_1406532f0_34 *v23;
    struct s_1406532f0_35 *v24;
    uint64_t local_d8;
    uint32_t local_d0;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a5;
    if (a2 == NULL) {
        return 0;
    }
    if (a3 < 0) {
        return 0;
    }
    if (a3 >= (int32_t)a2->f0x398_32 || a4 == NULL || v1 < 0) {
        return 0;
    }
    if (v1 >= (int32_t)a4->f0x398_32) {
        return 0;
    }
    v2 = (struct s_1406532f0_32 *)sub_140657a20(a2, &local_d8, (uint32_t)a3);
    v3 = (struct s_1406532f0_33 *)sub_140657a20(a4, &local_c8, (uint32_t)v1);
    v4 = v2->f0x0_f32 - v3->f0x0_f32;
    v5 = v2->f0x4_f32 - v3->f0x4_f32;
    v6 = v2->f0x8_f32 - v3->f0x8_f32;
    v7 = v5 * v5 + v4 * v4 + v6 * v6;
    if (!(v7 > 1e-8f)) {
        v8 = v4;
    } else {
        v9 = 1.0f / f32_sqrt(v7);
        v5 = v9 * v5;
        v8 = v9 * v4;
        v6 = v9 * v6;
    }
    v10 = a1->f0x3c4_f32;
    if (v7 > v10 * v10) {
        return 0;
    }
    v11 = (int64_t)v1 * 152;
    if (v1 >= (int32_t)a4->f0x398_32) {
        v12 = a4->f0xa4_32;
        local_d8 = a4->f0x9c_64;
        local_d0 = v12;
    } else {
        v13 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a4 + 156, local_78);
        v14 = (struct s_140386ae0_1 *)sub_140386ae0(a4->f0x390_64 + 28 + v11, local_68);
        v15 = *(uint128_u *)v13;
        v16 = *(uint128_u *)v14;
        local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_shuffle32x4(v15, v15, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_shuffle32x4(v15, v15, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
        sub_140377940(&local_d8, &local_c8);
    }
    sub_14036c500(&local_b8, &local_d8);
    v17 = v5 * as_f32(local_a4) + v8 * as_f32(local_a8) + v6 * as_f32(local_a0);
    v18 = *(uint32_u *)(v11 + a4->f0x390_64 + 144);
    if ((v18 & 1) != 0) {
        if (-0.25f > v17) goto L_b16;
    }
    if ((v18 & 2) == 0 || !(v17 > 0.25f)) {
        v19 = 0.4f;
    } else {
    L_b16:
        v19 = 0.85f;
    }
    v20 = v5 * as_f32(local_b4) + v8 * as_f32(local_b8) + v6 * as_f32(local_b0);
    if (!(v19 >= v20)) {
        return 0;
    }
    if (!(v20 > 0.0f)) {
        v21 = 1.0f;
    } else {
        v21 = 1.0f - v20 / v19;
    }
    v22 = (void *)a6;
    *(float_u *)v22 = v21;
    v23 = (struct s_1406532f0_34 *)sub_140657a20(a4, &local_c8, (uint32_t)v1);
    v24 = (struct s_1406532f0_35 *)sub_140657a20(a2, &local_d8, (uint32_t)a3);
    v25 = v23->f0x4_f32 - v24->f0x4_f32;
    v26 = v23->f0x0_f32 - v24->f0x0_f32;
    v27 = v23->f0x8_f32 - v24->f0x8_f32;
    v28 = v25 * v25 + v26 * v26 + v27 * v27;
    v29 = v_fconvert32to64x2((uint64_t)as_u32(v28));
    if (0.0 > as_f64((uint64_t)v29)) {
        v30 = sqrt(v29, v29, v28) /* likely */;
    } else {
        v30 = v_fsqrt64x2(v29);
    }
    v31 = a1->f0x3c4_f32 * 0.5f;
    v32 = (float)as_f64((uint64_t)v30);
    if (v32 > v31) {
        *(float_u *)v22 = (1.0f - (v32 - v31) / v31) * *(float_u *)v22;
    }
    return 1;
}
