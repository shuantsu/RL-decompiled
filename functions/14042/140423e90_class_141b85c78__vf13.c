/* class_141b85c78::vf13 @ 0x140423e90
 * name: class_141b85c78::vf13 (vtable); C name class_141b85c78__vf13
 * 1492 bytes, 61 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140423edc sub_140a9d7d0
 *   0x140423eee sub_140a8fdf0
 *   0x140423efc sub_1405778a0
 *   0x140423f4c (indirect)
 *   0x140423fa9 sub_1405778a0
 *   0x140423ffb (indirect)
 *   0x14042400f sub_140a90500
 *   0x140424044 sub_1405778a0
 *   0x140424096 (indirect)
 *   0x1404240c7 sub_1405778a0
 *   0x140424114 (indirect)
 *   0x140424127 sub_14041a910
 *   0x14042417e sub_14041a910
 *   0x1404241e8 (indirect)
 *   0x1404241fb sub_1405778a0
 *   0x140424254 (indirect)
 *   0x140424273 sub_14041aa90
 *   0x140424284 sub_1405778a0
 *   0x1404242d2 (indirect)
 *   0x140424324 sub_1405778a0
 *   0x14042437b (indirect)
 *   0x1404243b4 sub_1405778a0
 *   0x14042440f (indirect)
 *   0x140424438 (indirect)
 * structure: 28 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3f38 g_1422c3f38 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142506988 g_142506988 read 8
 * class: class_141b85c78 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141b85c78 vtable_141b85c78 [code]
 * interface:
 *   signature: i64@rax class_141b85c78__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140423e90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140423e90_34 * */
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[8];
    uint32_t f0x500_32;
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_3) == 1288, "");

struct s_140423e90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_2) == 144, "");

struct class_141b85c78; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x1ca_16, f0x1cc_16, f0x1ce_16, f0x1d0_16, f0x1d2_16, f0x1d4_16, f0x1d6_16, f0x1d8_16, f0x1da_16, f0x1dc_16, f0x1de_16, f0x1e0_16, f0x1e2_16, f0x1e4_16, … (26 in all) */

