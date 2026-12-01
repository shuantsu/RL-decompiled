/* class_142082a28::vf2 @ 0x14181c970
 * name: class_142082a28::vf2 (vtable); C name class_142082a28__vf2
 * 1909 bytes, 73 blocks, 435 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181cf12 sub_1417a7670
 *   0x14181cf26 sub_14181e2a0
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142082a28 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: i32@rax class_142082a28__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, … (35 in all) */

struct s_14181c970_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c970_2) == 12, "");

struct s_14181c970_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c970_1) == 12, "");

struct s_14181c970_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c970_3) == 12, "");

struct s_14181c970_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c970_32) == 12, "");

struct s_1417a7670_0; /* likely: accessed elsewhere (types.h) */

// 0x14181c970 class_142082a28__vf2 (1909 bytes)
// likely: the result (heuristic)
int32_t class_142082a28__vf2(struct class_142082a28 *this, struct s_14181c970_1 *a2, struct s_14181c970_2 *a3, struct s_14181c970_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    uint8_t v7, v9;
    uint64_t v8, v15;
    uint32_t v10, v36;
    struct s_14181c970_32 *v35;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;

    v1 = this->f0x9c_f32;
    v2 = this->f0x98_f32;
    v3 = this->f0xa8_f32;
    v4 = this->f0xa4_f32;
    v5 = this->f0xa0_f32;
    v6 = this->f0xac_f32;
    if (!f32_lessgreater(v4 * v4 + v3 * v3 + v6 * v6 + (v2 * v2 + v1 * v1 + v5 * v5), 0.0f)) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    if (!f32_lessgreater(0.0f, this->f0x64_f32)) {
        if (!f32_lessgreater(0.0f, this->f0x68_f32)) {
            if (!f32_lessgreater(0.0f, this->f0x6c_f32)) {
                if (!f32_lessgreater(0.0f, this->f0x70_f32)) {
                    if (!f32_lessgreater(0.0f, this->f0x74_f32)) {
                        if (!f32_lessgreater(0.0f, this->f0x78_f32)) {
                            if (!f32_lessgreater(0.0f, this->f0x7c_f32)) {
                                if (!f32_lessgreater(0.0f, this->f0x80_f32)) {
                                    if (!f32_lessgreater(0.0f, this->f0x84_f32)) {
                                        v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
                                    }
                                } else {
                                    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
                                }
                            } else {
                                v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
                            }
                        } else {
                            v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
                        }
                    } else {
                        v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
                    }
                } else {
                    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
                }
            } else {
                v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
            }
        } else {
            v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
        }
    } else {
        v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 0;
    }
    if (!f32_lessgreater(0.0f, this->f0x34_f32)) {
        if (!f32_lessgreater(0.0f, this->f0x38_f32)) {
            if (!f32_lessgreater(0.0f, this->f0x3c_f32)) {
                if (!f32_lessgreater(0.0f, this->f0x40_f32)) {
                    if (!f32_lessgreater(0.0f, this->f0x44_f32)) {
                        if (!f32_lessgreater(0.0f, this->f0x48_f32)) {
                            if (!f32_lessgreater(0.0f, this->f0x4c_f32)) {
                                if (!f32_lessgreater(0.0f, this->f0x50_f32)) {
                                    if (!f32_lessgreater(0.0f, this->f0x54_f32)) {
                                        v9 = 1;
                                    } else {
                                        v9 = 0;
                                    }
                                } else {
                                    v9 = 0;
                                }
                            } else {
                                v9 = 0;
                            }
                        } else {
                            v9 = 0;
                        }
                    } else {
                        v9 = 0;
                    }
                } else {
                    v9 = 0;
                }
            } else {
                v9 = 0;
            }
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    v10 = this->f0xd0_32;
    v11 = this->f0x28_f32;
    v12 = this->f0x2c_f32;
    v13 = this->f0x30_f32;
    local_e8 = as_u32(v11);
    local_e4 = as_u32(v12);
    local_e0 = as_u32(v13);
    if (v10 == 0) {
        v14 = this->f0x60_f32 - a4->f0x8_f32;
        v15 = v10;
        v16 = this->f0x5c_f32 - a4->f0x4_f32;
        v17 = this->f0x58_f32 - a4->f0x0_f32;
    } else if (v10 == 1) {
        v14 = 0.0f;
        v16 = 0.0f;
        v15 = v10 - 1;
        v17 = this->f0x58_f32 - a4->f0x0_f32;
    } else {
        v15 = v10 - 2;
        if (v10 == 2) {
            v14 = 0.0f;
            v16 = this->f0x5c_f32 - a4->f0x4_f32;
            v17 = this->f0x58_f32 - a4->f0x0_f32;
        } else if (v10 != 3) {
            v17 = as_f32(local_d8);
            v14 = as_f32(local_d0);
            v16 = as_f32(local_d4);
        } else {
            v18 = a4->f0x0_f32;
            v19 = a4->f0x8_f32;
            v20 = v19 * v19 + v18 * v18;
            if (v20 >= 9.999999e-9f) {
                v21 = this->f0x94_f32;
                v22 = 1.0f / f32_sqrt(v20);
                v23 = v18 * v22;
                v24 = v19 * v22;
                v25 = v18 - v21 * v23;
                v26 = a4->f0x4_f32 - v22 * 0.0f * v21;
                v27 = v19 - v21 * v24;
                v28 = v26 * v26 + v25 * v25 + v27 * v27;
                if (v28 >= 9.999999e-9f) {
                    v29 = f32_sqrt(v28);
                    v30 = 1.0f / v29;
                    v31 = v26 * v30;
                    v32 = v27 * v30;
                    v33 = v25 * v30;
                } else {
                    v24 = 0.0f;
                    v31 = 0.0f;
                    v23 = 0.0f;
                    v32 = 0.0f;
                    v33 = 0.0f;
                    v29 = 0.0f;
                }
            } else {
                v24 = 0.0f;
                v31 = as_f32(local_d4);
                v23 = 0.0f;
                v32 = as_f32(local_d0);
                v33 = as_f32(local_d8);
                v29 = 0.0f;
            }
            local_b8 = 0;
            local_c8 = as_u32(v33);
            local_ac = as_u32(v23);
            v34 = as_f32(as_u32(v24) ^ 0x80000000);
            local_c4 = as_u32(v34);
            v17 = this->f0x58_f32 - v29;
            local_bc = as_u32(v31);
            local_b0 = as_u32(v32);
            local_c0 = as_u32(v31 * v23 - v32 * 0.0f);
            local_b4 = as_u32(v34 * v32 - v33 * v23);
            local_a8 = as_u32(v33 * 0.0f - v34 * v31);
            v14 = 0.0f;
            v16 = 0.0f;
        }
    }
    v35 = (struct s_14181c970_32 *)a5;
    if (v10 != 3) {
        v36 = v35->f0x4_32;
        local_d8 = v35->f0x0_32;
        local_d0 = v35->f0x8_32;
        local_d4 = v36;
    } else {
        v37 = v35->f0x4_f32;
        v38 = v35->f0x0_f32;
        v39 = v35->f0x8_f32;
        v40 = as_f32(local_ac) * v39;
        v41 = as_f32(local_c4) * v38 + as_f32(local_b8) * v37;
        v42 = as_f32(local_b4) * v37;
        local_d8 = as_u32(as_f32(local_c8) * v38 + as_f32(local_bc) * v37 + as_f32(local_b0) * v39);
        v43 = as_f32(local_a8) * v39;
        v44 = as_f32(local_c0) * v38 + v42;
        local_d4 = as_u32(v41 + v40);
        local_d0 = as_u32(v44 + v43);
    }
    if ((uint8_t)v8 == 0) {
        v45 = this->f0x8c_f32 - as_f32(local_d4);
        v46 = this->f0x88_f32 - as_f32(local_d8);
        v47 = this->f0x90_f32 - as_f32(local_d0);
        v11 = v11 + (v45 * this->f0x68_f32 + v46 * this->f0x64_f32 + v47 * this->f0x6c_f32);
        v48 = v45 * this->f0x74_f32 + v46 * this->f0x70_f32 + v47 * this->f0x78_f32;
        v49 = v45 * this->f0x80_f32 + v46 * this->f0x7c_f32 + v47 * this->f0x84_f32;
        local_e8 = as_u32(v11);
        v12 = v12 + v48;
        v13 = v13 + v49;
        local_e4 = as_u32(v12);
        local_e0 = as_u32(v13);
    }
    if (v9 == 0) {
        v50 = v16 * this->f0x44_f32 + v17 * this->f0x40_f32 + v14 * this->f0x48_f32;
        v51 = v14 * this->f0x54_f32;
        v52 = v16 * this->f0x50_f32 + v17 * this->f0x4c_f32;
        local_e8 = as_u32(v11 + (v16 * this->f0x38_f32 + v17 * this->f0x34_f32 + v14 * this->f0x3c_f32));
        local_e4 = as_u32(v12 + v50);
        local_e0 = as_u32(v13 + (v52 + v51));
    }
    sub_14181e2a0(&local_e8, (void *)this + 176, sub_1417a7670(*(uint64_u *)&g_14255ab80, v8, v15, a4) /* likely */);
    v53 = as_f32(local_e8);
    v54 = as_f32(local_e4);
    v55 = as_f32(local_e0);
    if (v7 != 0) {
        v56 = f32_sqrt(v16 * v16 + v17 * v17 + v14 * v14);
        v57 = 1.0f / ((this->f0xa8_f32 * v56 + this->f0x9c_f32 + (this->f0xa4_f32 * v56 + this->f0x98_f32) + (this->f0xac_f32 * v56 + this->f0xa0_f32)) * v56 + 1.0f);
        v53 = v53 * v57;
        v54 = v54 * v57;
        v55 = v55 * v57;
    }
    if (this->f0xd0_32 != 3) {
        local_d8 = as_u32(v53);
        local_d4 = as_u32(v54);
        local_d0 = as_u32(v55);
    } else {
        v58 = as_f32(local_b4) * v55;
        v59 = as_f32(local_bc) * v53 + as_f32(local_b8) * v54;
        v60 = as_f32(local_ac) * v54;
        local_d8 = as_u32(as_f32(local_c8) * v53 + as_f32(local_c4) * v54 + as_f32(local_c0) * v55);
        v61 = as_f32(local_a8) * v55;
        v62 = as_f32(local_b0) * v53 + v60;
        local_d4 = as_u32(v59 + v58);
        local_d0 = as_u32(v62 + v61);
    }
    a2->f0x0_32 = local_d8;
    a2->f0x4_32 = local_d4;
    a2->f0x8_32 = local_d0;
    a3->f0x4_64 = 0;
    a3->f0x0_32 = 0;
    return 1;
}
