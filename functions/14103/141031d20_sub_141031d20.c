/* sub_141031d20 @ 0x141031d20
 * 847 bytes, 61 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141031d49 sub_14101ecc0
 *   0x141031db0 (indirect)
 *   0x141031f63 sub_141032360
 *   0x141031f7c sub_140fa6210
 *   0x141031ff6 sub_140fe0560
 * structure: 31 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_141031d20(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141031d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031d20_0) == 72, "");

struct s_141031d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031d20_32) == 12, "");

struct s_141031d20_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140fe0560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031d20_33) == 16, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

// 0x141031d20 sub_141031d20 (847 bytes)
// likely: that there is no result (heuristic)
void sub_141031d20(struct s_141031d20_0 *a1)
{
    uint32_t v1, v2, v6, v15, v16, v17, v24, v35, v37, v38, v40;
    uint64_t v3, v7, v18, v21, v30;
    void *v4, *v5, *v8, *v10, *v11, *v12, *v13, *v23, *v29;
    struct s_141031d20_32 *v9;
    struct s_141031d20_0 *v14;
    uint8_t v19;
    uint16_t v20, v28, v33;
    struct s_141031d20_33 *v22, *v32;
    uint128_t v25, v27;
    float v26;
    int32_t v31;
    bool v34;
    int64_t v36;
    struct s_140fe0560_1 *v39;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x28_32;
    v2 = a1->f0x44_32;
    if (v1 < 4) {
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)a1->f0x20_64;
            v3 = 0;
            for (;;) {
                v5 = v4 + (uint64_t)(uint32_t)v3 * 24;
                if (*(uint32_u *)v5 == v2) goto L_b2;
                v6 = (uint32_t)v3 + 1;
                if (v6 < v1) {
                    v3 = v6;
                } else {
                    v3 = v6;
                    break;
                }
            }
        }
        local_78 = 0;
        local_70 = 0xffffffff;
        v7 = (uint64_t)&local_78;
        goto L_b10;
    }
    v5 = (void *)sub_14101ecc0((void *)a1 + 32, v2);
    v3 = __clobbered_rdx;
L_b2:
    local_78 = 0;
    local_70 = 0xffffffff;
    if (v5 == NULL) {
        v7 = (uint64_t)&local_78;
    } else {
        v7 = (uint64_t)v5 + 8;
    }
L_b10:
    v8 = (void *)a1->f0x18_64;
    v9 = (struct s_141031d20_32 *)VCALL(v8, 8)(v8, v3, v1) /* likely */;
    shadow_2 = (uint64_t)v9;
    if (v9 == NULL) {
        return;
    }
    v10 = *(ptr_u *)v7;
    shadow_1 = 0;
    if (v10 == NULL) {
        v11 = NULL;
        v12 = NULL;
        v13 = NULL;
    } else {
        v11 = v10 + 2;
        v12 = v10 + (((uint64_t)*(uint16_u *)v10 + 1) << 1);
        v13 = v10 + ((((uint64_t)*(uint16_u *)v10 << 1) + 5) & 0xfffffffc);
    }
    if (v9->f0x8_32 == 0) {
        return;
    }
    v14 = a1;
    v15 = 0;
    v16 = 0;
    do {
        v17 = v14->f0x38_32;
        v18 = v9->f0x0_64 + ((uint64_t)v15 << 2);
        v19 = *(uint8_t *)(v18 + 2);
        v20 = *(uint16_u *)v18;
        v21 = ((((uint64_t)((uint32_t)*(uint8_t *)(v18 + 3) & 1) << 8) | v19) << 16) | v20;
        if (v16 >= v17) {
            v22 = NULL;
        } else {
            v23 = (void *)a1->f0x30_64;
            for (;;) {
                if (*(uint16_u *)(v23 + ((uint64_t)v16 << 4)) >= v20) break;
                v24 = v16 + 1;
                if (v24 >= v17) {
                    v16 = v24;
                    break;
                }
                v16 = v24;
            }
            if (v16 >= v17) {
                v22 = NULL;
            } else {
                v22 = (struct s_141031d20_33 *)(((uint64_t)v16 << 4) + a1->f0x30_64);
                if (v22->f0x0_16 != v20) {
                    v22 = NULL;
                } else {
                    v16 = v16 + 1;
                }
                v9 = (struct s_141031d20_32 *)shadow_2;
            }
        }
        if (v19 != 3) {
            v25 = 0;
        } else {
            v25 = 0x3f800000;
        }
        if (v22 == NULL) {
            v26 = as_f32((uint32_t)v25);
        } else {
            v26 = as_f32(v22->f0x4_32);
        }
        if (v11 == v12) {
            v27 = v25;
        } else {
            for (;;) {
                v28 = *(uint16_u *)v11;
                if (v28 >= v20) break;
                v11 = v11 + 2;
                v13 = v13 + 4;
                if (v11 == v12) {
                    v27 = v25;
                    goto L_b34;
                }
            }
            if (v28 != v20) {
                v27 = v25;
            } else {
                v27 = *(uint32_u *)v13;
            }
        }
    L_b34:
        if (v22 == NULL) {
            if (!f32_lessgreater(as_f32((uint32_t)v27), v26)) goto continue_b56;
            if (v17 != 0) {
                v29 = (void *)a1->f0x30_64;
                v30 = v17;
                do {
                    v31 = ((uint32_t)v30 >> 1) + (uint32_t)(uint64_t)v22;
                    v32 = v29 + ((int64_t)v31 << 4);
                    v33 = v32->f0x0_16;
                    if (v33 == v20) goto L_b50;
                    v34 = v33 >= v20;
                    v22 = (struct s_141031d20_33 *)(uint64_t)(v34 ? (uint32_t)(uint64_t)v22 : (uint32_t)(v31 + 1));
                    v35 = (v34 ? (uint32_t)v30 : (uint32_t)(v30 - 1)) >> 1;
                    v30 = v35;
                } while (v35 != 0);
            }
            v36 = (int64_t)(int32_t)(uint64_t)v22 << 4;
            if (a1->f0x30_64 + v36 == 0) {
                if (v17 < a1->f0x3c_32) {
                    v37 = a1->f0x38_32;
                    a1->f0x38_32 = v37 + 1;
                    v32 = (struct s_141031d20_33 *)(((uint64_t)v37 << 4) + a1->f0x30_64);
                } else if ((uint8_t)sub_140fa6210((void *)a1 + 48) == 0 || v17 >= a1->f0x3c_32) {
                    v32 = NULL;
                } else {
                    v38 = a1->f0x38_32;
                    a1->f0x38_32 = v38 + 1;
                    v32 = (struct s_141031d20_33 *)(((uint64_t)v38 << 4) + a1->f0x30_64);
                }
            } else {
                v32 = (struct s_141031d20_33 *)sub_141032360((void *)a1 + 48, v36 >> 4);
            }
            if (v32 != NULL) {
                v22 = v32;
            } else {
            L_b50:
                if (v32 == NULL) {
                    v9 = (struct s_141031d20_32 *)shadow_2;
                    goto continue_b56;
                }
                v22 = v32;
            }
            v32->f0x4_32 = v25;
            v32->f0x0_16 = v20;
            v32->f0x8_64 = 0;
            v16 = v16 + 1;
        }
        v39 = (struct s_140fe0560_1 *)v22->f0x8_64;
        if (v39 == NULL) {
            v22->f0x4_32 = v27;
            v9 = (struct s_141031d20_32 *)shadow_2;
        } else {
            sub_140fe0560(*(uint64_u *)&g_142517c10, v39, v21, v27, 0, 4, 0);
            v9 = (struct s_141031d20_32 *)shadow_2;
        }
    continue_b56:
        v14 = (struct s_141031d20_0 *)shadow_0;
        v40 = shadow_1 + 1;
        shadow_1 = v40;
        v15 = v40;
    } while (v15 < v9->f0x8_32);
    return;
}
