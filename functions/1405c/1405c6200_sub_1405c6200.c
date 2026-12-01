/* sub_1405c6200 @ 0x1405c6200
 * 3119 bytes, 81 blocks, 653 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c628b sub_14045cdb0
 *   0x1405c62a6 sub_14045cf20
 *   0x1405c62ae sub_14041a810
 *   0x1405c62bf sub_1405778a0
 *   0x1405c6323 (indirect)
 *   0x1405c63c3 sub_1405778a0
 *   0x1405c6418 (indirect)
 *   0x1405c6436 sub_140a9d7d0
 *   0x1405c647c sub_1405778a0
 *   0x1405c64c9 (indirect)
 *   0x1405c64dd sub_14041a810
 *   0x1405c64ee sub_1405778a0
 *   0x1405c6542 (indirect)
 *   0x1405c65ce sub_140550340
 *   0x1405c65db atexit
 *   0x1405c6602 sub_1405778a0
 *   0x1405c6656 (indirect)
 *   0x1405c66e4 sub_1405778a0
 *   0x1405c6737 (indirect)
 *   0x1405c67a0 sqrt (import)
 *   0x1405c67bf sub_1405778a0
 *   0x1405c680c (indirect)
 *   0x1405c684a sub_1405778a0
 *   0x1405c6894 (indirect)
 *   0x1405c68bc sub_14041a810
 *   0x1405c68cd sub_1405778a0
 *   0x1405c6921 (indirect)
 *   0x1405c6930 sub_1405778a0
 *   0x1405c694a sub_1405a6ec0
 *   0x1405c695a (indirect)
 *   0x1405c696a (indirect)
 *   0x1405c69eb sub_1405778a0
 *   0x1405c6a3a (indirect)
 *   0x1405c6a96 sub_1405778a0
 *   0x1405c6ae5 (indirect)
 *   0x1405c6b0b sub_140579ab0
 *   0x1405c6b73 sub_1405778a0
 *   0x1405c6b8a sub_1404302a0
 *   0x1405c6c00 sub_140a74970
 *   0x1405c6c7e sub_1405778a0
 *   0x1405c6ccd (indirect)
 *   0x1405c6d32 sub_140a74970
 *   0x1405c6d77 sub_140a8f4a0
 *   0x1405c6d92 sub_140a8f450
 *   0x1405c6df8 (indirect)
 * structure: 38 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x141b87520 g_141b87520 stored
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1424f39b0 g_1424f39b0 write|arg 8
 *   0x1424f39c0 g_1424f39c0 write 16
 *   0x1424f39d0 g_1424f39d0 read|write 1,4
 *   0x1424f39d8 g_1424f39d8 read|write 8
 *   0x1424f39e0 g_1424f39e0 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69d8 g_1424f69d8 read 4
 *   0x1424f8060 g_1424f8060 write 4
 *   0x1424f8064 g_1424f8064 write 4
 *   0x1424f8068 g_1424f8068 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   (4 more)
 * class: class_141c2a990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405c6200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c6200_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_3) == 298, "");

struct s_1405c6200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1405c6200_39 * */
    uint8_t _pad_0x18[80];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1212];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_1) == 1360, "");

struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x14_32, f0x40_32, f0x48_32, f0x4c_32, f0x50_32, f0x58_32, f0x5c_32, f0x78_32, f0x100_32, f0x104_32, f0x10c_32, f0x110_32 */

struct s_1405c6200_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[63];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[272];
            uint16_t f0x178_16;
            uint16_t f0x17a_16;
            uint16_t f0x17c_16;
            uint8_t _pad_0x17e[2];
            uint16_t f0x180_16;
            uint16_t f0x182_16;
            uint16_t f0x184_16;
            uint16_t f0x186_16;
            uint16_t f0x188_16;
            uint16_t f0x18a_16;
            uint16_t f0x18c_16;
            uint16_t f0x18e_16;
            uint16_t f0x190_16;
            uint16_t f0x192_16;
            uint16_t f0x194_16;
            uint16_t f0x196_16;
            uint16_t f0x198_16;
            uint16_t f0x19a_16;
            uint16_t f0x19c_16;
            uint16_t f0x19e_16;
            uint16_t f0x1a0_16;
            uint16_t f0x1a2_16;
            uint16_t f0x1a4_16;
            uint16_t f0x1a6_16;
            uint16_t f0x1a8_16;
            uint8_t _pad_0x1aa[72];
            uint16_t f0x1f2_16;
            uint16_t f0x1f4_16;
            uint16_t f0x1f6_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_32) == 504, "");

