/* class_141c950b0::class_141c950b0 (2) @ 0x14074f530
 * name: class_141c950b0::class_141c950b0 (2) (vtable); C name class_141c950b0__ctor_2
 * 1680 bytes, 63 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cccd0, unwind sub_1419ccce0, unwind sub_1419cccf0
 * calls:
 *   0x14074f5c4 class_141b5f140::class_141b5f140
 *   0x14074f5de class_141b5f140::class_141b5f140
 *   0x14074f64c sub_1404a9d80
 *   0x14074f88e sub_14074dfa0
 *   0x14074f8c5 sub_14074e190
 *   0x14074f8e0 sub_140324820
 *   0x14074f8f5 sub_140324820
 *   0x14074f905 sub_1417096b8
 *   0x14074f98b sub_14033cb60
 *   0x14074f996 sub_14033e710
 *   0x14074fa11 sub_1403488b0
 *   0x14074fa34 sub_14033cb60
 *   0x14074fa3e sub_14033e710
 *   0x14074fa9c sub_1403488b0
 *   0x14074fab6 sub_140324820
 *   0x14074facc sub_140324820
 *   0x14074fadd sub_1417096b8
 *   0x14074fafd sub_140337730
 *   0x14074fb1d sub_140337760
 *   0x14074fb33 sub_140337730
 *   0x14074fb5a sub_140337760
 *   0x14074fb6c sub_14033eb60
 *   0x14074fb7e sub_14054abe0
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141c94c90 g_141c94c90 stored
 *   0x141c95060 g_141c95060 stored
 *   0x141c95088 g_141c95088 stored
 *   0x141c950b0 g_141c950b0 stored
 *   0x141c95108 g_141c95108 stored
 *   0x1422c3e34 g_1422c3e34 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f69f4 g_1424f69f4 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141c950b0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c950b0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0xb0_64, f0x108_32, f0x110_64, f0x120_32, f0x120_64, … (29 in all) */

struct class_141b5f140; /* likely: a class, its layout is in types.h */

struct s_14074f530_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f530_32) == 80, "");

struct s_14074f530_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f530_33) == 32, "");

struct s_14074f530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f530_34) == 1108, "");

struct s_14074f530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074f530_35) == 1108, "");

