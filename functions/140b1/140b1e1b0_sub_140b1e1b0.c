/* sub_140b1e1b0 @ 0x140b1e1b0
 * 864 bytes, 50 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1e25b sub_140324820
 *   0x140b1e272 sub_140324960
 * structure: 26 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e958 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b1e1b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xd0_64, f0x180_32, f0x188_64, f0x190_32, f0x19c_32, f0x1d4_32, f0x20c_32 */

struct s_140b1e1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_140b1e1b0_32 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e1b0_1) == 48, "");

struct s_140b1e1b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e1b0_32) == 16, "");

// 0x140b1e1b0 sub_140b1e1b0 (864 bytes)
// likely: that there is no result (heuristic)
void sub_140b1e1b0(struct class_141d2e958 *this, struct s_140b1e1b0_1 *a2)
{
    int32_t v1, v3, v4, v9, v12, v20, v24, v25, v26, v27, v33, v36, v37, v38;
    uint32_t v2, v6, v8, v13, v14, v18, v19, v22, v23, v34, v35;
    void *v5, *v11, *v31;
    uint64_t v7, v15, v16, v17, v21, v28, v29, v30, v32;
    struct s_140b1e1b0_32 *v10;

    v1 = this->f0x1d4_32;
    if (v1 > 0) {
        v2 = v1;
    } else {
        this->f0x1d4_32 = 1;
        v2 = 1;
    }
    v3 = this->f0x190_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0x188_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (v6 == 0 ? 2 : v6) + (*(uint32_u *)v5 + 4) * v2;
            v9 = v7 + 1;
            if (v9 >= v3) break;
            v5 = v5 + 4;
            v6 = v8;
            v7 = (uint32_t)v9;
        }
        v4 = v8 - 4;
    }
    v10 = (struct s_140b1e1b0_32 *)a2->f0x20_64;
    if (v10 != NULL) {
        if ((int32_t)a2->f0x18_32 >= v4) {
            v11 = (void *)this + 384;
            goto L_b11;
        }
        sub_140324820(v10) /* likely */;
    }
    v10 = (struct s_140b1e1b0_32 *)sub_140324960(v4 * this->f0x180_32, 8) /* likely */;
    a2->f0x20_64 = (uint64_t)v10;
    a2->f0x18_32 = v4;
    v11 = (void *)this + 384;