struct s_1405c6200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_33) == 936, "");

struct s_1405c6200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64; /* struct s_1405c6200_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_34) == 1640, "");

struct s_1405c6200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1405c6200_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_35) == 288, "");

struct s_1405c6200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_1405c6200_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_36) == 1616, "");

struct s_1405c6200_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_37) == 48, "");

struct s_1405c6200_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_38) == 1608, "");

struct s_1405c6200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[44];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_39) == 132, "");

struct s_1405c6200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6200_40) == 248, "");

// 0x1405c6200 sub_1405c6200 (3119 bytes)
// likely: that there is no result (heuristic)
void sub_1405c6200(struct class_141c2a990 *this, struct s_1405c6200_1 *a2, void *a3, struct s_1405c6200_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v8, v9, v13, v17, v24, v27, v28, v29, v30, v31, v34, v44, v49, v55, v57, v58, v61,
        v66, v72, v78, v79;
    struct s_1405c6200_32 *v3;
    uint64_t v4, v5, v6, v19, v20, v23, v25, v51, v52;
    void *v7, *v14, *v18, *v21, *v26, *v35, *v45, *v50, *v53, *v54, *v56, *v62, *v67, *v73, *v81;
    float v10, v11, v15, v36, v37, v38, v39, v46, v47, v59, v63, v64, v68, v69, v70;
    uint16_t v12, v16, v33, v43, v48, v60, v65, v71;
    struct s_1405c6200_35 *v22;
    uint8_t v32;
    uint128_t v40, v41, v42, v74, v75, v76, v77;
    struct s_1405c6200_39 *v80;
    uint32_t local_e8;
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_58[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_142505fec;
    shadow_0 = v1;
    v2 = *(uint32_u *)&g_142505ff0;
    shadow_3 = *(uint32_u *)&g_142505ff8;
    local_e8 = *(uint32_u *)&g_142505ffc;
    shadow_1 = v1 >> 1;
    shadow_2 = v2 >> 1;
    v3 = (struct s_1405c6200_32 *)a5;
    sub_14045cdb0((void *)v3 + 280, v3, (void *)a2 + 456);
    sub_14045cf20((void *)v3 + 292, v3, this->f0x14_32, this->f0x78_32);
    v4 = *(uint64_u *)a3;
    v5 = sub_14041a810();
    if ((v3->f0x20_8 & 1) == 0) {
        sub_1405778a0(v3);
    }
    v6 = v3->f0x60_64;
    if (v3->f0x19a_16 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 107)(v7, v6, v3->f0x198_16, v3->f0x19c_16, v5, v4, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        v6 = v3->f0x60_64;
    }
    v8 = a2->f0x84_32;
    v9 = a2->f0x80_32;
    v10 = (float)(int64_t)(uint64_t)v2;
    v11 = (float)(int64_t)(uint64_t)shadow_0;
    local_d8 = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) + 1.0f) / v11);
    *(float_u *)local_d4 = (as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) + 1.0f) / v10;
    *(float_u *)&local_d4[4] = (as_f32((uint32_t)v_sitof32x4((uint128_t)(v9 - 1 + a2->f0x88_32))) - 1.0f) / v11;
    local_cc = as_u32((as_f32((uint32_t)v_sitof32x4((uint128_t)(v8 - 1 + a2->f0x8c_32))) - 1.0f) / v10);
    if ((v3->f0x20_8 & 1) == 0) {
        sub_1405778a0(v3);
        v6 = v3->f0x60_64;
    }
    v12 = v3->f0x1a2_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, v6, v3->f0x19e_16, v3->f0x1a0_16, v13, &local_d8, 0xffffffff) /* likely */;
    }
    sub_140a9d7d0((void *)v3 + 322, a2, v3, 0, 0);
    v15 = this->f0x40_f32;
    local_d8 = as_u32(v15 * this->f0x48_f32);
    *(float_u *)local_d4 = v15 * this->f0x4c_f32;
    *(float_u *)&local_d4[4] = v15 * this->f0x50_f32;
    local_cc = this->f0x58_32;
    if ((v3->f0x20_8 & 1) == 0) {
        sub_1405778a0(v3);
    }
    v16 = v3->f0x17c_16;
    v17 = v16 > 15 ? 16 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 134)(v18, v3->f0x60_64, v3->f0x178_16, v3->f0x17a_16, v17, &local_d8, 0xffffffff) /* likely */;
    }
    v19 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 928);
    v20 = sub_14041a810();
    if ((v3->f0x20_8 & 1) == 0) {
        sub_1405778a0(v3);
    }
    if (v3->f0x182_16 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 107)(v21, v3->f0x60_64, v3->f0x180_16, v3->f0x184_16, v20, v19, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (v3->f0x1f4_16 != 0) {
        v22 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1632);
        if (v22 == NULL) {
            this->f0x104_32 = (uint32_t)(uint64_t)v22;
            v22 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1608);
        }
        v23 = *(uint64_u *)(v22->f0x118_64 + 40);
        v24 = *(uint32_u *)&g_1424f39e0;
        if (((uint8_t)v24 & 1) == 0) {
            *(uint32_u *)&g_1424f39e0 = v24 | 1;
            *(uint128_u *)&g_1424f39c0 = 0;
            *(uint32_u *)&g_1424f39d0 = *(uint32_u *)&g_1424f39d0 & 0xfffffffe;
            *(ptr_u *)&g_1424f39b0 = (void *)&g_141b87520;
            *(uint64_u *)&g_1424f39d8 = 0;
            sub_140550340(&g_1424f39b0);
            atexit(sub_141a04010);
        }
        if ((*(uint8_t *)&g_1424f39d0 & 1) == 0) {
            for (;;) {
            }
        }
        v25 = *(uint64_u *)&g_1424f39d8;
        if ((v3->f0x20_8 & 1) == 0) {
            sub_1405778a0(v3);
        }
        if (v3->f0x1f4_16 != 0) {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 107)(v26, v3->f0x60_64, v3->f0x1f2_16, v3->f0x1f6_16, v25, v23, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    local_b8 = u128(0x3f1e1f1d2e081a06, 0x132b3f14302b3b08);
    *(uint64_u *)local_a8 = 0x38243f31243e222c;
    *(uint64_u *)&local_a8[8] = 0x43a360a3f291e23;
    v27 = (*(uint32_u *)&g_1424f8068 + 1) & 0xf;
    *(uint32_u *)&g_1424f8068 = v27;
    v28 = v27 << 1;
    v29 = *(int8_t *)(local_58 + v28 - 96);
    *(uint32_u *)&g_1424f8060 = v29;
    v30 = *(int8_t *)(local_58 + (v28 + 1) - 96);
    *(uint32_u *)&g_1424f8064 = v30;
    local_d8 = as_u32((float)(int64_t)(uint64_t)v29);
    *(float_u *)local_d4 = (float)(int64_t)(uint64_t)v30;
    *(uint32_u *)&local_d4[4] = 0;
    local_cc = this->f0x104_32;
    v31 = v3->f0x20_32;
    if (((uint8_t)v31 & 1) != 0) {
        v32 = v31;
    } else {
        sub_1405778a0(v3);
        v32 = v3->f0x20_32;
    }
    v33 = v3->f0x18a_16;
    v34 = v33 > 15 ? 16 : (uint32_t)v33;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 134)(v35, v3->f0x60_64, v3->f0x186_16, v3->f0x188_16, v34, &local_d8, 0xffffffff) /* likely */;
        v32 = v3->f0x20_32;
    }
    v36 = f32_max_x86(1e-6f, this->f0x100_f32);
    v37 = 0.22f / v36;
    v38 = this->f0x110_f32;
    v39 = 1.0f / (v38 / (v38 + v37));
    local_d8 = as_u32(v37);
    *(float_u *)local_d4 = v39;
    v40 = insert128(0x3f800000, as_u32(v39 * v37 / v36), 0, 32);
    v41 = v_fconvert32to64x2((uint64_t)v40);
    if (0.0 > as_f64((uint64_t)v41)) {
        v42 = sqrt(v41, v41, v40) /* likely */;
    } else {
        v42 = v_fsqrt64x2(v41);
    }
    *(float_u *)&local_d4[4] = (float)as_f64((uint64_t)v42) - v37;
    local_cc = as_u32(v36);
    if ((v32 & 1) == 0) {
        sub_1405778a0(v3);
        v32 = v3->f0x20_32;
    }
    v43 = v3->f0x190_16;
    v44 = v43 > 15 ? 16 : (uint32_t)v43;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_1424f43b0;
        VCALL(v45, 134)(v45, v3->f0x60_64, v3->f0x18c_16, v3->f0x18e_16, v44, &local_d8, 0xffffffff) /* likely */;
        v32 = v3->f0x20_32;
    }
    v46 = this->f0x10c_f32;
    if (!(0.0f > v46)) {
        v47 = f32_min_x86(v46, 1.0f);
    } else {
        v47 = 0.0f;
    }
    local_d8 = as_u32(v47);
    *(uint64_u *)local_d4 = 0;
    local_cc = 0;
    if ((v32 & 1) == 0) {
        sub_1405778a0(v3);
    }
    v48 = v3->f0x196_16;
    v49 = v48 > 15 ? 16 : (uint32_t)v48;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1424f43b0;
        VCALL(v50, 134)(v50, v3->f0x60_64, v3->f0x192_16, v3->f0x194_16, v49, &local_d8, 0xffffffff) /* likely */;
    }
    if (this->f0x5c_32 == 2 && *(uint32_u *)&g_1424f69d8 != 0) {
        v51 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1600);
        v52 = sub_14041a810();
        if ((v3->f0x20_8 & 1) == 0) {
            sub_1405778a0(v3);
        }
        if (v3->f0x1a6_16 != 0) {
            v53 = *(ptr_u *)&g_1424f43b0;
            VCALL(v53, 107)(v53, v3->f0x60_64, v3->f0x1a4_16, v3->f0x1a8_16, v52, v51, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    if ((v3->f0x20_8 & 1) == 0) {
        sub_1405778a0(v3);
    }
    sub_1405a6ec0((void *)v3 + 426, v3->f0x60_64, a2, (void *)this + 188);
    v54 = *(ptr_u *)(a2->f0x10_64 + 16);
    v55 = (uint32_t)VCALL(v54, 2)(v54) /* likely */;
    v56 = *(ptr_u *)(a2->f0x10_64 + 16);
    v57 = (uint32_t)VCALL(v56, 3)(v56) /* likely */;
    local_d8 = as_u32(0.5f / (float)(int64_t)(uint64_t)shadow_1);
    *(float_u *)local_d4 = 0.5f / (float)(int64_t)(uint64_t)shadow_2;
    *(float_u *)&local_d4[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x84_32)) / v10;
    v58 = shadow_0;
    v59 = (float)(int64_t)(uint64_t)v58;
    local_cc = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x80_32)) / v59);
    if ((a4->f0x20_8 & 1) == 0) {
        sub_1405778a0(a4);
    }
    v60 = a4->f0x122_16;
    v61 = v60 > 15 ? 16 : (uint32_t)v60;
    if (v61 != 0) {
        v62 = *(ptr_u *)&g_1424f43b0;
        VCALL(v62, 131)(v62, a4->f0x58_64, a4->f0x11e_16, a4->f0x120_16, v61, &local_d8, 0xffffffff) /* likely */;
    }
    v63 = (float)(int64_t)(uint64_t)shadow_3;
    local_d8 = as_u32(0.25f / v63);
    v64 = (float)(int64_t)(uint64_t)local_e8;
    *(float_u *)local_d4 = 0.25f / v64;
    *(float_u *)&local_d4[4] = 1.0f / v64;
    local_cc = as_u32(1.0f / v63);
    if ((a4->f0x20_8 & 1) == 0) {
        sub_1405778a0(a4);
    }
    v65 = a4->f0x128_16;
    v66 = v65 > 15 ? 16 : (uint32_t)v65;
    if (v66 != 0) {
        v67 = *(ptr_u *)&g_1424f43b0;
        VCALL(v67, 131)(v67, a4->f0x58_64, a4->f0x124_16, a4->f0x126_16, v66, &local_d8, 0xffffffff) /* likely */;
    }
    if ((this->f0x8_8 & 8) != 0 && *(uint32_u *)(a2->f0x10_64 + 76) != 0) {
        if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0) {
            v68 = (float)(int64_t)(uint64_t)v55 * 0.5f;
            local_d8 = as_u32(v68);
            v69 = (float)(int64_t)(uint64_t)v57;
            *(float_u *)local_d4 = v69 * -0.5f;
            *(float_u *)&local_d4[4] = v69 * 0.5f + *(float_u *)&g_1422c2088 - a2->f0x6c_f32;
            local_cc = as_u32(v68 + *(float_u *)&g_1422c2088 - a2->f0x68_f32);
            if ((a4->f0x20_8 & 1) == 0) {
                sub_1405778a0(a4);
            }
            sub_1404302a0(a4->f0x58_64, (void *)a4 + 280, &local_d8, 0);
            sub_140a74970(a2->f0x68_32, a2->f0x6c_32, a2->f0x78_32, a2->f0x7c_32, (uint32_t)v_sitof32x4((uint128_t)a2->f0x80_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x84_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x88_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x8c_32), v55, v57, v58, v2, 0);
            goto L_b74;
        }
    }
    v70 = v59 * 0.5f;
    local_d8 = as_u32(v70);
    *(float_u *)local_d4 = v10 * -0.5f;
    *(float_u *)&local_d4[4] = v10 * 0.5f + *(float_u *)&g_1422c2088 - (float)(int32_t)a2->f0x84_32;
    local_cc = as_u32(v70 + *(float_u *)&g_1422c2088 - (float)(int32_t)a2->f0x80_32);
    if ((a4->f0x20_8 & 1) == 0) {
        sub_1405778a0(a4);
    }
    v71 = a4->f0x11c_16;
    v72 = v71 > 15 ? 16 : (uint32_t)v71;
    if (v72 != 0) {
        v73 = *(ptr_u *)&g_1424f43b0;
        VCALL(v73, 131)(v73, a4->f0x58_64, a4->f0x118_16, a4->f0x11a_16, v72, &local_d8, 0xffffffff) /* likely */;
    }
    v74 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v75 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v76 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v77 = v_sitof32x4((uint128_t)a2->f0x80_32);
    sub_140a74970(v77, v76, v75, v74, (uint32_t)v77, (uint32_t)v76, (uint32_t)v75, (uint32_t)v74, v58, v2, v58, v2, 0);
    v78 = a2->f0x80_32;
    local_c8 = v78;
    v79 = a2->f0x84_32;
    local_c4 = v79;
    local_c0 = v78 + a2->f0x88_32;
    local_bc = a2->f0x8c_32 + v79;
    if (*(uint32_u *)(a2->f0x10_64 + 76) == 0) {
        local_b8 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f450(&g_142505eb0, 1, 0, &local_b8);
    } else {
        sub_140a8f4a0(&g_142505eb0, 1, &local_c8);
    }
L_b74:
    v80 = (struct s_1405c6200_39 *)a2->f0x10_64;
    if (v80->f0x4c_32 != 0) {
        a2->f0x54c_32 = 1;
    }
    if (v80->f0x7c_32 != 0 || v80->f0x80_32 != 0) {
        local_b8 = u128(0xffffffffffffffff, 0xffffffff00000000);
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint64_u *)&local_a8[8] = 0;
        v81 = *(ptr_u *)&g_1424f43b0;
        VCALL(v81, 63)(v81, *(uint64_u *)(*(uint64_u *)&g_142506988 + 240), 1, &local_b8) /* likely */;
    }
    return;
}
