/* sub_1411164a0 @ 0x1411164a0
 * 895 bytes, 55 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * structure: 27 ifs, 0 switches, 6 loops, 5 gotos, 5 labels
 * interface:
 *   signature: void sub_1411164a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411164a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[332];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t _pad_0x150[8];
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[4];
            union { uint32_t f0x160_32; float f0x160_f32; };
            union { uint32_t f0x164_32; float f0x164_f32; };
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[4];
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[304];
            union { uint32_t f0x2ac_32; float f0x2ac_f32; };
            uint8_t _pad_0x2b0[8];
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[4];
            union { uint32_t f0x2c0_32; float f0x2c0_f32; };
            union { uint32_t f0x2c4_32; float f0x2c4_f32; };
            uint32_t f0x2c8_32;
            uint32_t f0x2cc_32;
            uint8_t _pad_0x2d0[4];
            uint32_t f0x2d4_32;
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[304];
            union { uint32_t f0x40c_32; float f0x40c_f32; };
            uint8_t _pad_0x410[8];
            uint32_t f0x418_32;
            uint8_t _pad_0x41c[4];
            union { uint32_t f0x420_32; float f0x420_f32; };
            union { uint32_t f0x424_32; float f0x424_f32; };
            uint32_t f0x428_32;
            uint32_t f0x42c_32;
            uint8_t _pad_0x430[4];
            uint32_t f0x434_32;
            uint32_t f0x438_32;
            uint8_t _pad_0x43c[16];
            uint32_t f0x44c_32;
            uint64_t f0x450_64;
            uint64_t f0x458_64; /* pointer */
            uint8_t _pad_0x460[8];
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[16];
            union { uint32_t f0x47c_32; float f0x47c_f32; };
            uint32_t f0x480_32;
            uint8_t _pad_0x484[4];
            union { uint32_t f0x488_32; float f0x488_f32; };
            union { uint32_t f0x48c_32; float f0x48c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1108];
            uint32_t f0x454_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411164a0_0) == 1168, "");

struct s_1411164a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[24];
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[316];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[24];
    uint32_t f0x2d4_32;
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[316];
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[24];
    uint32_t f0x434_32;
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411164a0_1) == 1084, "");

struct s_1411164a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411164a0_32) == 88, "");

struct s_1411164a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411164a0_33) == 4, "");