L_b11:
    v12 = this->f0xc4_32;
    if (*(uint32_u *)v11 != 2) {
        if (v12 < 1) {
            v13 = 0;
            v14 = 0;
        } else {
            v15 = 0;
            v16 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v17 = (int32_t)((uint32_t)v15 * this->f0xc8_32) + (int64_t)(int32_t)this->f0x19c_32 + this->f0xd0_64 + 88;
                v18 = *(uint32_u *)v17;
                if (v18 == 0) goto continue_b48;
                if ((uint32_t)v15 != 0) {
                    v19 = v18;
                } else {
                    v10->f0x0_32 = v16;
                    v10->f0x4_32 = v16 + 1;
                    v19 = *(uint32_u *)v17;
                    v16 = (uint32_t)v16 + 2;
                    v10 = (void *)v10 + 8;
                }
                if ((int32_t)this->f0x1d4_32 >= 1) {
                    v20 = v19;
                    v21 = 0;
                    do {
                        v22 = v13 + v19;
                        if (v20 >= 1) {
                            v23 = 0;
                            for (;;) {
                                v24 = v23 + 1;
                                v10->f0x0_32 = v16;
                                v16 = (uint32_t)v16 + 1;
                                v25 = *(uint32_u *)v17;
                                if (v24 < v25) {
                                    v23 = v24;
                                    v10 = (void *)v10 + 4;
                                } else {
                                    break;
                                }
                            }
                            v10 = (void *)v10 + 4;
                            v19 = v25;
                            v20 = v25;
                        }
                        v26 = v21 + 1;
                        if (v26 >= (int32_t)this->f0x1d4_32) {
                            v13 = v22;
                        } else {
                            v10->f0x0_32 = v16 - 1;
                            v10->f0x4_32 = v16;
                            v10->f0x8_32 = v16;
                            v10->f0xc_32 = v16 + 1;
                            v19 = *(uint32_u *)v17;
                            v13 = v22 + 4;
                            v20 = v19;
                            v16 = (uint32_t)v16 + 2;
                            v10 = (void *)v10 + 16;
                            v14 = v14 + 4;
                        }
                        v21 = (uint32_t)v26;
                    } while (v26 < (int32_t)this->f0x1d4_32);
                }
                if ((int32_t)(v15 + 1) < (int32_t)this->f0xc4_32) {
                    v10->f0x0_32 = v16 - 1;
                    v10->f0x4_32 = v16;
                    v10->f0x8_32 = v16;
                    v10->f0xc_32 = v16 + 1;
                    v16 = (uint32_t)v16 + 2;
                    v10 = (void *)v10 + 16;
                    v13 = v13 + 4;
                    v14 = v14 + 4;
                }
            continue_b48:
                v27 = (uint32_t)v15 + 1;
                v15 = (uint32_t)v27;
            } while (v27 < (int32_t)this->f0xc4_32);
        }
    } else if (v12 < 1) {
        v13 = 0;
        v14 = 0;
    } else {
        v28 = 0;
        v29 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v30 = (int32_t)((uint32_t)v28 * this->f0xc8_32) + (int64_t)(int32_t)this->f0x19c_32 + this->f0xd0_64;
            v31 = (void *)(v30 + 88);
            if (*(uint32_u *)v31 == 0 || ((int32_t)this->f0x20c_32 >= 1 && *(uint32_u *)(v30 + 80) == 0)) goto continue_b29;
            if ((uint32_t)v28 == 0) {
                v10->f0x0_16 = v29;
                v10->f0x2_16 = (uint16_t)v29 + 1;
                v29 = (v29 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v29 + 2);
                v10 = (void *)v10 + 4;
            }
            if ((int32_t)this->f0x1d4_32 >= 1) {
                v32 = 0;
                do {
                    v33 = *(uint32_u *)v31;
                    v34 = v13 + v33;
                    if (v33 >= 1) {
                        v35 = 0;
                        for (;;) {
                            v36 = v35 + 1;
                            v10->f0x0_16 = v29;
                            v29 = (v29 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v29 + 1);
                            if (v36 < *(int32_u *)v31) {
                                v35 = v36;
                                v10 = (void *)v10 + 2;
                            } else {
                                v10 = (void *)v10 + 2;
                                break;
                            }
                        }
                    }
                    v37 = v32 + 1;
                    if (v37 >= (int32_t)this->f0x1d4_32) {
                        v13 = v34;
                    } else {
                        v10->f0x0_16 = v29 - 1;
                        v10->f0x2_16 = v29;
                        v10->f0x4_16 = v29;
                        v10->f0x6_16 = (uint16_t)v29 + 1;
                        v13 = v34 + 4;
                        v29 = (v29 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v29 + 2);
                        v10 = (void *)v10 + 8;
                        v14 = v14 + 4;
                    }
                    v32 = (uint32_t)v37;
                } while (v37 < (int32_t)this->f0x1d4_32);
            }
            if ((int32_t)(v28 + 1) < (int32_t)this->f0xc4_32) {
                v10->f0x0_16 = v29 - 1;
                v10->f0x2_16 = v29;
                v10->f0x4_16 = v29;
                v10->f0x6_16 = (uint16_t)v29 + 1;
                v29 = (v29 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v29 + 2);
                v10 = (void *)v10 + 8;
                v13 = v13 + 4;
                v14 = v14 + 4;
            }
        continue_b29:
            v38 = (uint32_t)v28 + 1;
            v28 = (uint32_t)v38;
        } while (v38 < (int32_t)this->f0xc4_32);
    }
    a2->f0x28_32 = v13;
    a2->f0x2c_32 = v14;
    return;
}
