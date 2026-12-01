/* sub_1404a1930 @ 0x1404a1930
 * 1648 bytes, 92 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a195e sub_1405778a0
 *   0x1404a19ab (indirect)
 *   0x1404a19f7 (indirect)
 *   0x1404a1a42 (indirect)
 *   0x1404a1a88 (indirect)
 *   0x1404a1aec (indirect)
 *   0x1404a1bcc (indirect)
 *   0x1404a1c2f (indirect)
 *   0x1404a1c86 (indirect)
 *   0x1404a1d07 sqrt (import)
 *   0x1404a1d50 (indirect)
 *   0x1404a1daf sqrt (import)
 *   0x1404a1e32 (indirect)
 *   0x1404a1eb2 (indirect)
 *   0x1404a1f0f (indirect)
 *   0x1404a1f6c (indirect)
 * structure: 45 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422ba9e0 g_1422ba9e0 read|stored 4
 *   0x1422ba9e4 g_1422ba9e4 read 4
 *   0x1422ba9e8 g_1422ba9e8 read 4
 *   0x1422ba9ec g_1422ba9ec stored
 *   0x1422ba9f8 g_1422ba9f8 stored
 *   0x1422ba9fc g_1422ba9fc stored
 *   0x1422baa00 g_1422baa00 read 8
 *   0x1422baa08 g_1422baa08 read 4
 *   0x1422c3ee8 g_1422c3ee8 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1404a1930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a1930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1930_1) == 104, "");

struct s_1404a1930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404a1930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1930_2) == 32, "");

struct s_1404a1930_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1930_0) == 78, "");

struct s_1404a1930_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1930_32) == 436, "");

// 0x1404a1930 sub_1404a1930 (1648 bytes)
// likely: the result (heuristic)
uint64_t sub_1404a1930(struct s_1404a1930_0 *a1, struct s_1404a1930_1 *a2, struct s_1404a1930_2 *a3)
{
    uint16_t v1, v5, v9, v12, v15, v25, v30, v34, v38, v47, v58, v63, v66;
    uint64_t v2, v22, v60;
    uint32_t v3, v7, v10, v13, v16, v17, v21, v27, v28, v31, v32, v35, v36, v45, v56, v59, v61, v64, v67;
    void *v4, *v6, *v8, *v11, *v14, *v18, *v23, *v29, *v33, *v37, *v46, *v57, *v62, *v65, *v68;
    int32_t v19;
    struct s_1404a1930_32 *v20;
    uint128_t v24, v39, v41, v43, v44, v48, v54, v55;
    uint8_t v26;
    float v40, v42, v49, v50, v51, v52, v53;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_68[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a1->f0x4_16;
    v2 = a2->f0x60_64;
    if (v1 != 0) {
        v3 = v1 > 11 ? 12 : (uint32_t)v1;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 134)(v4, v2, a1->f0x0_16, a1->f0x2_16, v3, &g_1422ba9e0, 0xffffffff) /* likely */;
        }
    }
    v5 = a1->f0xa_16;
    if (v5 == 0) {
        v6 = (void *)12;
    } else {
        v7 = v5 > 11 ? 12 : (uint32_t)v5;
        if (v7 == 0) {
            v6 = (void *)12;
        } else {
            v8 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v8, 134)(v8, v2, a1->f0x6_16, a1->f0x8_16, v7, &g_1422ba9ec, 0xffffffff) /* likely */;
        }
    }
    v9 = a1->f0x10_16;
    if (v9 != 0) {
        v10 = v9 > 3 ? 4 : (uint32_t)v9;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v11, 134)(v11, v2, a1->f0xc_16, a1->f0xe_16, v10, &g_1422ba9f8, 0xffffffff) /* likely */;
        }
    }
    v12 = a1->f0x16_16;
    if (v12 != 0) {
        v13 = v12 > 3 ? 4 : (uint32_t)v12;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v14, 134)(v14, v2, a1->f0x12_16, a1->f0x14_16, v13, &g_1422ba9fc, 0xffffffff) /* likely */;
        }
    }
    v15 = a1->f0x28_16;
    if (v15 != 0) {
        if (*(uint32_u *)&g_1422c3ee8 == 0) {
            v16 = 0;
        } else {
            v16 = 0x3f800000;
        }
        shadow_0 = v16;
        v17 = v15 > 3 ? 4 : (uint32_t)v15;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v18, 134)(v18, v2, a1->f0x24_16, a1->f0x26_16, v17, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    if (a3 == NULL) {
        return (uint64_t)v6;
    }
    v19 = *(uint32_u *)&g_1422baa08;
    v20 = (struct s_1404a1930_32 *)a3->f0x18_64;
    *(uint64_u *)&local_68[20] = 0;
    *(uint128_u *)&local_68[4] = 0;
    if (v19 < 1) {
        v21 = 0;
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)&g_1422baa00;
        v22 = v19;
        v21 = 0;
        do {
            v23 = *(ptr_u *)v6;
            if (v23 != NULL && v23 == v20) {
                v24 = *(uint128_u *)(v6 + 32);
                *(uint128_u *)local_68 = *(uint128_u *)(v6 + 16);
                *(uint128_u *)&local_68[16] = v24;
                v21 = 1;
            }
            v6 = v6 + 48;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    v25 = a1->f0x1c_16;
    v26 = *(uint32_u *)&local_68[24];
    if (v25 != 0) {
        if (v21 == 0 || (v26 & 1) == 0) {
            v27 = 0;
        } else {
            v27 = 0x3f800000;
        }
        shadow_0 = v27;
        v28 = v25 > 3 ? 4 : (uint32_t)v25;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v29, 134)(v29, v2, a1->f0x18_16, a1->f0x1a_16, v28, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    v30 = a1->f0x22_16;
    if (v30 != 0) {
        if (v21 == 0 || (v26 & 2) == 0) {
            v31 = 0;
        } else {
            v31 = 0x3f800000;
        }
        shadow_0 = v31;
        v32 = v30 > 3 ? 4 : (uint32_t)v30;
        if (v32 != 0) {
            v33 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v33, 134)(v33, v2, a1->f0x1e_16, a1->f0x20_16, v32, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    v34 = a1->f0x2e_16;
    if (v34 != 0) {
        if (v21 == 0) {
            v35 = 0;
        } else if ((v26 & 8) != 0) {
            v35 = 0x3f800000;
        } else {
            v35 = 0;
        }
        shadow_0 = v35;
        v36 = v34 > 3 ? 4 : (uint32_t)v34;
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v37, 134)(v37, v2, a1->f0x2a_16, a1->f0x2c_16, v36, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    v38 = a1->f0x34_16;
    if (v38 != 0) {
        if (v20 == NULL) {
            v39 = shadow_0;
            v40 = as_f32(shadow_0);
            v41 = shadow_0;
        } else {
            v39 = (uint128_t)as_u32(*(float_u *)&g_1422ba9e4 - v20->f0x94_f32);
            v40 = *(float_u *)&g_1422ba9e0 - v20->f0x90_f32;
            v41 = (uint128_t)as_u32(*(float_u *)&g_1422ba9e8 - v20->f0x98_f32);
        }
        v42 = as_f32((uint32_t)v41) * as_f32((uint32_t)v41);
        v43 = v_fconvert32to64x2((uint64_t)insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v39) + v40 * v40 + v42), 0, 32));
        if (0.0 > as_f64((uint64_t)v43)) {
            v44 = sqrt(v43, v43, insert128(v41, as_u32(v42), 0, 32)) /* likely */;
        } else {
            v44 = v_fsqrt64x2(v43);
        }
        v45 = v38 > 3 ? 4 : (uint32_t)v38;
        shadow_0 = as_u32((float)as_f64((uint64_t)v44));
        if (v45 == 0) {
            v6 = (void *)4;
        } else {
            v46 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v46, 134)(v46, v2, a1->f0x30_16, a1->f0x32_16, v45, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    v47 = a1->f0x3a_16;
    if (v47 != 0) {
        if (v20 == NULL) {
            v48 = 0;
        } else {
            v49 = v20->f0x1a8_f32;
            v50 = v20->f0x1ac_f32;
            v51 = v20->f0x1b0_f32;
            v52 = v51 * v51;
            v53 = v50 * v50 + v49 * v49 + v52;
            v54 = v_fconvert32to64x2((uint64_t)as_u32(v53));
            if (0.0 > as_f64((uint64_t)v54)) {
                v6 = (void *)sqrt(v54, v53, v52, /*out xmm0*/ &v55) /* likely */;
                v48 = (uint128_t)as_u32((float)as_f64((uint64_t)v55));
            } else {
                v48 = (uint128_t)as_u32((float)as_f64((uint64_t)v_fsqrt64x2(v54)));
            }
        }
        shadow_0 = v48;
        if (v21 != 0 && (v26 & 0x10) != 0) {
            if (1e-8f > as_f32((uint32_t)(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                shadow_0 = *(uint32_u *)&local_68[20];
            }
        }
        v56 = v47 > 3 ? 4 : (uint32_t)v47;
        if (v56 != 0) {
            v57 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v57, 134)(v57, v2, a1->f0x36_16, a1->f0x38_16, v56, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    v58 = a1->f0x40_16;
    if (v58 != 0) {
        if (v20 == NULL) {
            v59 = 0;
            v60 = 0;
        } else {
            v59 = v20->f0x1b0_32;
            v60 = v20->f0x1a8_64;
        }
        local_80 = v59;
        local_88 = v60;
        v61 = v58 > 11 ? 12 : (uint32_t)v58;
        if (v61 == 0) {
            v6 = (void *)12;
        } else {
            v62 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v62, 134)(v62, v2, a1->f0x3c_16, a1->f0x3e_16, v61, &local_88, 0xffffffff) /* likely */;
        }
    }
    v63 = a1->f0x46_16;
    if (v63 != 0) {
        if (v21 == 0) {
            shadow_0 = 0;
        } else {
            shadow_0 = *(uint32_u *)&local_68[12];
        }
        v64 = v63 > 3 ? 4 : (uint32_t)v63;
        if (v64 != 0) {
            v65 = *(ptr_u *)&g_1424f43b0;
            v6 = (void *)VCALL(v65, 134)(v65, v2, a1->f0x42_16, a1->f0x44_16, v64, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    v66 = a1->f0x4c_16;
    if (v66 == 0) {
        return (uint64_t)v6;
    }
    if (v21 == 0) {
        shadow_0 = 0;
    } else {
        shadow_0 = *(uint32_u *)&local_68[16];
    }
    v67 = v66 > 3 ? 4 : (uint32_t)v66;
    if (v67 != 0) {
        v68 = *(ptr_u *)&g_1424f43b0;
        v6 = (void *)VCALL(v68, 134)(v68, v2, a1->f0x48_16, a1->f0x4a_16, v67, &shadow_0, 0xffffffff) /* likely */;
    }
    return (uint64_t)v6;
}
