/* sub_1402aafb0 @ 0x1402aafb0
 * 812 bytes, 76 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ab216 sub_1402c4250
 *   0x1402ab27a sub_1402c4290
 * structure: 34 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402aafb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402aafb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aafb0_1) == 48, "");

struct s_1402aafb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402aafb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aafb0_0) == 16, "");

struct s_1402aafb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aafb0_32) == 25, "");

// 0x1402aafb0 sub_1402aafb0 (812 bytes)
// likely: that there is no result (heuristic)
void sub_1402aafb0(struct s_1402aafb0_0 *a1, struct s_1402aafb0_1 *a2, uint32_t a3, uint32_t a4)
{
    float v1, v2, v3, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t v4, v7, v10, v21, v33, v34;
    struct s_1402aafb0_32 *v20;
    int32_t v22, v24, v25, v27;
    uint32_t v23;
    uint64_t v26, v28, v29, v30, v31, v32;
    uint8_t local_b8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a2->f0x0_f32;
    *(uint64_u *)local_b8 = 0x5d5e0b6b5d5e0b6b;
    *(uint64_u *)&local_b8[8] = 0x5d5e0b6b;
    if (!(1e18f > v1)) {
        v2 = as_f32((uint32_t)*(uint128_u *)local_b8);
    } else {
        *(float_u *)local_b8 = v1;
        v2 = v1;
    }
    v3 = a2->f0x4_f32;
    if (!(1e18f > v3)) {
        v4 = *(uint128_u *)local_b8;
        v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5));
    } else {
        *(float_u *)&local_b8[4] = v3;
        v5 = v3;
    }
    v6 = a2->f0x8_f32;
    if (!(1e18f > v6)) {
        v7 = *(uint128_u *)local_b8;
        v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6));
    } else {
        *(float_u *)&local_b8[8] = v6;
        v8 = v6;
    }
    v9 = a2->f0xc_f32;
    if (!(0.0f > v9)) {
        v10 = *(uint128_u *)local_b8;
        v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7));
    } else {
        *(float_u *)&local_b8[12] = v9;
        v11 = v9;
    }
    if (!(v1 > -1e18f)) {
        v1 = -1e18f;
    }
    if (!(v3 > -1e18f)) {
        v3 = -1e18f;
    }
    if (!(v6 > -1e18f)) {
        v6 = -1e18f;
    }
    if (!(v9 > 0.0f)) {
        v9 = 0.0f;
    }
    v12 = a2->f0x10_f32;
    if (v2 > v12) {
        *(float_u *)local_b8 = v12;
        v2 = v12;
    }
    v13 = a2->f0x14_f32;
    if (v5 > v13) {
        *(float_u *)&local_b8[4] = v13;
        v5 = v13;
    }
    v14 = a2->f0x18_f32;
    if (v8 > v14) {
        *(float_u *)&local_b8[8] = v14;
        v8 = v14;
    }
    v15 = a2->f0x1c_f32;
    if (v11 > v15) {
        *(float_u *)&local_b8[12] = v15;
        v11 = v15;
    }
    if (v12 > v1) {
        v1 = v12;
    }
    if (v13 > v3) {
        v3 = v13;
    }
    if (v14 > v6) {
        v6 = v14;
    }
    if (v15 > v9) {
        v9 = v15;
    }
    v16 = a2->f0x20_f32;
    if (v2 > v16) {
        *(float_u *)local_b8 = v16;
    }
    v17 = a2->f0x24_f32;
    if (v5 > v17) {
        *(float_u *)&local_b8[4] = v17;
    }
    v18 = a2->f0x28_f32;
    if (v8 > v18) {
        *(float_u *)&local_b8[8] = v18;
    }
    v19 = a2->f0x2c_f32;
    if (v11 > v19) {
        *(float_u *)&local_b8[12] = v19;
    }
    if (v16 > v1) {
        v1 = v16;
    }
    if (v17 > v3) {
        v3 = v17;
    }
    if (v18 > v6) {
        v6 = v18;
    }
    if (v19 > v9) {
        v9 = v19;
    }
    v20 = (struct s_1402aafb0_32 *)a1->f0x8_64;
    v21 = *(uint128_u *)local_b8;
    *(float_u *)local_98 = v1;
    v22 = v20->f0x8_32;
    v23 = v20->f0x4_32;
    *(float_u *)&local_98[4] = v3;
    *(float_u *)&local_98[12] = v9;
    *(float_u *)&local_98[8] = v6;
    *(uint32_u *)local_88 = 0xffffffff;
    *(uint32_u *)&local_88[4] = a3;
    *(uint32_u *)&local_88[8] = a4;
    if (v23 != (uint32_t)v22) {
        v24 = v23;
    } else {
        if (v23 != 0) {
            v25 = v23 << 1;
        } else {
            v25 = 1;
        }
        if (v22 >= v25) {
            v24 = v23;
        } else {
            if (v25 == 0) {
                v26 = 0;
            } else {
                v26 = sub_1402c4250((int64_t)v25 << 6, 16) /* likely */;
            }
            v27 = v20->f0x4_32;
            if (v27 < 1) {
                v24 = v27;
            } else {
                v28 = v26;
                v29 = v27;
                do {
                    if (v28 != 0) {
                        v30 = v20->f0x10_64 - v26 + v28;
                        *(uint128_u *)v28 = *(uint128_u *)v30;
                        *(uint128_u *)(v28 + 16) = *(uint128_u *)(v30 + 16);
                        *(uint128_u *)(v28 + 32) = *(uint128_u *)(v30 + 32);
                        *(uint128_u *)(v28 + 48) = *(uint128_u *)(v30 + 48);
                    }
                    v28 = v28 + 64;
                    v29 = v29 - 1;
                } while (v29 != 0);
                v24 = v20->f0x4_32;
            }
            v31 = v20->f0x10_64;
            if (v31 != 0) {
                if (v20->f0x18_8 != 0) {
                    sub_1402c4290(v31);
                }
                v24 = v20->f0x4_32;
            }
            v20->f0x10_64 = v26;
            v20->f0x18_8 = 1;
            v20->f0x8_32 = v25;
        }
    }
    v32 = ((int64_t)v24 << 6) + v20->f0x10_64;
    if (v32 != 0) {
        v33 = *(uint128_u *)local_98;
        v34 = *(uint128_u *)local_88;
        *(uint128_u *)v32 = v21;
        *(uint128_u *)(v32 + 16) = v33;
        *(uint128_u *)(v32 + 32) = v34;
        *(uint128_u *)(v32 + 48) = __undef128();
    }
    v20->f0x4_32 = v20->f0x4_32 + 1;
    return;
}
