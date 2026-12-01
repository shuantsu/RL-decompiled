/* sub_141114ac0 @ 0x141114ac0
 * 920 bytes, 49 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114ae9 sub_14110e0d0
 *   0x141114af5 sub_14110e060
 *   0x141114cd0 sub_141113a70
 *   0x141114d27 sub_141113a70
 * tail calls:
 *   sub_14110e090
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141114ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141114ac0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114ac0_3) == 104, "");

struct s_141114ac0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114ac0_0) == 40, "");

struct s_141114ac0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114ac0_2) == 260, "");

struct s_141114ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114ac0_32) == 14, "");

struct s_141114ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[30];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114ac0_33) == 48, "");

struct s_141114ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[30];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114ac0_34) == 48, "");

// 0x141114ac0 sub_141114ac0 (920 bytes)
// likely: that there is no result (heuristic)
void sub_141114ac0(struct s_141114ac0_0 *a1, void *a2, struct s_141114ac0_2 *a3, struct s_141114ac0_3 *a4)
{
    int32_t v1, v4, v6, v7, v11, v20, v38, v40, v41;
    float v2, v10, v17, v19, v21, v22, v23, v30, v37;
    void *v3, *v9, *v29, *v36;
    uint64_t v5, v39;
    struct s_141114ac0_3 *v8;
    bool v12;
    uint32_t v13, v16, v18, v24, v25, v27, v28, v31, v33, v34, v35;
    struct s_141114ac0_32 *v14;
    uint16_t v15;
    struct s_141114ac0_33 *v26;
    struct s_141114ac0_34 *v32;

    sub_14110e0d0(a4);
    sub_14110e060(a4, a1->f0x1c_32);
    v1 = a4->f0x64_32;
    v2 = a1->f0x10_f32;
    if (v1 < 1) {
        sub_14110e090(a4); return;
    }
    v3 = (void *)a4 + 64;
    v4 = v1;
    v5 = 0;
    v6 = a1->f0x14_32;
    v7 = 0;
    v8 = a4;
    v9 = v3;
    do {
        v10 = a1->f0x0_f32;
        v11 = f32_to_i32_trunc(v10);
        if (v11 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)), v10)) {
            v12 = (int32_t)as_u32(v10) < 0;
            v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v11 - ((uint32_t)(((uint8_t)v12 << 1) | v12) & 1))));
        }
        v13 = a1->f0x24_32;
        if (v13 != 0) {
            v14 = a2 + v13;
        } else {
            v14 = NULL;
        }
        v15 = v14->f0xc_16;
        if (v4 == 1) {
            v16 = 0;
        } else if (v4 == 2 || v4 != 6 || v15 != 6) {
            v16 = (int32_t)v5 % v15;
        } else if ((uint32_t)v5 != 5) {
            if ((int32_t)v5 < 3) {
                v16 = v5;
            } else {
                v16 = v5 + 1;
            }
        } else {
            v16 = 3;
        }
        if (v6 < 1) goto continue_b45;
        v17 = 0.0f;
        v18 = 0xffffffff;
        v19 = 0.0f;
        v20 = 0;
        do {
            v21 = 1.0f / v2 * v17;
            v22 = (a1->f0x4_f32 - a1->f0x0_f32) * v21 + a1->f0x0_f32;
            v23 = (a1->f0xc_f32 - a1->f0x8_f32) * v21 + a1->f0x8_f32;
            v24 = f32_to_i32_trunc(v22);
            if (v18 != v24) {
                v25 = a1->f0x24_32;
                if (v25 != 0) {
                    v26 = a2 + v25;
                } else {
                    v26 = NULL;
                }
                v27 = v26->f0xc_16 * (v24 >> 6) + v16;
                if (v27 != a3->f0x100_32) {
                    v28 = v26->f0x2c_32;
                    if (v28 != 0) {
                        v29 = a2 + v28;
                    } else {
                        v29 = NULL;
                    }
                    sub_141113a70(v29 + v27 * 35, a3);
                    a3->f0x100_32 = v27;
                }
                v30 = *(float_u *)((void *)a3 + ((uint64_t)(v24 & 0x3f) << 2));
            } else {
                v30 = v19;
            }
            v31 = a1->f0x24_32;
            if (v31 != 0) {
                v32 = a2 + v31;
            } else {
                v32 = NULL;
            }
            v33 = v24 + 1;
            v34 = (v33 >> 6) * v32->f0xc_16 + v16;
            if (v34 != a3->f0x100_32) {
                v35 = v32->f0x2c_32;
                if (v35 != 0) {
                    v36 = a2 + v35;
                } else {
                    v36 = NULL;
                }
                sub_141113a70(v36 + v34 * 35, a3);
                a3->f0x100_32 = v34;
            }
            v37 = v22 - v10;
            v19 = *(float_u *)((void *)a3 + ((uint64_t)(v33 & 0x3f) << 2));
            if (!(v37 >= 1.0f)) goto continue_b43;
            v37 = v37 + -1.0f;
            if (v37 >= 1.0f) {
                v37 = v37 + -1.0f;
            }
        continue_b43:
            v38 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v38 + 1;
            v39 = v8->f0x0_64 + ((int64_t)v38 << 2);
            *(float_u *)v39 = ((v19 - v30) * v37 + v30) * v23 + *(float_u *)v39;
            v40 = a1->f0x14_32;
            v20 = v20 + 1;
            v17 = v17 + 1.0f;
            v18 = v33;
            v10 = v22 - v37;
        } while (v20 < v40);
        v5 = (uint32_t)v7;
        v3 = v9;
        v6 = v40;
    continue_b45:
        v7 = (uint32_t)v5 + 1;
        v41 = a4->f0x64_32;
        v3 = v3 + 4;
        v4 = v41;
        v5 = (uint32_t)v7;
        v8 = (void *)v8 + 8;
        v9 = v3;
    } while (v7 < v4);
    sub_14110e090(a4); return;
}
