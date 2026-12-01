/* sub_140285e20 @ 0x140285e20
 * 633 bytes, 35 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6460, unwind sub_1419b64a0
 * calls:
 *   0x140285e7a (indirect)
 *   0x140285e94 (indirect)
 *   0x140285f31 sub_140279ee0
 *   0x140285f6f sub_1402c4250
 *   0x14028601b sub_1402c4290
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140285e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140285e20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285e20_2) == 12, "");

struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x20_32, f0x28_64, f0x30_8, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_32 */

struct s_140279ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279ee0_16; /* likely: accessed elsewhere (types.h) */

struct s_140285e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140285e20_32) == 56, "");

// 0x140285e20 sub_140285e20 (633 bytes)
// likely: that there is no result (heuristic)
void sub_140285e20(struct class_141a611b8 *a1, void *a2, struct s_140285e20_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6;
    uint32_t v5, v15, v22, v26;
    float v7, v8, v9, v10, v11, v12;
    struct s_140279ee0_0 *v13;
    struct s_140279ee0_16 *v14;
    int32_t v16, v17, v18, v20;
    uint64_t v19, v23, v25, v27, v28;
    struct s_140285e20_32 *v21;
    void *v24;
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    a1->f0x68_32 = a1->f0x68_32 + 1;
    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 16);
    v3 = *(uint128_u *)(a2 + 32);
    v4 = *(uint128_u *)(a2 + 48);
    v5 = a3->f0x8_32;
    v6 = VCALL(a3, 12)(a3) /* likely */;
    VCALL(a3, 1)(a3, a2, local_d8, local_c8) /* likely */;
    v7 = *(float_u *)local_d8;
    if (a1->f0x40_f32 > v7) {
        a1->f0x40_f32 = v7;
    }
    v8 = *(float_u *)local_c8;
    if (v8 > a1->f0x50_f32) {
        a1->f0x50_f32 = v8;
    }
    v9 = *(float_u *)&local_d8[4];
    if (a1->f0x44_f32 > v9) {
        a1->f0x44_f32 = v9;
    }
    v10 = *(float_u *)&local_c8[4];
    if (v10 > a1->f0x54_f32) {
        a1->f0x54_f32 = v10;
    }
    v11 = *(float_u *)&local_d8[8];
    if (a1->f0x48_f32 > v11) {
        a1->f0x48_f32 = v11;
    }
    v12 = *(float_u *)&local_c8[8];
    if (v12 > a1->f0x58_f32) {
        a1->f0x58_f32 = v12;
    }
    v13 = (struct s_140279ee0_0 *)a1->f0x60_64;
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        local_b8 = *(uint128_u *)local_d8;
        local_a8 = *(uint128_u *)local_c8;
        v14 = (struct s_140279ee0_16 *)sub_140279ee0(v13, &local_b8, (int64_t)(int32_t)a1->f0x1c_32);
    }
    v15 = a1->f0x1c_32;
    v16 = a1->f0x20_32;
    if (v15 != (uint32_t)v16) {
        v17 = v15;
    } else {
        if (v15 != 0) {
            v18 = v15 << 1;
        } else {
            v18 = 1;
        }
        if (v16 >= v18) {
            v17 = v15;
        } else {
            if (v18 == 0) {
                v19 = 0;
            } else {
                v19 = sub_1402c4250((int64_t)v18 * 96, 16) /* likely */;
            }
            v20 = a1->f0x1c_32;
            *(uint32_u *)local_e8 = 0;
            if (v20 < 1) {
                v17 = v20;
            } else {
                v21 = (struct s_140285e20_32 *)(v19 + 32);
                v22 = 0;
                v23 = v20;
                do {
                    v24 = (void *)v21 - 32;
                    *(ptr_u *)local_e8 = v24;
                    if ((uint64_t)v21 != 32) {
                        v25 = a1->f0x28_64 + (0xffffffffffffffe0 - v19) + (uint64_t)v21;
                        *(uint128_u *)v24 = *(uint128_u *)v25;
                        *(uint128_u *)((void *)v21 - 16) = *(uint128_u *)(v25 + 16);
                        *(uint128_u *)v21 = *(uint128_u *)(v25 + 32);
                        *(uint128_u *)((void *)v21 + 16) = *(uint128_u *)(v25 + 48);
                        v21->f0x20_64 = *(uint64_u *)(v25 + 64);
                        v21->f0x28_32 = *(uint32_u *)(v25 + 72);
                        v21->f0x2c_32 = *(uint32_u *)(v25 + 76);
                        v21->f0x30_64 = *(uint64_u *)(v25 + 80);
                    }
                    v26 = v22 + 1;
                    *(uint32_u *)local_e8 = v26;
                    v21 = (void *)v21 + 96;
                    v22 = v26;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v17 = a1->f0x1c_32;
            }
            v27 = a1->f0x28_64;
            if (v27 != 0) {
                if (a1->f0x30_8 != 0) {
                    sub_1402c4290(v27);
                }
                v17 = a1->f0x1c_32;
            }
            a1->f0x30_8 = 1;
            a1->f0x28_64 = v19;
            a1->f0x20_32 = v18;
        }
    }
    v28 = (int64_t)v17 * 96 + a1->f0x28_64;
    *(uint64_u *)local_e8 = v28;
    if (v28 != 0) {
        *(uint128_u *)v28 = v1;
        *(uint128_u *)(v28 + 16) = v2;
        *(uint128_u *)(v28 + 32) = v3;
        *(uint128_u *)(v28 + 48) = v4;
        *(ptr_u *)(v28 + 64) = a3;
        *(uint32_u *)(v28 + 72) = v5;
        *(uint32_u *)(v28 + 76) = v6;
        *(ptr_u *)(v28 + 80) = v14;
    }
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    return;
}
