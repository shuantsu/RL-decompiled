/* sub_1402ab2e0 @ 0x1402ab2e0
 * 828 bytes, 65 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ab58d sub_1402c4250
 *   0x1402ab5d7 sub_1402c4290
 * structure: 31 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402ab2e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ab2e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab2e0_1) == 44, "");

struct s_1402ab2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402ab2e0_33 * */
    uint64_t f0x10_64; /* struct s_1402ab2e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab2e0_0) == 24, "");

struct s_1402ab2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab2e0_32) == 60, "");

struct s_1402ab2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab2e0_33) == 25, "");

// 0x1402ab2e0 sub_1402ab2e0 (828 bytes)
// likely: that there is no result (heuristic)
void sub_1402ab2e0(struct s_1402ab2e0_0 *a1, struct s_1402ab2e0_1 *a2, uint32_t a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20;
    struct s_1402ab2e0_32 *v13;
    struct s_1402ab2e0_33 *v14;
    int32_t v21, v23, v24, v26;
    uint32_t v22;
    uint64_t v25, v27, v28, v29, v30;
    uint8_t local_78[16];

    v1 = a2->f0x0_f32;
    if (!(1e18f > v1)) {
        v2 = 1e18f;
    } else {
        v2 = v1;
    }
    v3 = a2->f0x4_f32;
    if (!(1e18f > v3)) {
        v4 = 1e18f;
    } else {
        v4 = v3;
    }
    v5 = a2->f0x8_f32;
    if (!(1e18f > v5)) {
        v6 = 1e18f;
    } else {
        v6 = v5;
    }
    if (!(v1 > -1e18f)) {
        v1 = -1e18f;
    }
    if (!(v3 > -1e18f)) {
        v3 = -1e18f;
    }
    if (!(v5 > -1e18f)) {
        v5 = -1e18f;
    }
    v7 = a2->f0x10_f32;
    if (v2 > v7) {
        v2 = v7;
    }
    v8 = a2->f0x14_f32;
    if (v4 > v8) {
        v4 = v8;
    }
    v9 = a2->f0x18_f32;
    if (v6 > v9) {
        v6 = v9;
    }
    if (v7 > v1) {
        v1 = v7;
    }
    if (v8 > v3) {
        v3 = v8;
    }
    if (v9 > v5) {
        v5 = v9;
    }
    v10 = a2->f0x20_f32;
    if (v2 > v10) {
        v2 = v10;
    }
    v11 = a2->f0x24_f32;
    if (v4 > v11) {
        v4 = v11;
    }
    v12 = a2->f0x28_f32;
    if (v6 > v12) {
        v6 = v12;
    }
    if (!(v10 > v1)) {
        v10 = v1;
    } else {
        v1 = v10;
    }
    if (v11 > v3) {
        v3 = v11;
    }
    if (v12 > v5) {
        v5 = v12;
    }
    if (0.002f > v1 - v2) {
        v10 = v10 + 0.001f;
        v2 = v2 + -0.001f;
    }
    if (0.002f > v3 - v4) {
        v3 = v3 + 0.001f;
        v4 = v4 + -0.001f;
    }
    if (0.002f > v5 - v6) {
        v5 = v5 + 0.001f;
        v6 = v6 + -0.001f;
    }
    v13 = (struct s_1402ab2e0_32 *)a1->f0x10_64;
    v14 = (struct s_1402ab2e0_33 *)a1->f0x8_64;
    v15 = v13->f0x30_f32;
    v16 = v13->f0x10_f32;
    v17 = v13->f0x14_f32;
    v18 = v13->f0x18_f32;
    v19 = v13->f0x34_f32;
    v20 = v13->f0x38_f32;
    v21 = v14->f0x8_32;
    *(uint32_u *)&local_78[12] = (a3 << 21) | a4;
    *(uint16_u *)local_78 = (uint16_t)f32_to_i32_trunc((v2 - v16) * v15) & 0xfffe;
    *(uint16_u *)&local_78[2] = (uint16_t)f32_to_i32_trunc((v4 - v17) * v19) & 0xfffe;
    *(uint16_u *)&local_78[4] = (uint16_t)f32_to_i32_trunc((v6 - v18) * v20) & 0xfffe;
    *(uint16_u *)&local_78[6] = (uint16_t)f32_to_i32_trunc((v10 - v16) * v15 + 1.0f) | 1;
    *(uint16_u *)&local_78[8] = (uint16_t)f32_to_i32_trunc((v3 - v17) * v19 + 1.0f) | 1;
    *(uint16_u *)&local_78[10] = (uint16_t)f32_to_i32_trunc((v5 - v18) * v20 + 1.0f) | 1;
    v22 = v14->f0x4_32;
    if (v22 != (uint32_t)v21) {
        v23 = v22;
    } else {
        if (v22 != 0) {
            v24 = v22 << 1;
        } else {
            v24 = 1;
        }
        if (v21 >= v24) {
            v23 = v22;
        } else {
            if (v24 == 0) {
                v25 = 0;
            } else {
                v25 = sub_1402c4250((int64_t)v24 << 4, 16) /* likely */;
            }
            v26 = v14->f0x4_32;
            if (v26 < 1) {
                v23 = v26;
            } else {
                v27 = v25;
                v28 = v26;
                do {
                    if (v27 != 0) {
                        *(uint128_u *)v27 = *(uint128_u *)(v14->f0x10_64 - v25 + v27);
                    }
                    v27 = v27 + 16;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v23 = v14->f0x4_32;
            }
            v29 = v14->f0x10_64;
            if (v29 != 0) {
                if (v14->f0x18_8 != 0) {
                    sub_1402c4290(v29);
                }
                v23 = v14->f0x4_32;
            }
            v14->f0x10_64 = v25;
            v14->f0x18_8 = 1;
            v14->f0x8_32 = v24;
        }
    }
    v30 = ((int64_t)v23 << 4) + v14->f0x10_64;
    if (v30 != 0) {
        *(uint128_u *)v30 = *(uint128_u *)local_78;
    }
    v14->f0x4_32 = v14->f0x4_32 + 1;
    return;
}
