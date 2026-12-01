/* class_141d600f0::vf3 @ 0x140b83ce0
 * name: class_141d600f0::vf3 (vtable); C name class_141d600f0__vf3
 * 1734 bytes, 60 blocks, 411 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b83f6a sub_1405778a0
 *   0x140b83fae (indirect)
 *   0x140b83fcb sub_1405778a0
 *   0x140b8400f (indirect)
 *   0x140b84050 sub_1405778a0
 *   0x140b84091 (indirect)
 *   0x140b841ad sub_1405778a0
 *   0x140b841ee (indirect)
 *   0x140b84215 sub_1405778a0
 *   0x140b84256 (indirect)
 *   0x140b84285 sub_1405778a0
 *   0x140b842c6 (indirect)
 *   0x140b842e4 sub_1405778a0
 *   0x140b8432b (indirect)
 *   0x140b84341 sub_1405778a0
 *   0x140b8438d (indirect)
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141d602e0 g_141d602e0 stored
 *   0x1422db7e0 g_1422db7e0 read 4
 *   0x1422dc548 g_1422dc548 read 4
 *   0x1422dc54c g_1422dc54c read 4
 *   0x1422dc5d8 g_1422dc5d8 read 4
 *   0x1422dc5dc g_1422dc5dc read 4
 *   0x1423c1734 g_1423c1734 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d600f0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d600f0 vtable_141d600f0 [code]
 * interface:
 *   signature: void class_141d600f0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d600f0; /* likely: a class, its layout is in types.h; fields used here: f0x18_16, f0x1a_16, f0x1c_16, f0x1e_16, f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, f0x34_16, f0x36_16, … (24 in all) */

struct s_140b83ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83ce0_1) == 96, "");

struct s_140b83ce0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_140b83ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83ce0_2) == 672, "");

struct s_140b83ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83ce0_32) == 128, "");

