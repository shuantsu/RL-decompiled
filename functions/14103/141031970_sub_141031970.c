/* sub_141031970 @ 0x141031970
 * 943 bytes, 63 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103197a (indirect)
 *   0x141031a15 sub_14101ecc0
 *   0x141031a73 (indirect)
 *   0x141031be5 sub_141032360
 *   0x141031bff sub_140fa6210
 *   0x141031c77 sub_140fe0560
 * structure: 34 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1ced8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141031970(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_141031970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141031970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031970_32) == 16, "");

struct s_141031970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141031970_33 * */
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
_Static_assert(sizeof(struct s_141031970_33) == 72, "");

struct s_141031970_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031970_34) == 12, "");

struct s_141031970_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140fe0560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031970_35) == 16, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

// 0x141031970 sub_141031970 (943 bytes)
// likely: that there is no result (heuristic)
void sub_141031970(struct class_141f1ced8 *this)
{
    struct s_141031970_32 *v1;
    struct s_141031970_33 *v2;
    uint32_t v3, v4, v8, v15, v16, v17, v24, v35, v37, v38, v40;
    uint64_t v5, v9, v18, v21, v30;
    void *v6, *v7, *v10, *v12, *v13, *v14, *v23, *v29;
    struct s_141031970_34 *v11;
    uint8_t v19;
    uint16_t v20, v28, v33;
    struct s_141031970_35 *v22, *v32;
    uint128_t v25, v27;
    float v26;
    int32_t v31;
    bool v34;
    int64_t v36;
    struct s_140fe0560_1 *v39;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141031970_32 *)this->vt->vf18__purecall(this) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141031970_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = v2->f0x28_32;
        v4 = v2->f0x44_32;
        if (v3 < 4) {
            if (v3 == 0) {
                v5 = 0;
            } else {
                v6 = (void *)v2->f0x20_64;
                v5 = 0;
                for (;;) {
                    v7 = v6 + v5 * 24;
                    if (*(uint32_u *)v7 == v4) goto L_b5;
                    v8 = (uint32_t)v5 + 1;
                    if (v8 < v3) {
                        v5 = v8;
                    } else {
                        v5 = v8;
                        break;
                    }
                }
            }
            local_78 = 0;
            local_70 = 0xffffffff;
            v9 = (uint64_t)&local_78;
            goto L_b13;
        }
        v7 = (void *)sub_14101ecc0((void *)v2 + 32, v4);
        v5 = __clobbered_rdx;
    L_b5:
        local_78 = 0;
        local_70 = 0xffffffff;
        if (v7 == NULL) {
            v9 = (uint64_t)&local_78;
        } else {
            v9 = (uint64_t)v7 + 8;
        }
    L_b13:
        v10 = (void *)v2->f0x18_64;
        v11 = (struct s_141031970_34 *)VCALL(v10, 8)(v10, v5, v3) /* likely */;
        shadow_2 = (uint64_t)v11;
        if (v11 == NULL) goto continue_b59;
        v12 = *(ptr_u *)v9;
        shadow_0 = 0;
        if (v12 == NULL) {
            v13 = NULL;
            v14 = NULL;
        } else {
            v13 = v12 + (((uint64_t)*(uint16_u *)v12 + 1) << 1);
            v14 = v12 + ((((uint64_t)*(uint16_u *)v12 << 1) + 5) & 0xfffffffc);
            v12 = v12 + 2;
        }
        shadow_1 = (uint64_t)v13;
        if (v11->f0x8_32 == 0) goto continue_b59;
        v15 = 0;
        v16 = 0;
        do {
            v17 = v2->f0x38_32;
            v18 = v11->f0x0_64 + ((uint64_t)v15 << 2);
            v19 = *(uint8_t *)(v18 + 2);
            v20 = *(uint16_u *)v18;
            v21 = ((((uint64_t)((uint32_t)*(uint8_t *)(v18 + 3) & 1) << 8) | v19) << 16) | v20;
            if (v16 >= v17) {
                v22 = NULL;
            } else {
                v23 = (void *)v2->f0x30_64;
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
                    v22 = (struct s_141031970_35 *)(((uint64_t)v16 << 4) + v2->f0x30_64);
                    if (v22->f0x0_16 != v20) {
                        v22 = NULL;
                    } else {
                        v16 = v16 + 1;
                    }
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
            if (v12 == v13) {
                v27 = v25;
            } else {
                for (;;) {
                    v28 = *(uint16_u *)v12;
                    if (v28 >= v20) break;
                    v12 = v12 + 2;
                    v14 = v14 + 4;
                    if (v12 == v13) {
                        v27 = v25;
                        goto L_b36;
                    }
                }
                if (v28 != v20) {
                    v27 = v25;
                } else {
                    v27 = *(uint32_u *)v14;
                }
            }
        L_b36:
            if (v22 == NULL) {
                if (!f32_lessgreater(as_f32((uint32_t)v27), v26)) goto continue_b57;
                if (v17 != 0) {
                    v29 = (void *)v2->f0x30_64;
                    v30 = v17;
                    do {
                        v31 = ((uint32_t)v30 >> 1) + (uint32_t)(uint64_t)v22;
                        v32 = v29 + ((int64_t)v31 << 4);
                        v33 = v32->f0x0_16;
                        if (v33 == v20) goto L_b52;
                        v34 = v33 >= v20;
                        v22 = (struct s_141031970_35 *)(uint64_t)(v34 ? (uint32_t)(uint64_t)v22 : (uint32_t)(v31 + 1));
                        v35 = (v34 ? (uint32_t)v30 : (uint32_t)(v30 - 1)) >> 1;
                        v30 = v35;
                    } while (v35 != 0);
                }
                v36 = (int64_t)(int32_t)(uint64_t)v22 << 4;
                if (v2->f0x30_64 + v36 == 0) {
                    if (v17 < v2->f0x3c_32) {
                        v37 = v2->f0x38_32;
                        v2->f0x38_32 = v37 + 1;
                        v32 = (struct s_141031970_35 *)(((uint64_t)v37 << 4) + v2->f0x30_64);
                    } else if ((uint8_t)sub_140fa6210((void *)v2 + 48) == 0 || v17 >= v2->f0x3c_32) {
                        v32 = NULL;
                    } else {
                        v38 = v2->f0x38_32;
                        v2->f0x38_32 = v38 + 1;
                        v32 = (struct s_141031970_35 *)(((uint64_t)v38 << 4) + v2->f0x30_64);
                    }
                } else {
                    v32 = (struct s_141031970_35 *)sub_141032360((void *)v2 + 48, v36 >> 4);
                }
                if (v32 != NULL) {
                    v22 = v32;
                } else {
                L_b52:
                    if (v32 == NULL) goto continue_b57;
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
            } else {
                sub_140fe0560(*(uint64_u *)&g_142517c10, v39, v21, v27, 0, 4, 0);
            }
        continue_b57:
            v11 = (struct s_141031970_34 *)shadow_2;
            v40 = shadow_0 + 1;
            v13 = (void *)shadow_1;
            shadow_0 = v40;
            v15 = v40;
        } while (v15 < v11->f0x8_32);
    continue_b59:
        v2 = (struct s_141031970_33 *)v2->f0x10_64;
        local_78 = 0;
    } while (v2 != NULL);
    return;
}