// 0x14074f530 class_141c950b0__ctor_2 (1680 bytes)
// likely: the result (heuristic)
struct class_141c950b0 *class_141c950b0__ctor_2(struct class_141c950b0 *this, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v7, v10, v13, v15, v45, v47;
    struct s_14074f530_32 *v2, *v5, *v11, *v16;
    bool v3;
    struct s_14074f530_33 *v4, *v19, *v42;
    uint64_t v6, v8, v12, v14, v17, v18, v32, v43, v44;
    void *v9, *v30, *v31;
    int32_t v20;
    float v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct class_141b5f140 *v46, *v48;
    uint8_t local_d8[4];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint32_t local_b0;
    uint64_t local_a8;

    local_a8 = (uint64_t)this;
    v1 = *(uint32_u *)&g_1422c3e34;
    this->vt = (void *)&g_141c94c90;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = v1;
    this->f0x1c_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = this->f0x40_32 & 0xfffffffe;
    this->f0x48_64 = 0;
    this->vt = (void *)&g_141c950b0;
    this->f0x20_64 = (uint64_t)&g_141c95108;
    this->f0x50_64 = a2;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0x58_64);
    this->f0x58_64 = (uint64_t)&g_141c95060;
    class_141b5f140__ctor((struct class_141b5f140 *)&this->f0xb0_64);
    this->f0xb0_64 = (uint64_t)&g_141c95088;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0x3f800000;
    this->f0x134_64 = 0;
    this->f0x13c_64 = 0x3f800000;
    this->f0x144_64 = 0;
    this->f0x14c_32 = 0x3f800000;
    v2 = *(ptr_u *)a4;
    v3 = v2 != NULL;
    if (v3) {
        v4 = (void *)v2 + 64;
    } else {
        v4 = *(ptr_u *)a3;
    }
    sub_1404a9d80((void *)this + 8, v4);
    if (v3) {
        this->f0x120_32 = *(uint32_u *)(*(uint64_u *)a4 + 24);
        this->f0x124_32 = *(uint32_u *)(*(uint64_u *)a4 + 28);
        this->f0x128_32 = *(uint32_u *)(*(uint64_u *)a4 + 32);
        this->f0x130_32 = *(uint32_u *)(*(uint64_u *)a4 + 36);
        this->f0x134_32 = *(uint32_u *)(*(uint64_u *)a4 + 40);
        this->f0x138_32 = *(uint32_u *)(*(uint64_u *)a4 + 44);
        this->f0x140_32 = *(uint32_u *)(*(uint64_u *)a4 + 48);
        this->f0x144_32 = *(uint32_u *)(*(uint64_u *)a4 + 52);
        this->f0x148_32 = *(uint32_u *)(*(uint64_u *)a4 + 56);
        v5 = *(ptr_u *)a4;
        sub_14033cb60((void *)this + 88, 2);
        v6 = sub_14033e710((void *)this + 88, v5->f0x0_32);
        if (v5->f0x0_32 != 0) {
            *(uint8_t *)&local_d8[3] = 0;
            v7 = 0;
            do {
                v8 = v5->f0x8_64 + (int64_t)(int32_t)v7 * 10;
                *(uint8_t *)&local_d8[2] = *(uint8_t *)(v8 + 1);
                *(uint8_t *)&local_d8[1] = *(uint8_t *)(v8 + 2);
                *(uint8_t *)local_d8 = *(uint8_t *)(v8 + 3);
                v9 = (void *)(v6 + ((uint64_t)v7 << 3));
                *(uint32_u *)v9 = *(uint32_u *)local_d8;
                *(uint8_t *)&local_d8[2] = *(uint8_t *)(v8 + 4);
                *(uint8_t *)&local_d8[1] = *(uint8_t *)(v8 + 5);
                *(uint8_t *)local_d8 = *(uint8_t *)(v8 + 6);
                *(uint32_u *)(v9 + 4) = *(uint32_u *)local_d8;
                v10 = v7 + 1;
                v7 = v10;
            } while (v7 < v5->f0x0_32);
        }
        sub_1403488b0((void *)this + 88);
        if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x800) != 0) {
            v11 = *(ptr_u *)a4;
            sub_14033cb60((void *)this + 176, 2);
            v12 = sub_14033e710((void *)this + 176, v11->f0x0_32);
            if (v11->f0x0_32 != 0) {
                *(uint8_t *)&local_d8[3] = 0;
                v13 = 0;
                do {
                    v14 = v11->f0x8_64 + (int64_t)(int32_t)v13 * 10;
                    *(uint8_t *)&local_d8[2] = *(uint8_t *)(v14 + 7);
                    *(uint8_t *)&local_d8[1] = *(uint8_t *)(v14 + 8);
                    *(uint8_t *)local_d8 = *(uint8_t *)(v14 + 9);
                    *(uint32_u *)(v12 + ((uint64_t)v13 << 2)) = *(uint32_u *)local_d8;
                    v15 = v13 + 1;
                    v13 = v15;
                } while (v13 < v11->f0x0_32);
            }
            sub_1403488b0((void *)this + 176);
        }
        v16 = *(ptr_u *)a4;
        if (v16 != NULL) {
            v16->f0x48_64 = 0;
            v17 = v16->f0x40_64;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                v16->f0x40_64 = 0;
            }
            v16->f0x10_64 = 0;
            v18 = v16->f0x8_64;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                v16->f0x8_64 = 0;
            }
            sub_14038f780();
        }
        *(uint64_u *)a4 = 0;
    } else {
        *(uint128_u *)local_d0 = 0;
        *(uint128_u *)local_c0 = 0;
        v19 = *(ptr_u *)a3;
        v20 = v19->f0x18_32;
        v21 = *(float_u *)&local_c0[12];
        v22 = *(float_u *)&local_c0[8];
        v23 = *(float_u *)&local_c0[4];
        v24 = *(float_u *)local_c0;
        v25 = *(float_u *)&local_d0[12];
        v26 = *(float_u *)&local_d0[8];
        v27 = *(float_u *)&local_d0[4];
        v28 = *(float_u *)local_d0;
        if (v20 < 1) {
            v29 = 0.0f;
        } else {
            v30 = (void *)v19->f0x10_64;
            v31 = v30 + 16;
            v29 = 0.0f;
            v32 = (uint32_t)v20;
            do {
                v33 = *(float_u *)v30;
                if (!(v28 > v33)) {
                    v28 = f32_min_x86(v33, 16.0f);
                }
                v34 = *(float_u *)(v30 + 4);
                if (!(v27 > v34)) {
                    v27 = f32_min_x86(v34, 16.0f);
                }
                v35 = *(float_u *)(v30 + 8);
                if (!(v26 > v35)) {
                    v26 = f32_min_x86(v35, 16.0f);
                }
                v36 = *(float_u *)(v31 - 4);
                if (!(v25 > v36)) {
                    v25 = f32_min_x86(v36, 16.0f);
                }
                v37 = *(float_u *)v31;
                if (!(v24 > v37)) {
                    v24 = f32_min_x86(v37, 16.0f);
                }
                v38 = *(float_u *)(v31 + 4);
                if (!(v23 > v38)) {
                    v23 = f32_min_x86(v38, 16.0f);
                }
                v39 = *(float_u *)(v31 + 8);
                if (!(v22 > v39)) {
                    v22 = f32_min_x86(v39, 16.0f);
                }
                v40 = *(float_u *)(v31 + 12);
                if (!(v21 > v40)) {
                    v21 = f32_min_x86(v40, 16.0f);
                }
                v41 = *(float_u *)(v31 + 16);
                if (!(v29 > v41)) {
                    v29 = f32_min_x86(v41, 16.0f);
                }
                v30 = v30 + 40;
                v31 = v31 + 40;
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        this->f0x120_f32 = v28;
        *(float_u *)local_d0 = 1.0f / f32_max_x86(v28, 1e-5f);
        this->f0x124_f32 = v27;
        *(float_u *)&local_d0[4] = 1.0f / f32_max_x86(v27, 1e-5f);
        this->f0x128_f32 = v26;
        *(float_u *)&local_d0[8] = 1.0f / f32_max_x86(v26, 1e-5f);
        this->f0x130_f32 = v25;
        *(float_u *)&local_d0[12] = 1.0f / f32_max_x86(v25, 1e-5f);
        this->f0x134_f32 = v24;
        *(float_u *)local_c0 = 1.0f / f32_max_x86(v24, 1e-5f);
        this->f0x138_f32 = v23;
        *(float_u *)&local_c0[4] = 1.0f / f32_max_x86(v23, 1e-5f);
        this->f0x140_f32 = v22;
        *(float_u *)&local_c0[8] = 1.0f / f32_max_x86(v22, 1e-5f);
        this->f0x144_f32 = v21;
        *(float_u *)&local_c0[12] = 1.0f / f32_max_x86(v21, 1e-5f);
        this->f0x148_f32 = v29;
        local_b0 = as_u32(1.0f / f32_max_x86(v29, 1e-5f));
        sub_14074dfa0(this, (void *)this + 88, v19, local_d0, 2, 0);
        if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x800) != 0) {
            sub_14074e190(this, (void *)this + 176, *(uint64_u *)a3, local_d0, 1, 2);
        }
        v42 = *(ptr_u *)a3;
        if (v42 != NULL) {
            v42->f0x18_64 = 0;
            v43 = v42->f0x10_64;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                v42->f0x10_64 = 0;
            }
            v42->f0x8_64 = 0;
            v44 = v42->f0x0_64;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                v42->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        *(uint64_u *)a3 = 0;
    }
    if (this->f0x110_64 != 0) {
        return this;
    }
    if (this->f0x18_32 == 0) {
        v45 = (uint32_t)sub_140337730((void *)this + 176);
        this->f0x108_32 = v45;
        if (v45 != 0) {
            sub_140337760((void *)this + 176, (void *)this + 272, *(uint32_u *)&g_1424f69f4 == 0);
        }
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v46 = (void *)this + 88;
            sub_14033eb60(v46);
        }
    } else {
        v47 = (uint32_t)sub_140337730((void *)this + 88);
        this->f0x108_32 = v47;
        if (v47 != 0) {
            sub_140337760((void *)this + 88, (void *)this + 272, 1);
        }
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v48 = (void *)this + 176;
            sub_14033eb60(v48);
        }
    }
    if (this->f0x108_32 != 0) {
        sub_14054abe0((void *)this + 32);
    }
    return this;
}
