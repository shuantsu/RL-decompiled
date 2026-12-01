/* sub_1411a3090 @ 0x1411a3090
 * 1055 bytes, 76 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a30ab __chkstk
 * structure: 32 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411a3090(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a3090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a3090_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411a3090_32 * */
    uint64_t f0x18_64; /* struct s_1411a3090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3090_32) == 32, "");

struct s_1411a3090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3090_33) == 72, "");

// 0x1411a3090 sub_1411a3090 (1055 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a3090(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v2, v4, v7;
    int32_t v3;
    void *v5, *v6;
    uint64_t v8, v9;
    struct s_1411a3090_32 *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    bool v12;
    struct s_1411a3090_33 *v16;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a6;
    v2 = a5;
    v3 = a9;
    v4 = a7;
    v5 = (void *)a11;
    v6 = (void *)a10;
    v7 = a8;
    shadow_0 = a1;
    __chkstk();
    if (v7 == 3 || v7 == 6) {
        v8 = 1;
        v9 = 1;
    } else {
        v8 = 0;
        v9 = 0;
    }
    v10 = *(ptr_u *)v6;
    v11 = *(ptr_u *)v5;
    v12 = (uint32_t)v8 == 0;
    v13 = v12 ? v11 : v10;
    if (v13 == NULL) {
        *(ptr_u *)v6 = v10;
        *(ptr_u *)v5 = v11;
        return v8;
    }
    v14 = v12 ? v10 : v11;
    while (v14 != NULL) {
        if (v9 == 0) {
            v15 = (struct s_1411a3090_32 *)v14->f0x10_64;
        } else {
            v15 = (struct s_1411a3090_32 *)v14->f0x18_64;
        }
        v16 = (struct s_1411a3090_33 *)v14->f0x0_64;
        if (v3 < 0) {
            if ((shadow_0 != 0 && shadow_0 != v16->f0x18_32) || (a2 != 0 && (v16->f0x1c_32 & a2) == 0) || (a3 != 0 && (v16->f0x20_32 & a3) == 0) || (a4 != 0 && (v16->f0x24_32 & a4) == 0) || (v2 != 0 && (v16->f0x28_32 & v2) == 0) || (v1 != 0 && v1 != v16->f0x2c_32)) goto continue_b72;
            if (((uint8_t)v4 & 0x1f) != 0 && ((uint8_t)(v16->f0x3c_32 & v4) & 0x1f) == 0) goto continue_b72;
            if (((uint8_t)v4 & 0x20) != 0 && ((uint8_t)(v16->f0x3c_32 & v4) & 0x20) == 0) goto continue_b72;
        } else if ((uint32_t)v3 != v16->f0x44_32) goto continue_b72;
        if (v7 != 1) {
            if (v7 != 4) {
                if (v7 != 3) {
                    if (v7 != 6) {
                        if (v7 != 2) goto continue_b72;
                        v17 = (struct s_1411a3090_32 *)v14->f0x10_64;
                        if (v10 != v14) {
                            *(ptr_u *)(v14->f0x18_64 + 16) = v17;
                            v17 = (struct s_1411a3090_32 *)v14->f0x10_64;
                        } else {
                            v10 = v17;
                        }
                        v18 = (struct s_1411a3090_32 *)v14->f0x18_64;
                        v14->f0x8_32 = 0;
                        if (v17 == NULL) {
                            v19 = v18;
                        } else {
                            v17->f0x18_64 = (uint64_t)v18;
                            v19 = (struct s_1411a3090_32 *)v14->f0x18_64;
                        }
                        if (v19 != NULL) {
                            v19->f0x10_64 = v14->f0x10_64;
                        }
                        v14->f0x10_64 = 0;
                        v14->f0x18_64 = 0;
                        v11 = v11 != v14 ? v11 : v18;
                    } else {
                        if (v14->f0x8_32 == 0 || v14 == v10) goto continue_b72;
                        v20 = (struct s_1411a3090_32 *)v14->f0x18_64;
                        v21 = (struct s_1411a3090_32 *)v14->f0x10_64;
                        if (v21 == NULL) {
                            v22 = v20;
                        } else {
                            v21->f0x18_64 = (uint64_t)v20;
                            v22 = (struct s_1411a3090_32 *)v14->f0x18_64;
                        }
                        if (v22 != NULL) {
                            v22->f0x10_64 = v14->f0x10_64;
                        }
                        v10->f0x18_64 = (uint64_t)v14;
                        v14->f0x10_64 = (uint64_t)v10;
                        v14->f0x18_64 = 0;
                        v11 = v14 != v11 ? v11 : v20;
                        v10 = v14;
                    }
                } else {
                    if (v14->f0x8_32 == 0) goto continue_b72;
                    if (v14 == v10) {
                        v14->f0x8_32 = 0;
                    } else {
                        v23 = (struct s_1411a3090_32 *)v14->f0x18_64;
                        v24 = (struct s_1411a3090_32 *)v14->f0x10_64;
                        if (v24 == NULL) {
                            v25 = v23;
                        } else {
                            v24->f0x18_64 = (uint64_t)v23;
                            v25 = (struct s_1411a3090_32 *)v14->f0x18_64;
                        }
                        if (v25 != NULL) {
                            v25->f0x10_64 = v14->f0x10_64;
                        }
                        v10->f0x18_64 = (uint64_t)v14;
                        v14->f0x10_64 = (uint64_t)v10;
                        v14->f0x18_64 = 0;
                        v14->f0x8_32 = 0;
                        v11 = v14 != v11 ? v11 : v23;
                        v10 = v14;
                    }
                }
            } else {
                if (v14->f0x8_32 == 0 || v14 == v11) goto continue_b72;
                v26 = (struct s_1411a3090_32 *)v14->f0x10_64;
                v27 = (struct s_1411a3090_32 *)v14->f0x18_64;
                if (v27 == NULL) {
                    v28 = v26;
                } else {
                    v27->f0x10_64 = (uint64_t)v26;
                    v28 = (struct s_1411a3090_32 *)v14->f0x10_64;
                }
                if (v28 != NULL) {
                    v28->f0x18_64 = v14->f0x18_64;
                }
                v11->f0x10_64 = (uint64_t)v14;
                v14->f0x18_64 = (uint64_t)v11;
                v14->f0x10_64 = 0;
                v11 = v14;
                v10 = v14 != v10 ? v10 : v26;
            }
        } else {
            if (v14->f0x8_32 != 0) goto continue_b72;
            if (v14 != v11) {
                v29 = (struct s_1411a3090_32 *)v14->f0x10_64;
                v30 = (struct s_1411a3090_32 *)v14->f0x18_64;
                if (v30 == NULL) {
                    v31 = v29;
                } else {
                    v30->f0x10_64 = (uint64_t)v29;
                    v31 = (struct s_1411a3090_32 *)v14->f0x10_64;
                }
                if (v31 != NULL) {
                    v31->f0x18_64 = v14->f0x18_64;
                }
                v11->f0x10_64 = (uint64_t)v14;
                v14->f0x18_64 = (uint64_t)v11;
                v14->f0x10_64 = 0;
                v11 = v14;
                v10 = v14 != v10 ? v10 : v29;
            }
            v14->f0x8_32 = 1;
        }
    continue_b72:
        if (v14 == v13) break;
        v14 = v15;
    }
    *(ptr_u *)v6 = v10;
    *(ptr_u *)v5 = v11;
    return (uint64_t)v5;
}
