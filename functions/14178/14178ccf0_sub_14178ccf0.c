/* sub_14178ccf0 @ 0x14178ccf0
 * 1323 bytes, 64 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178cdaa sub_141771df0
 *   0x14178cdc2 sub_141771df0
 *   0x14178cdd2 sub_141779e20
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178ccf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178ccf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64; /* struct s_14178ccf0_32 * */
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[44];
    uint8_t f0x1ac_8;
    uint8_t _pad_0x1ad[1];
    uint8_t f0x1ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ccf0_0) == 431, "");

struct s_14178ccf0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14178ccf0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ccf0_1) == 41, "");

struct s_14178ccf0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ccf0_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

// 0x14178ccf0 sub_14178ccf0 (1323 bytes)
// likely: the result (heuristic)
int8_t sub_14178ccf0(struct s_14178ccf0_0 *a1, struct s_14178ccf0_1 *a2)
{
    struct s_14178ccf0_32 *v1, *v3, *v10, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v6, v14, v17, v19, v21, v23, v25, v27, v29, v31, v33;
    void *v7, *v8, *v22, *v24, *v26, *v28, *v30, *v32, *v35, *v38, *v41;
    struct s_141771df0_1 *v9;
    float v11, v12, v13;
    bool v16;
    uint64_t v34, v36, v37, v39, v40, v42, v43;
    uint8_t local_48[12];
    uint8_t local_3c[12];
    uint8_t local_30[24];

    v1 = (struct s_14178ccf0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x178_64 == 0) {
        return 0;
    }
    v2 = a1->f0x138_32;
    if (a1->f0x148_32 == v2 || a2->f0x0_32 > v2) {
        return 0;
    }
    if (a1->f0x1ac_8 != 0) {
        v3 = (struct s_14178ccf0_32 *)a2->f0x10_64;
        if (v3 != NULL) {
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            if (v4 == v5) {
                return 1;
            }
            v6 = v3->f0x8_32;
            if (v4 == v6 || v5 == v6) {
                return 1;
            }
            v7 = (void *)a1->f0x158_64;
            v8 = v7 + (uint64_t)v4 * 12;
            v9 = (struct s_141771df0_1 *)sub_141771df0(v8, local_48, v7 + (uint64_t)v6 * 12);
            v10 = (struct s_14178ccf0_32 *)sub_141779e20(sub_141771df0(v8, local_3c, v7 + (uint64_t)v5 * 12), local_30, v9);
            v11 = v10->f0x4_f32;
            v12 = v10->f0x0_f32;
            v13 = v10->f0x8_f32;
            if (!f32_lessgreater(v12 * v12 + v11 * v11 + v13 * v13, 0.0f)) {
                return 1;
            }
        }
    }
    *(uint32_u *)((void *)v1 + (uint64_t)a1->f0x148_32 * 48 + 24) = a2->f0x4_32;
    if (a1->f0x1ae_8 == 0) {
        v14 = 1;
    } else {
        v14 = a2->f0x8_32;
    }
    *(uint32_u *)(a1->f0x170_64 + (uint64_t)a1->f0x148_32 * 48 + 28) = v14;
    *(uint32_u *)(a1->f0x170_64 + (uint64_t)a1->f0x148_32 * 48 + 44) = a2->f0x0_32;
    v15 = (struct s_14178ccf0_32 *)a2->f0x10_64;
    v16 = a2->f0x28_8 != 0;
    if (v15 == NULL) {
        v17 = 0xffffffff;
    } else {
        v17 = v15->f0x0_32;
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)a1->f0x14c_32 * 12) = v17;
    v18 = (struct s_14178ccf0_32 *)a2->f0x10_64;
    if (v18 == NULL) {
        v19 = 0xffffffff;
    } else {
        v19 = *(uint32_u *)((void *)v18 + ((uint64_t)v16 << 2) + 4);
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 1) * 12) = v19;
    v20 = (struct s_14178ccf0_32 *)a2->f0x10_64;
    if (v20 == NULL) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v20 + ((uint64_t)(2 - (uint32_t)v16) << 2));
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 2) * 12) = v21;
    v22 = (void *)a2->f0x18_64;
    if (v22 == NULL) {
        v23 = 0xffffffff;
    } else {
        v23 = *(uint32_u *)v22;
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)a1->f0x14c_32 * 12 + 4) = v23;
    v24 = (void *)a2->f0x18_64;
    if (v24 == NULL) {
        v25 = 0xffffffff;
    } else {
        v25 = *(uint32_u *)(v24 + ((uint64_t)v16 << 2) + 4);
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 1) * 12 + 4) = v25;
    v26 = (void *)a2->f0x18_64;
    if (v26 == NULL) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)(v26 + ((uint64_t)(2 - (uint32_t)v16) << 2));
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 2) * 12 + 4) = v27;
    v28 = (void *)a2->f0x20_64;
    if (v28 == NULL) {
        v29 = 0xffffffff;
    } else {
        v29 = *(uint32_u *)v28;
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)a1->f0x14c_32 * 12 + 8) = v29;
    v30 = (void *)a2->f0x20_64;
    if (v30 == NULL) {
        v31 = 0xffffffff;
    } else {
        v31 = *(uint32_u *)(v30 + ((uint64_t)v16 << 2) + 4);
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 1) * 12 + 8) = v31;
    v32 = (void *)a2->f0x20_64;
    if (v32 == NULL) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)(v32 + ((uint64_t)(2 - (uint32_t)v16) << 2));
    }
    *(uint32_u *)(a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 2) * 12 + 8) = v33;
    if (a2->f0x10_64 != 0) {
        v34 = a1->f0x178_64 + (uint64_t)a1->f0x14c_32 * 12;
        if (*(uint32_u *)v34 >= a1->f0x13c_32) {
            *(uint32_u *)v34 = 0;
        }
        v35 = (void *)a1->f0x178_64;
        if (*(uint32_u *)(v35 + (uint64_t)(a1->f0x14c_32 + 1) * 12) >= a1->f0x13c_32) {
            *(uint32_u *)(v35 + (uint64_t)(a1->f0x14c_32 + 1) * 12) = 0;
        }
        v36 = a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 2) * 12;
        if (*(uint32_u *)v36 >= a1->f0x13c_32) {
            *(uint32_u *)v36 = 0;
        }
    }
    if (a2->f0x18_64 != 0) {
        v37 = a1->f0x178_64 + (uint64_t)a1->f0x14c_32 * 12 + 4;
        if (*(uint32_u *)v37 >= a1->f0x140_32) {
            *(uint32_u *)v37 = 0;
        }
        v38 = (void *)a1->f0x178_64;
        if (*(uint32_u *)(v38 + (uint64_t)(a1->f0x14c_32 + 1) * 12 + 4) >= a1->f0x140_32) {
            *(uint32_u *)(v38 + (uint64_t)(a1->f0x14c_32 + 1) * 12 + 4) = 0;
        }
        v39 = a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 2) * 12 + 4;
        if (*(uint32_u *)v39 >= a1->f0x140_32) {
            *(uint32_u *)v39 = 0;
        }
    }
    if (a2->f0x20_64 != 0) {
        v40 = a1->f0x178_64 + (uint64_t)a1->f0x14c_32 * 12 + 8;
        if (*(uint32_u *)v40 >= a1->f0x144_32) {
            *(uint32_u *)v40 = 0;
        }
        v41 = (void *)a1->f0x178_64;
        if (*(uint32_u *)(v41 + (uint64_t)(a1->f0x14c_32 + 1) * 12 + 8) >= a1->f0x144_32) {
            *(uint32_u *)(v41 + (uint64_t)(a1->f0x14c_32 + 1) * 12 + 8) = 0;
        }
        v42 = a1->f0x178_64 + (uint64_t)(a1->f0x14c_32 + 2) * 12 + 8;
        if (*(uint32_u *)v42 >= a1->f0x144_32) {
            *(uint32_u *)v42 = 0;
        }
    }
    *(uint32_u *)(a1->f0x170_64 + (uint64_t)a1->f0x148_32 * 48 + 12) = a1->f0x14c_32;
    a1->f0x14c_32 = a1->f0x14c_32 + 1;
    *(uint32_u *)(a1->f0x170_64 + (uint64_t)a1->f0x148_32 * 48 + 16) = a1->f0x14c_32;
    v43 = a1->f0x148_32;
    a1->f0x14c_32 = a1->f0x14c_32 + 1;
    *(uint32_u *)(a1->f0x170_64 + v43 * 48 + 20) = a1->f0x14c_32;
    a1->f0x14c_32 = a1->f0x14c_32 + 1;
    a1->f0x148_32 = a1->f0x148_32 + 1;
    return 1;
}
