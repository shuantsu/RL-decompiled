/* sub_1417b1480 @ 0x1417b1480
 * 637 bytes, 22 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b14d1 sub_141771df0
 *   0x1417b166b sub_14177ace0
 *   0x1417b167b sub_14177ad10
 *   0x1417b1699 sub_14177ace0
 *   0x1417b16ae sub_14177ad10
 * structure: 15 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417b1480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b1480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1480_1) == 12, "");

struct s_1417b1480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1480_0) == 12, "");

struct s_1417b1480_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1480_3) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b1480_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1480_32) == 12, "");

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b1480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1480_33) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b1480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1480_34) == 12, "");

// 0x1417b1480 sub_1417b1480 (637 bytes)
// likely: that there is no result (heuristic)
void sub_1417b1480(struct s_1417b1480_0 *a1, struct s_1417b1480_1 *a2, struct s_141771df0_2 *a3, struct s_1417b1480_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v19, v22, v23;
    struct s_1417b1480_32 *v4;
    uint128_t v14, v18;
    bool v16, v17, v20, v21;
    struct s_1417b1480_33 *v24;
    struct s_14177ace0_1 *v25;
    struct s_1417b1480_34 *v26;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];

    sub_141771df0(a5, &local_88, a3);
    v1 = a4->f0x4_f32;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x8_f32;
    v4 = (struct s_1417b1480_32 *)a6;
    v5 = v4->f0x4_f32;
    v6 = v4->f0x0_f32;
    v7 = v4->f0x8_f32;
    v8 = v2 * v2 + v1 * v1 + v3 * v3;
    v9 = v6 * v6 + v5 * v5 + v7 * v7;
    v10 = v6 * as_f32(local_88) + v5 * as_f32(local_84) + v7 * as_f32(local_80);
    v11 = v6 * v2 + v5 * v1 + v7 * v3;
    v12 = v2 * as_f32(local_88) + v1 * as_f32(local_84) + v3 * as_f32(local_80);
    v13 = v9 * v8 - v11 * v11;
    if (!f32_lessgreater(v13, 0.0f)) {
        v14 = 0;
    } else {
        v15 = (v12 * v9 - v10 * v11) / v13;
        v16 = !(v15 >= 0.0f);
        if (v16) {
            v14 = 0;
        } else {
            v17 = !(v15 > 1.0f);
            if (v17) {
                if (v16) {
                    v14 = 0;
                } else if (v17) {
                    v14 = (uint128_t)as_u32(v15);
                } else {
                    v14 = 0;
                }
            } else {
                v14 = 0x3f800000;
            }
        }
    }
    if (!f32_lessgreater(v9, 0.0f)) {
        v18 = 0;
    } else {
        v19 = (as_f32((uint32_t)v14) * v11 - v10) / v9;
        v20 = !(v19 >= 0.0f);
        if (!v20) {
            v21 = !(v19 > 1.0f);
            if (!v21) {
                v22 = (v12 + v11) / v8;
                if (!(v22 >= 0.0f)) {
                    v18 = 0x3f800000;
                    v14 = 0;
                    goto L_b21;
                }
                if (!(v22 > 1.0f)) {
                    v14 = (uint128_t)as_u32(v22);
                    v18 = 0x3f800000;
                    goto L_b12;
                }
                v18 = 0x3f800000;
                v14 = 0x3f800000;
                goto L_b21;
            }
            if (!v20 && v21) {
                v18 = insert128(v14, as_u32(v19), 0, 32);
                goto L_b21;
            }
        }
        v23 = v12 / v8;
        if (!(v23 >= 0.0f)) {
            v18 = 0;
            v14 = 0;
            goto L_b21;
        }
        if (v23 > 1.0f) {
            v18 = 0;
            v14 = 0x3f800000;
            goto L_b21;
        }
        v14 = (uint128_t)as_u32(v23);
        v18 = 0;
    L_b12:
        if (!(as_f32((uint32_t)v14) >= 0.0f)) {
            v14 = 0;
        } else if (as_f32((uint32_t)v14) > 1.0f) {
            v14 = 0;
        }
    }
L_b21:
    v24 = (struct s_1417b1480_33 *)sub_14177ad10(a3, local_78, sub_14177ace0(a4, &local_88, v14));
    a1->f0x0_64 = v24->f0x0_64;
    a1->f0x8_32 = v24->f0x8_32;
    v25 = (struct s_14177ace0_1 *)sub_14177ace0(v4, local_78, v18);
    v26 = (struct s_1417b1480_34 *)sub_14177ad10(a5, &local_88, v25);
    a2->f0x0_64 = v26->f0x0_64;
    a2->f0x8_32 = v26->f0x8_32;
    return;
}
