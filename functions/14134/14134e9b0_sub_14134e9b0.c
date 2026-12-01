/* sub_14134e9b0 @ 0x14134e9b0
 * 1020 bytes, 81 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134ea2e CoTaskMemAlloc (import)
 *   0x14134ea4e CoTaskMemFree (import)
 *   0x14134eb08 sub_14134f640
 *   0x14134ec56 CoTaskMemFree (import)
 *   0x14134ecd1 sub_14135026c
 *   0x14134ecf1 sub_14135026c
 *   0x14134ed0b sub_14135026c
 *   0x14134ed3d sub_14135026c
 *   0x14134ed5d sub_14135026c
 *   0x14134ed74 sub_14135026c
 *   0x14134ed97 sub_14135026c
 * structure: 45 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a0020 g_1423a0020 read|addr|indexed 4
 * class: class_141e48758 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14134e9b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32 */

struct s_14134e9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e9b0_32) == 1052, "");

struct s_14134e9b0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[10];
    uint16_t f0xe_16;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e9b0_33) == 40, "");

struct s_14134e9b0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e9b0_34) == 24, "");

// 0x14134e9b0 sub_14134e9b0 (1020 bytes)
// likely: the result (heuristic)
int32_t sub_14134e9b0(struct class_141e48758 *this, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v19, *v20, *v26, *v27;
    uint64_t v2, v6, v9, v11, v16, v17, v18, v21, v33, v34, v35, v38;
    uint32_t v3, v12, v13, v15, v36, v37;
    uint16_t v4, v5, v8, v30, v31, v32;
    struct s_14134e9b0_33 *v7, *v29;
    struct s_14134e9b0_34 *v10;
    int32_t v14;
    float v22, v23, v24, v25, v28;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (void *)a5;
    *(uint32_u *)shadow_1 = a2;
    if (a4 != 0) {
        v2 = a4;
        do {
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if ((uint8_t)(*(uint32_u *)(this->f0x8_64 + 1048) & 2) == 0) {
        v3 = 0;
        this->f0x28_32 = 1;
        return v3;
    }
    v4 = *(uint16_u *)(*(uint64_u *)a3 + 2);
    v5 = *(uint16_u *)(*(uint64_u *)v1 + 2);
    v6 = CoTaskMemAlloc((uint64_t)(v5 * (uint32_t)v4) << 2) /* likely */;
    this->f0x18_64 = v6;
    if (v6 != 0) {
        v7 = *(ptr_u *)a3;
        v8 = v7->f0xe_16;
        *(uint16_u *)shadow_1 = v8;
        if (v7->f0x0_16 != 0xfffe) {
            v9 = 0;
        } else {
            v9 = v7->f0x14_32;
            *(uint16_u *)shadow_1 = v7->f0x12_16;
        }
        v10 = *(ptr_u *)v1;
        if (v10->f0x0_16 != 0xfffe) {
            v11 = 0;
        } else {
            v11 = v10->f0x14_32;
        }
        if ((uint32_t)v9 == 0) {
            v12 = (uint64_t)v4 - 1;
            if (v12 > 7) {
                v9 = 0;
            } else {
                v9 = *(uint32_u *)(g_1423a0020 + ((uint64_t)v12 << 2));
            }
        }
        if ((uint32_t)v11 == 0) {
            v13 = (uint64_t)v5 - 1;
            if (v13 > 7) {
                v11 = 0;
            } else {
                v11 = *(uint32_u *)(g_1423a0020 + ((uint64_t)v13 << 2));
            }
        }
        v14 = (uint32_t)sub_14134f640(v4, v5, v9, v11, v6);
        if (v14 >= 0) {
            this->f0x24_32 = 0;
            if (v4 != v5) {
                v15 = 4;
            } else if (v5 == 0) {
                v15 = 7;
            } else {
                v16 = 0;
                v17 = 0;
                v15 = 7;
                do {
                    if (v4 < 4) {
                        v18 = 0;
                    } else {
                        v19 = (void *)this->f0x18_64;
                        v20 = v19 + (v16 << 2);
                        v18 = 0;
                        v21 = 2;
                        do {
                            v22 = *(float_u *)v20;
                            if (v18 == v17) {
                                if (f32_lessgreater(v22, *(float_u *)v19)) {
                                    v15 = v15 & 0xfffffffe;
                                }
                            } else if (f32_lessgreater(v22, 0.0f)) {
                                v15 = v15 & 0xfffffffc;
                            }
                            v23 = *(float_u *)(v20 + 4);
                            if (v21 - 1 == v17) {
                                if (f32_lessgreater(v23, *(float_u *)v19)) {
                                    v15 = v15 & 0xfffffffe;
                                }
                            } else if (f32_lessgreater(v23, 0.0f)) {
                                v15 = v15 & 0xfffffffc;
                            }
                            v24 = *(float_u *)(v20 + 8);
                            if (v21 == v17) {
                                if (f32_lessgreater(v24, *(float_u *)v19)) {
                                    v15 = v15 & 0xfffffffe;
                                }
                            } else if (f32_lessgreater(v24, 0.0f)) {
                                v15 = v15 & 0xfffffffc;
                            }
                            v25 = *(float_u *)(v20 + 12);
                            if (v21 + 1 == v17) {
                                if (f32_lessgreater(v25, *(float_u *)v19)) {
                                    v15 = v15 & 0xfffffffe;
                                }
                            } else if (f32_lessgreater(v25, 0.0f)) {
                                v15 = v15 & 0xfffffffc;
                            }
                            v18 = v18 + 4;
                            v20 = v20 + 16;
                            v21 = v21 + 4;
                        } while (v18 < (uint64_t)v4 - 3);
                    }
                    if (v18 >= v4) goto continue_b57;
                    v26 = (void *)this->f0x18_64;
                    v27 = v26 + ((v16 + v18) << 2);
                    do {
                        v28 = *(float_u *)v27;
                        if (v18 == v17) {
                            if (f32_lessgreater(v28, *(float_u *)v26)) {
                                v15 = v15 & 0xfffffffe;
                            }
                        } else if (f32_lessgreater(v28, 0.0f)) {
                            v15 = v15 & 0xfffffffc;
                        }
                        v18 = v18 + 1;
                        v27 = v27 + 4;
                    } while (v18 < v4);
                continue_b57:
                    v17 = v17 + 1;
                    v16 = v16 + v4;
                } while (v17 < v5);
            }
            if (((uint8_t)v15 & 1) != 0) {
                CoTaskMemFree(this->f0x18_64) /* likely */;
                this->f0x18_64 = 0;
                this->f0x24_32 = 1;
            }
            v29 = *(ptr_u *)a3;
            v30 = v29->f0x0_16;
            if (v30 != 0xfffe) {
                v31 = v30;
            } else {
                if (v29->f0x1c_64 != 0xaa00008000100000 || v29->f0x24_32 != 0x719b3800) goto L_14134ed8f;
                v31 = v29->f0x18_16;
            }
            if (v31 == 1) {
                if (v8 == 32) {
                    v32 = *(uint16_u *)shadow_1;
                    if (v32 == v8) {
                        v33 = sub_14135026c(6, v4, v5, (uint8_t)v15);
                        this->f0x20_32 = 6;
                        this->f0x10_64 = v33;
                        v3 = v14;
                        this->f0x28_32 = 1;
                        return v3;
                    }
                    if (v32 != 24) {
                        v34 = sub_14135026c(3, v4, v5, (uint8_t)v15);
                        this->f0x20_32 = 3;
                        this->f0x10_64 = v34;
                        v3 = v14;
                        this->f0x28_32 = 1;
                        return v3;
                    }
                    v35 = sub_14135026c(5, v4, v5, (uint8_t)v15);
                    this->f0x20_32 = 5;
                    this->f0x10_64 = v35;
                    v3 = v14;
                    this->f0x28_32 = 1;
                    return v3;
                }
                if (v8 != 24) {
                    if (v8 != 16) {
                        this->f0x10_64 = sub_14135026c(0, v4, v5, (uint8_t)v15);
                        this->f0x20_32 = 0;
                        v3 = v14;
                        this->f0x28_32 = 1;
                        return v3;
                    }
                    this->f0x10_64 = sub_14135026c(1, v4, v5, (uint8_t)v15);
                    this->f0x20_32 = 1;
                    v3 = v14;
                    this->f0x28_32 = 1;
                    return v3;
                }
                if (*(uint16_u *)shadow_1 != v8) {
                    v36 = 2;
                    v37 = 2;
                } else {
                    v36 = 4;
                    v37 = 4;
                }
                this->f0x10_64 = sub_14135026c(v36, v4, v5, (uint8_t)v15);
                this->f0x20_32 = v37;
                v3 = v14;
                this->f0x28_32 = 1;
                return v3;
            }
        L_14134ed8f:
            this->f0x10_64 = sub_14135026c(7, v4, v5, (uint8_t)v15);
            this->f0x20_32 = 7;
            v3 = v14;
            this->f0x28_32 = 1;
            return v3;
        }
        v3 = v14;
    } else {
        v3 = 0x8007000e;
    }
    v38 = this->f0x18_64;
    if (v38 != 0) {
        CoTaskMemFree(v38) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    this->f0x20_64 = 7;
    if ((int32_t)v3 < 0) {
        return v3;
    }
    this->f0x28_32 = 1;
    return v3;
}