// 0x1411164a0 sub_1411164a0 (895 bytes)
// likely: that there is no result (heuristic)
void sub_1411164a0(struct s_1411164a0_0 *a1, struct s_1411164a0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v17, v23, v29, v31, v33, v35, v37, v39;
    uint64_t v2, v6, v7, v15, v22, v28;
    struct s_1411164a0_32 *v5;
    struct s_1411164a0_33 *v8;
    uint128_t v9;
    void *v11, *v14, *v18, *v21, *v24, *v27, *v30, *v34, *v38;
    int32_t v12, v19, v25;
    int64_t v13, v20, v26, v32, v36, v40;
    float v16;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x454_32;
    if (v1 != 0) {
        v2 = v1 + a1->f0x458_64;
    } else {
        v2 = 0;
    }
    v3 = (uint32_t)*(uint16_u *)v2 - 1;
    a1->f0x468_32 = v3;
    v4 = a1->f0x44c_32;
    if (v4 != 0) {
        v5 = (struct s_1411164a0_32 *)(v4 + a1->f0x458_64);
    } else {
        v5 = NULL;
    }
    v6 = v5->f0x54_32;
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = v6 + ((uint64_t)(v3 * 3) << 2);
    v7 = *(uint64_u *)shadow_0;
    a1->f0x450_64 = v7;
    if ((uint32_t)(v7 >> 32) != 0) {
        v8 = (struct s_1411164a0_33 *)((v7 >> 32) + a1->f0x458_64);
    } else {
        v8 = NULL;
    }
    v9 = v_sitof32x4((uint128_t)v8->f0x2_16);
    a1->f0x48c_f32 = a1->f0x488_f32 - a1->f0x47c_f32;
    a1->f0x480_32 = v9;
    if (a1->f0x158_32 == 1) {
        v10 = a1->f0x178_32;
        v11 = (void *)a2 + 376;
        v12 = 0;
        v13 = 0;
        for (;;) {
            if (*(uint32_u *)v11 != v10) goto continue_141116579;
            if (v12 == -1) {
                v14 = (void *)a1 + 372;
                break;
            }
            v15 = (int64_t)v12 * 352 + (uint64_t)a2;
            a1->f0x168_32 = *(uint32_u *)(v15 + 360);
            *(uint32_u *)(v15 + 364) = a1->f0x16c_32;
            a1->f0x174_32 = 1;
            goto L_b15;
        continue_141116579:
            v13 = v13 + 1;
            if (v13 >= 3) {
                v14 = (void *)a1 + 372;
                break;
            }
            v11 = v11 + 352;
            v12 = v12 + 1;
        }
        v16 = a1->f0x160_f32 - a1->f0x164_f32;
        *(uint32_u *)v14 = 2;
        a1->f0x14c_f32 = v16;
    }
L_b15:
    if (a1->f0x2b8_32 == 1) {
        v17 = a1->f0x2d8_32;
        v18 = (void *)a2 + 376;
        v19 = 0;
        v20 = 0;
        for (;;) {
            if (*(uint32_u *)v18 != v17) goto continue_1411165da;
            if (v19 == -1) {
                v21 = (void *)a1 + 724;
                break;
            }
            v22 = (int64_t)v19 * 352 + (uint64_t)a2;
            a1->f0x2c8_32 = *(uint32_u *)(v22 + 360);
            *(uint32_u *)(v22 + 364) = a1->f0x2cc_32;
            a1->f0x2d4_32 = 1;
            goto L_b21;
        continue_1411165da:
            v20 = v20 + 1;
            if (v20 >= 3) {
                v21 = (void *)a1 + 724;
                break;
            }
            v18 = v18 + 352;
            v19 = v19 + 1;
        }
        *(uint32_u *)v21 = 2;
        a1->f0x2ac_f32 = a1->f0x2c0_f32 - a1->f0x2c4_f32;
    }
L_b21:
    if (a1->f0x418_32 == 1) {
        v23 = a1->f0x438_32;
        v24 = (void *)a2 + 376;
        v25 = 0;
        v26 = 0;
        for (;;) {
            if (*(uint32_u *)v24 != v23) goto continue_14111663b;
            if (v25 == -1) {
                v27 = (void *)a1 + 1076;
                break;
            }
            v28 = (int64_t)v25 * 352 + (uint64_t)a2;
            a1->f0x428_32 = *(uint32_u *)(v28 + 360);
            *(uint32_u *)(v28 + 364) = a1->f0x42c_32;
            a1->f0x434_32 = 1;
            goto L_b27;
        continue_14111663b:
            v26 = v26 + 1;
            if (v26 >= 3) {
                v27 = (void *)a1 + 1076;
                break;
            }
            v24 = v24 + 352;
            v25 = v25 + 1;
        }
        *(uint32_u *)v27 = 2;
        a1->f0x40c_f32 = a1->f0x420_f32 - a1->f0x424_f32;
    }
L_b27:
    if (a2->f0x158_32 == 1) {
        v29 = a2->f0x178_32;
        v30 = (void *)a1 + 376;
        v31 = 0;
        v32 = 0;
        for (;;) {
            if (*(uint32_u *)v30 == v29) {
                if (v31 != -1) goto L_b40;
                break;
            }
            v32 = v32 + 1;
            if (v32 >= 3) break;
            v30 = v30 + 352;
            v31 = v31 + 1;
        }
        a2->f0x174_32 = 3;
    }
L_b40:
    if (a2->f0x2b8_32 == 1) {
        v33 = a2->f0x2d8_32;
        v34 = (void *)a1 + 376;
        v35 = 0;
        v36 = 0;
        for (;;) {
            if (*(uint32_u *)v34 == v33) {
                if (v35 != -1) goto L_b47;
                break;
            }
            v36 = v36 + 1;
            if (v36 >= 3) break;
            v34 = v34 + 352;
            v35 = v35 + 1;
        }
        a2->f0x2d4_32 = 3;
    }
L_b47:
    if (a2->f0x418_32 != 1) {
        return;
    }
    v37 = a2->f0x438_32;
    v38 = (void *)a1 + 376;
    v39 = 0;
    v40 = 0;
    while (*(uint32_u *)v38 != v37) {
        v40 = v40 + 1;
        if (v40 >= 3) {
            a2->f0x434_32 = 3;
            return;
        }
        v38 = v38 + 352;
        v39 = v39 + 1;
    }
    if (v39 == -1) {
        a2->f0x434_32 = 3;
    }
    return;
}