struct s_140423e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64; /* struct s_140423e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_32) == 1664, "");

struct s_140423e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_33) == 504, "");

struct s_140423e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_34) == 337, "");

struct s_140423e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64; /* struct s_140423e90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_35) == 1664, "");

struct s_140423e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140423e90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_36) == 288, "");

struct s_140423e90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423e90_37) == 48, "");

// 0x140423e90 class_141b85c78__vf13 (1492 bytes)
// likely: the result (heuristic)
uint64_t class_141b85c78__vf13(struct class_141b85c78 *this, int32_t a2, struct s_140423e90_2 *a3, struct s_140423e90_3 *a4)
{
    uint16_t v1, v6, v9, v13;
    uint32_t v2, v7, v10, v14, v18, v22, v34, v35, v39, v41, v42, v47;
    void *v3, *v8, *v11, *v15, *v19, *v20, *v23, *v26, *v27, *v30, *v33, *v38, *v40, *v46, *v48;
    struct s_140423e90_33 *v4;
    float v5;
    uint64_t v12, v16, v24, v28, v29, v45;
    uint8_t v17, v21;
    bool v25;
    uint128_t v31, v32;
    int32_t v36, v37, v43, v44;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140a9d7d0((void *)this + 410, a3, this, 0, 1);
    sub_140a8fdf0(a4, local_98, a3, 0);
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v1 = this->f0x1ce_16;
    v2 = v1 > 63 ? 64 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 134)(v3, this->f0x60_64, this->f0x1ca_16, this->f0x1cc_16, v2, local_98, 0xffffffff) /* likely */;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1656);
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x8c_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x1f4_32));
    shadow_2 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x88_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x1f0_32)));
    shadow_2_4 = as_u32(v5);
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v6 = this->f0x1ec_16;
    v7 = v6 > 7 ? 8 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 134)(v8, this->f0x60_64, this->f0x1e8_16, this->f0x1ea_16, v7, &shadow_2, 0xffffffff) /* likely */;
    }
    sub_140a90500(a4, &shadow_0, 0);
    if (this->f0x1f2_16 != 0) {
        *(uint32_u *)shadow_3 = v_sitof32x4((uint128_t)shadow_0);
        *(uint32_u *)&shadow_3[4] = v_sitof32x4((uint128_t)shadow_0_4);
        if ((this->f0x20_8 & 1) == 0) {
            sub_1405778a0(this);
        }
        v9 = this->f0x1f2_16;
        v10 = v9 > 7 ? 8 : (uint32_t)v9;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 134)(v11, this->f0x60_64, this->f0x1ee_16, this->f0x1f0_16, v10, shadow_3, 0xffffffff) /* likely */;
        }
    }
    v12 = a4->f0x4f0_64;
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v13 = this->f0x1f8_16;
    v14 = v13 > 3 ? 4 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 134)(v15, this->f0x60_64, this->f0x1f4_16, this->f0x1f6_16, v14, ((v12 == 0 ? (uint64_t)a4 + 1256 : 0) | v12) + ((int64_t)a2 << 2), 0xffffffff) /* likely */;
    }
    *(uint64_u *)shadow_3 = 0;
    if (*(uint32_u *)&g_1424f69b4 == 0) {
        v16 = sub_14041a910();
        v17 = a4->f0x504_32;
        if (a4->f0x500_32 != 0 || (v17 & 0x20) == 0 || *(uint8_t *)(a4->f0x0_64 + 336) != 3) {
            v18 = 0;
        } else {
            v18 = 1;
        }
        v19 = *(ptr_u *)&g_142506988;
        if ((v17 & 4) == 0) {
            if (v18 == 0) {
                v20 = v19 + 672;
            } else {
                v20 = v19 + 704;
            }
        } else {
            v20 = v19 + 768;
        }
    } else {
        v16 = sub_14041a910();
        v21 = a4->f0x504_32;
        if (a4->f0x500_32 != 0 || (v21 & 0x20) == 0 || *(uint8_t *)(a4->f0x0_64 + 336) != 3) {
            v22 = 0;
        } else {
            v22 = 1;
        }
        v23 = *(ptr_u *)&g_142506988;
        if ((v21 & 4) == 0) {
            if (v22 == 0) {
                v20 = v23 + 384;
            } else {
                v20 = v23 + 416;
            }
        } else {
            v20 = v23 + 480;
        }
    }
    v24 = *(uint64_u *)v20;
    v25 = v24 == 0;
    if (!v25) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 199)(v26, v24) /* likely */;
    }
    *(uint64_u *)shadow_3 = v24;
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    if (this->f0x1d2_16 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 107)(v27, this->f0x60_64, this->f0x1d0_16, this->f0x1d4_16, v16, v24, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v28 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1656) + 280) + 40);
    v29 = sub_14041aa90();
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    if (this->f0x1d8_16 != 0) {
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 107)(v30, this->f0x60_64, this->f0x1d6_16, this->f0x1da_16, v29, v28, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v31 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_0)) * *(float_u *)&g_1422c3f38), 0, 32);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 4, 4);
    v33 = (void *)this + 288;
    v34 = 0;
    do {
        local_a8 = v_fmul32x4(*(uint128_u *)(v33 - 8), v32);
        if ((this->f0x20_8 & 1) == 0) {
            sub_1405778a0(this);
        }
        v35 = v34 >> 1 << 4;
        v36 = this->f0x1e6_16 - v35;
        v37 = v36 > 15 ? 16 : v36;
        if (v37 >= 1) {
            v38 = *(ptr_u *)&g_1424f43b0;
            VCALL(v38, 134)(v38, this->f0x60_64, this->f0x1e2_16, this->f0x1e4_16 + v35, v37, &local_a8, 0xffffffff) /* likely */;
        }
        v39 = v34 + 2;
        v33 = v33 + 16;
        v34 = v39;
    } while (v34 < 4);
    v40 = (void *)this + 320;
    v41 = 0;
    do {
        local_a8 = v_fmul32x4(*(uint128_u *)(v40 - 8), v32);
        if ((this->f0x20_8 & 1) == 0) {
            sub_1405778a0(this);
        }
        v42 = v41 >> 1 << 4;
        v43 = this->f0x1e0_16 - v42;
        v44 = v43 > 15 ? 16 : v43;
        if (v44 < 1) {
            v45 = v42;
        } else {
            v46 = *(ptr_u *)&g_1424f43b0;
            v45 = VCALL(v46, 134)(v46, this->f0x60_64, this->f0x1dc_16, this->f0x1de_16 + v42, v44, &local_a8, 0xffffffff) /* likely */;
        }
        v47 = v41 + 2;
        v40 = v40 + 16;
        v41 = v47;
    } while (v41 < 12);
    if (!v25) {
        v48 = *(ptr_u *)&g_1424f43b0;
        v45 = VCALL(v48, 225)(v48, v24) /* likely */;
    }
    return v45;
}