// 0x140b83ce0 class_141d600f0__vf3 (1734 bytes)
// likely: that there is no result (heuristic)
void class_141d600f0__vf3(struct class_141d600f0 *this, struct s_140b83ce0_1 *a2, struct s_140b83ce0_2 *a3, void *a4)
{
    bool v1;
    struct s_140b83ce0_32 *v2;
    uint64_t v3, v38;
    int32_t v4, v5, v6, v7, v8, v9, v10;
    float v11, v12, v13, v33;
    void *v14, *v25, *v28, *v32, *v56, *v59, *v63, *v66, *v69;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v53;
    uint16_t v23, v26, v30, v54, v57, v61, v64, v67;
    uint32_t v24, v27, v29, v31, v34, v35, v36, v37, v39, v40, v42, v43, v44, v45, v47, v48, v49, v50,
        v51, v55, v58, v62, v65, v68;
    int64_t v41, v46;
    uint8_t v52, v60;
    uint32_t local_d8;
    uint8_t local_d4[8];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x22_16 == 0;
    v2 = (struct s_140b83ce0_32 *)a3->f0x298_64;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
    if (v1) {
        v3 = (uint64_t)ret_addr;
    } else {
        v4 = v2->f0x54_32;
        if (*(uint32_u *)&g_1422db7e0 != 0) {
            v5 = *(uint32_u *)&g_1422dc5d8;
            v6 = *(uint32_u *)&g_1422dc5dc;
        } else {
            v5 = *(uint32_u *)&g_1422dc548;
            v6 = *(uint32_u *)&g_1422dc54c;
        }
        v7 = v5 / v4;
        v8 = v6 / v4;
        v9 = v7 < 2 ? 1 : v7;
        v10 = v8 < 2 ? 1 : v8;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4));
        v12 = v11 / (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v2->f0x30_32 + ((uint64_t)(uint32_t)v9 << 1)))) * v11 + 1.0f);
        *(float_u *)local_c8 = v12;
        v3 = v2->f0x34_32;
        v13 = v11 / (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v3 + ((uint64_t)(uint32_t)v10 << 1)))) * v11 + 1.0f);
        *(float_u *)&local_c8[4] = v13;
        *(float_u *)&local_c8[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) * v13;
        *(float_u *)&local_c8[12] = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)) * v12;
    }
    if (this->f0x1c_16 != 0) {
        v14 = (void *)v2->f0x18_64;
        v15 = *(uint128_u *)(a4 + 176);
        v16 = *(uint128_u *)(v14 + 208);
        v17 = *(uint128_u *)(v14 + 224);
        v18 = *(uint128_u *)(v14 + 240);
        v19 = *(uint128_u *)(a4 + 160);
        v20 = *(uint128_u *)(a4 + 192);
        v21 = *(uint128_u *)(a4 + 208);
        v22 = *(uint128_u *)(v14 + 256);
        local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v15), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v21));
        local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v15), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v21));
        local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v15), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v21));
        local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v15), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v21));
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v23 = this->f0x1c_16;
        v24 = v23 > 63 ? 64 : (uint32_t)v23;
        if (v24 == 0) {
            v3 = 64;
        } else {
            v25 = *(ptr_u *)&g_1424f43b0;
            v3 = VCALL(v25, 131)(v25, a2->f0x58_64, this->f0x18_16, this->f0x1a_16, v24, &local_b8, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x28_16 != 0) {
        shadow_0 = 0x3f800000;
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v26 = this->f0x28_16;
        v27 = v26 > 3 ? 4 : (uint32_t)v26;
        if (v27 == 0) {
            v3 = 4;
        } else {
            v28 = *(ptr_u *)&g_1424f43b0;
            v3 = VCALL(v28, 131)(v28, a2->f0x58_64, this->f0x24_16, this->f0x26_16, v27, &shadow_0, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x2e_16 != 0) {
        v29 = v2->f0x78_32;
        *(uint32_u *)local_d4 = v2->f0x4c_32;
        local_cc = v2->f0x7c_32;
        *(uint32_u *)&local_d4[4] = v29;
        local_d8 = 0x3f800000;
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2, /*out rax*/ &v3);
        }
        v30 = this->f0x2e_16;
        v31 = v30 > 15 ? 16 : (uint32_t)v30;
        if (v31 != 0) {
            v32 = *(ptr_u *)&g_1424f43b0;
            v3 = VCALL(v32, 131)(v32, a2->f0x58_64, this->f0x2a_16, this->f0x2c_16, v31, &local_d8, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x34_16 != 0) {
        if (*(uint32_u *)&g_1423c1734 == 0) {
            v33 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x3c_32));
            local_d8 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x38_32)));
        } else {
            v34 = v2->f0x38_32;
            if (v34 != 0) {
                v35 = (uint32_t)(v34 == 0 ? v3 : (uint64_t)(31 - clz32(v34))) << 26;
                v36 = (int32_t)(0x7c000000 - v35) >> 31;
                if (v34 != 1) {
                    v37 = v34 - 1;
                    v38 = v35;
                    v39 = 31 - (uint32_t)(v37 == 0 ? v38 : (uint64_t)(31 - clz32(v37)));
                } else {
                    v39 = 32;
                }
            } else {
                v40 = v34 - 1;
                v36 = 0xffffffff;
                v39 = 31 - (uint32_t)(v40 == 0 ? v3 : (uint64_t)(31 - clz32(v40)));
            }
            v41 = (uint32_t)1 << ((uint8_t)((32 - v39) & ~v36) & 0x1f);
            v42 = v2->f0x3c_32;
            local_d8 = as_u32(1.0f / (float)v41);
            if (v42 != 0) {
                v43 = (uint32_t)(v42 == 0 ? (uint64_t)v41 : (uint64_t)(31 - clz32(v42))) << 26;
                v44 = (int32_t)(0x7c000000 - v43) >> 31;
                if (v42 != 1) {
                    v45 = v42 - 1;
                    v46 = v43;
                    v47 = 31 - (uint32_t)(v45 == 0 ? (uint64_t)v46 : (uint64_t)(31 - clz32(v45)));
                    v33 = 1.0f / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)((32 - v47) & ~v44) & 0x1f));
                } else {
                    v48 = 32;
                    v33 = 1.0f / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)((32 - v48) & ~v44) & 0x1f));
                }
            } else {
                v49 = v42 - 1;
                v50 = 0xffffffff;
                v51 = 31 - (uint32_t)(v49 == 0 ? (uint64_t)v41 : (uint64_t)(31 - clz32(v49)));
                v33 = 1.0f / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)((32 - v51) & ~v50) & 0x1f));
            }
        }
        v52 = a2->f0x20_8 & 1;
        v53 = v_sitof32x4((uint128_t)v2->f0x2c_32);
        *(uint32_u *)&local_d4[4] = v_sitof32x4((uint128_t)v2->f0x28_32);
        local_cc = v53;
        *(float_u *)local_d4 = v33;
        if (v52 == 0) {
            sub_1405778a0(a2);
        }
        v54 = this->f0x34_16;
        v55 = v54 > 15 ? 16 : (uint32_t)v54;
        if (v55 != 0) {
            v56 = *(ptr_u *)&g_1424f43b0;
            VCALL(v56, 131)(v56, a2->f0x58_64, this->f0x30_16, this->f0x32_16, v55, &local_d8, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x22_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v57 = this->f0x22_16;
        v58 = v57 > 15 ? 16 : (uint32_t)v57;
        if (v58 != 0) {
            v59 = *(ptr_u *)&g_1424f43b0;
            VCALL(v59, 131)(v59, a2->f0x58_64, this->f0x1e_16, this->f0x20_16, v58, local_c8, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x3a_16 != 0) {
        v60 = a2->f0x20_8 & 1;
        local_d8 = v2->f0x50_32;
        *(uint64_u *)local_d4 = 0;
        local_cc = 0;
        if (v60 == 0) {
            sub_1405778a0(a2);
        }
        v61 = this->f0x3a_16;
        v62 = v61 > 15 ? 16 : (uint32_t)v61;
        if (v62 != 0) {
            v63 = *(ptr_u *)&g_1424f43b0;
            VCALL(v63, 131)(v63, a2->f0x58_64, this->f0x36_16, this->f0x38_16, v62, &local_d8, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x40_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v64 = this->f0x40_16;
        v65 = v64 > 79 ? 80 : (uint32_t)v64;
        if (v65 != 0) {
            v66 = *(ptr_u *)&g_1424f43b0;
            VCALL(v66, 131)(v66, a2->f0x58_64, this->f0x3c_16, this->f0x3e_16, v65, &g_141d602e0, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x46_16 == 0) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v67 = this->f0x46_16;
    v68 = v67 > 11 ? 12 : (uint32_t)v67;
    if (v68 != 0) {
        v69 = *(ptr_u *)&g_1424f43b0;
        VCALL(v69, 131)(v69, a2->f0x58_64, this->f0x42_16, this->f0x44_16, v68, (void *)v2 + 128, 0xffffffff) /* likely */;
    }
    return;
}
