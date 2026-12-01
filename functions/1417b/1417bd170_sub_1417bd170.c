/* sub_1417bd170 @ 0x1417bd170
 * 980 bytes, 38 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bd21b sub_1417b1030
 *   0x1417bd34c sub_1417b1030
 *   0x1417bd492 sub_1417b1010
 *   0x1417bd4a2 sub_1417b1060
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bd170(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd170_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd170_3) == 8, "");

struct s_1417b1030_2; /* likely: accessed elsewhere (types.h) */

struct s_1417bd170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd170_0) == 8, "");

struct s_1417bd170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd170_32) == 8, "");

struct s_1417b1010_1; /* likely: accessed elsewhere (types.h) */

// 0x1417bd170 sub_1417bd170 (980 bytes)
// likely: the result (heuristic)
int8_t sub_1417bd170(struct s_1417bd170_0 *a1, int32_t a2, struct s_1417b1030_2 *a3, struct s_1417bd170_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1417bd170_32 *v1;
    uint64_t v2;
    void *v3, *v38;
    float v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36;
    uint8_t v5;
    struct s_1417bd170_0 *v6, *v37;
    uint32_t v21, v35;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_1417bd170_32 *)(uint64_t)a2;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3);
    if ((uint64_t)a1 >= v2) {
        return 0;
    }
    v3 = (void *)a8;
    v4 = 1.0f;
    v5 = 0;
    v6 = (struct s_1417bd170_0 *)(v2 - 8);
    do {
        sub_1417b1030(a1, &local_e8, a3);
        v7 = a4->f0x0_f32;
        v8 = a4->f0x4_f32;
        v9 = as_f32(local_e4);
        v10 = as_f32(local_e8);
        v11 = v7 * v10;
        v12 = v8 * v9;
        v13 = as_f32(a5) - (v7 * v7 + v8 * v8);
        v14 = as_f32(a7) - (v10 * v10 + v9 * v9);
        v15 = v11 + v11 + (v12 + v12) + as_f32(a6);
        v16 = v15 * v15 - v13 * 4.0f * v14;
        if (v16 >= 0.0f) {
            if (v15 >= 0.0f) {
                v17 = 1.0f;
            } else {
                v17 = -1.0f;
            }
            v18 = v15 * -0.5f - f32_sqrt(v16) * v17 * 0.5f;
            v19 = v18 / v13;
            v20 = v14 / v18;
            if (!(v20 >= v19)) {
                v21 = as_u32(v20);
                v20 = v19;
                v19 = as_f32(v21);
            }
            if (!(v19 >= 0.0f) || v19 > v4) {
                if (!(v20 >= 0.0f) || v20 > v4) goto L_b16;
                v19 = v20;
            }
            v5 = 1;
            if (v3 == NULL) {
                v4 = v19;
            } else {
                *(uint64_u *)v3 = a1->f0x0_64;
                v4 = v19;
            }
        }
    L_b16:
        sub_1417b1030(v6, &shadow_0, a1, /*out rax*/ &v1);
        v22 = as_f32(shadow_0);
        v23 = as_f32(shadow_0_4);
        v24 = v22 * a4->f0x0_f32 + v23 * a4->f0x4_f32;
        v25 = v22 * v10 + v23 * v9;
        v26 = v22 * v22 + v23 * v23;
        v27 = v24 * v24 + v26 * v13;
        v28 = v26 * v15 - (v25 + v25) * v24;
        v29 = v25 * v25 + v26 * v14;
        v30 = v28 * v28 - v27 * 4.0f * v29;
        if (!(v30 >= 0.0f)) goto continue_b31;
        if (v28 >= 0.0f) {
            v31 = 1.0f;
        } else {
            v31 = -1.0f;
        }
        v32 = v28 * -0.5f - f32_sqrt(v30) * v31 * 0.5f;
        v33 = v32 / v27;
        v34 = v29 / v32;
        if (!(v34 >= v33)) {
            v35 = as_u32(v34);
            v34 = v33;
            v33 = as_f32(v35);
        }
        if (!(v33 >= 0.0f) || v33 > v4) {
            if (!(v34 >= 0.0f) || v34 > v4) goto continue_b31;
            v33 = v34;
        }
        v36 = v24 * v33 - v25;
        if (!(v36 >= 0.0f) || v36 > v26) goto continue_b31;
        v5 = 1;
        if (v3 == NULL) {
            v4 = v33;
        } else {
            v1 = (struct s_1417bd170_32 *)sub_1417b1060(a1, local_d8, sub_1417b1010(&shadow_0, local_e0, v36 / v26));
            *(uint64_u *)v3 = v1->f0x0_64;
            v4 = v33;
        }
    continue_b31:
        v37 = (void *)a1 + 8;
        v6 = a1;
        a1 = v37;
    } while ((uint64_t)a1 < v2);
    if (v5 != 0) {
        v38 = (void *)a9;
        if (v38 != NULL) {
            *(float_u *)v38 = v4;
        }
        return 1;
    }
    return 0;
}
