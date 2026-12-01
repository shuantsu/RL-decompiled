/* sub_1417b42a0 @ 0x1417b42a0
 * 1405 bytes, 37 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b442a sub_1417bdd50
 *   0x1417b443d sub_1417bdd50
 *   0x1417b4481 sub_1417b1010
 *   0x1417b4493 sub_1417b1060
 *   0x1417b44b7 sub_1417b1030
 *   0x1417b44c6 sub_1417b1030
 *   0x1417b4528 sub_1417b1030
 *   0x1417b4538 sub_1417b1030
 *   0x1417b45c0 sub_1417b1010
 *   0x1417b45cf sub_1417b1060
 *   0x1417b45df sub_1417b1030
 *   0x1417b4676 sub_1417bd170
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417b42a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b42a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_1) == 12, "");

struct s_1417b42a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_3) == 8, "");

struct s_1417b42a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_2) == 12, "");

struct s_1417b42a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_0) == 16, "");

struct s_1417b42a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_32) == 12, "");

struct s_1417b42a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_33) == 12, "");

struct s_1417b1010_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b42a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_34) == 8, "");

struct s_1417b42a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_35) == 8, "");

struct s_1417b42a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_36) == 12, "");

struct s_1417b42a0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b42a0_37) == 12, "");

// 0x1417b42a0 sub_1417b42a0 (1405 bytes)
// likely: the result (heuristic)
int8_t sub_1417b42a0(struct s_1417b42a0_0 *a1, struct s_1417b42a0_1 *a2, struct s_1417b42a0_2 *a3, struct s_1417b42a0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1417b42a0_32 *v1;
    struct s_1417b42a0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v24, v27, v28, v29, v30, v31, v32, v33,
        v35, v36, v37, v43, v44, v45, v48;
    uint128_t v9, v13, v14, v26, v46;
    struct s_1417b42a0_34 *v18;
    uint64_t v19, v40;
    struct s_1417b42a0_3 *v20, *v21, *v22, *v23, *v39, *v47;
    uint8_t v25;
    struct s_1417b42a0_35 *v34;
    uint32_t v38, v49;
    struct s_1417b42a0_36 *v41;
    struct s_1417b42a0_37 *v42;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1417b42a0_32 *)a7;
    v2 = (struct s_1417b42a0_33 *)a6;
    v3 = a1->f0x8_f32;
    v4 = a1->f0x4_f32;
    v5 = a1->f0x0_f32;
    v6 = as_f32(a8);
    v7 = v4 * v1->f0x4_f32 + v5 * v1->f0x0_f32 + v3 * v1->f0x8_f32;
    v8 = v4 * v2->f0x4_f32 + v5 * v2->f0x0_f32 + v3 * v2->f0x8_f32 + a1->f0xc_f32;
    if (f32_lessgreater(v7, 0.0f)) {
        v9 = (uint128_t)as_u32(v6) ^ 0x80000000;
        v10 = 1.0f / v7;
        v11 = (as_f32((uint32_t)v9) - v8) * v10;
        v12 = (v6 - v8) * v10;
        if (!(v12 > v11)) {
            v13 = (uint128_t)as_u32(v12);
        } else {
            v13 = insert128(v9, as_u32(v11), 0, 32);
            v11 = v12;
        }
        if (as_f32((uint32_t)v13) > 1.0f || !(v11 >= 0.0f)) {
            return 0;
        }
        v14 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
    } else {
        if (as_f32((uint32_t)((uint128_t)as_u32(v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6) {
            return 0;
        }
        v14 = 0;
    }
    v15 = v7 * -2.0f * v8;
    v16 = v6 * v6 - v8 * v8;
    sub_1417bdd50(local_e8, a2, a3, v2);
    sub_1417bdd50(local_f0, a2, a3, v1);
    *(uint32_u *)((uint8_t *)&a7 + 4) = 0;
    v17 = as_f32(as_u32(v7 * v7) ^ 0x80000000);
    *(uint32_u *)&a7 = 0;
    v18 = (struct s_1417b42a0_34 *)sub_1417b1060(local_e8, local_d8, sub_1417b1010(local_f0, local_e0, v14));
    v19 = (uint64_t)a4 + ((int64_t)(int32_t)a5 << 3);
    v20 = (struct s_1417b42a0_3 *)(v19 - 8);
    v21 = a4;
    v22 = v20;
    while ((uint64_t)v21 < v19) {
        sub_1417b1030(v22, &a6, v21);
        sub_1417b1030(v18, &shadow_0, v21);
        if (!(as_f32(shadow_0_4) * as_f32((uint32_t)a6) - as_f32((uint32_t)(a6 >> 32)) * as_f32(shadow_0) > 0.0f)) goto continue_1417b44ec;
        v23 = a4;
        v24 = (v17 * as_f32((uint32_t)v14) + v15) * as_f32((uint32_t)v14) + v16;
        v25 = 0;
        v26 = 0;
        v27 = 0.0f;
        do {
            sub_1417b1030(v20, &a6, v23);
            sub_1417b1030(v18, &local_f8, v23);
            v28 = as_f32(local_f8);
            v29 = as_f32((uint32_t)(a6 >> 32));
            v30 = as_f32((uint32_t)a6);
            v31 = as_f32(local_f4);
            v32 = v28 * v30 + v29 * v31;
            if (v32 >= 0.0f) {
                v33 = v29 * v29 + v30 * v30;
                if (v32 > v33) goto continue_b21;
                sub_1417b1060(v23, &shadow_0, sub_1417b1010(&a6, local_d0, v32 / v33));
                v34 = (struct s_1417b42a0_35 *)sub_1417b1030(&shadow_0, local_c8, v18);
                v35 = v34->f0x4_f32;
                v36 = v34->f0x0_f32;
                v37 = v36 * v36 + v35 * v35;
                if (v37 > v24) goto continue_b21;
                v38 = shadow_0;
                v27 = as_f32(shadow_0_4);
                *(uint32_u *)&a7 = v38;
                *(float_u *)((uint8_t *)&a7 + 4) = v27;
                v26 = v38;
            } else {
                v37 = v28 * v28 + v31 * v31;
                if (v37 > v24) goto continue_b21;
                a7 = v23->f0x0_64;
                v26 = (uint32_t)a7;
                v27 = as_f32((uint32_t)(a7 >> 32));
            }
            v24 = v37;
            v25 = 1;
        continue_b21:
            v39 = (void *)v23 + 8;
            v20 = v23;
            v23 = v39;
        } while ((uint64_t)v23 < v19);
        if (v25 != 0) {
            a2 = (struct s_1417b42a0_1 *)shadow_1;
            goto L_b28;
        }
        v40 = sub_1417bd170(a4, a5, local_e8, local_f0, v17, v15, v16, &a7, a10);
        if ((uint8_t)v40 == 0) {
            return 0;
        }
        v41 = (struct s_1417b42a0_36 *)a9;
        if (v41 == NULL) {
            return 1;
        }
        v42 = (struct s_1417b42a0_37 *)shadow_1;
        v43 = as_f32((uint32_t)(a7 >> 32));
        v44 = as_f32((uint32_t)a7);
        v45 = a1->f0xc_f32;
        v46 = ((uint64_t)as_u32(v44 * v42->f0x4_f32 + v43 * a3->f0x4_f32 - v45 * a1->f0x4_f32) << 32) | as_u32(v44 * v42->f0x0_f32 + v43 * a3->f0x0_f32 - v45 * a1->f0x0_f32);
        local_c0 = as_u32(v44 * v42->f0x8_f32 + v43 * a3->f0x8_f32 - v45 * a1->f0x8_f32);
        goto L_b32;
    continue_1417b44ec:
        v47 = (void *)v21 + 8;
        v22 = v21;
        v21 = v47;
    }
    a7 = v18->f0x0_64;
    v26 = (uint32_t)a7;
    v27 = as_f32((uint32_t)(a7 >> 32));
L_b28:
    v40 = a10;
    if (v40 != 0) {
        *(uint32_u *)v40 = v14;
    }
    v41 = (struct s_1417b42a0_36 *)a9;
    if (v41 == NULL) {
        return 1;
    }
    v48 = a1->f0xc_f32;
    v46 = v_shuffle32x4(insert128(v26, as_u32(as_f32((uint32_t)v26) * a2->f0x0_f32 + v27 * a3->f0x0_f32 - v48 * a1->f0x0_f32), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) * a2->f0x4_f32 + v27 * a3->f0x4_f32 - v48 * a1->f0x4_f32), 0, 32), 0, 4, 1, 5);
    local_c0 = as_u32(as_f32((uint32_t)v26) * a2->f0x8_f32 + v27 * a3->f0x8_f32 - v48 * a1->f0x8_f32);
L_b32:
    v49 = local_c0;
    v41->f0x0_64 = v46;
    v41->f0x8_32 = v49;
    v40 = v49;
    return 1;
}
