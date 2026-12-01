/* class_141f1c0b8::vf5 @ 0x141025bc0
 * name: class_141f1c0b8::vf5 (vtable); C name class_141f1c0b8__vf5
 * 748 bytes, 45 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025c1b sub_140fb8d80
 *   0x141025c3e (indirect)
 *   0x141025c57 (indirect)
 *   0x141025c79 (indirect)
 *   0x141025cca sub_141024ba0
 *   0x141025d1a sub_141023300
 *   0x141025d36 (indirect)
 *   0x141025d70 sub_1410250d0
 *   0x141025e47 sub_1410250d0
 * structure: 28 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe90 g_14238fe90 arg
 * class: class_141f1c0b8 (slot 5, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 5 of 0x141f1c0b8 vtable_141f1c0b8 [code]
 *   slot 5 of 0x141f1c188 vtable_141f1c188 [code]
 *   slot 5 of 0x141f1c258 vtable_141f1c258 [code]
 * interface:
 *   signature: i64@rax class_141f1c0b8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c0b8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x60_64, f0x68_32, f0x6c_32 */

struct s_141025bc0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[2];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025bc0_32) == 8, "");

struct s_141025bc0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025bc0_33) == 8, "");

// 0x141025bc0 class_141f1c0b8__vf5 (748 bytes)
// likely: the result (heuristic)
uint64_t class_141f1c0b8__vf5(struct class_141f1c0b8 *this, void *a2, void *a3)
{
    struct s_141025bc0_32 *v1, *v4, *v12, *v18, *v21, *v29, *v32;
    uint32_t v2, v3, v6, v8, v15, v19, v24, v26, v27, v31, v35, v37, v39, v40;
    void *v5, *v7, *v9, *v20, *v38;
    uint64_t v10, v11, v16, v17, v28, v41;
    uint8_t v13, v25, v34;
    bool v14, v23;
    uint16_t v22;
    int8_t v30, v33;
    struct s_141025bc0_33 *v36;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint64_u *)a2 = *(uint64_u *)a2 + 4;
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_32;
    *(ptr_u *)a2 = (void *)v1 + 4;
    v3 = v1->f0x4_32;
    v4 = (void *)v1 + 8;
    *(ptr_u *)a2 = v4;
    if (v2 != -1) {
        *(uint64_u *)shadow_1 = 0;
        if ((uint32_t)sub_140fb8d80(&g_14238fe90, v2, shadow_1) == 1) {
            v5 = *(ptr_u *)shadow_1;
            if (v5 != NULL) {
                v6 = (uint32_t)VCALL(v5, 3)(v5, &g_14238fe90, v4, v3) /* likely */;
                if (v6 != 1) {
                    v7 = *(ptr_u *)shadow_1;
                    VCALL(v7, 4)(v7, &g_14238fe90) /* likely */;
                    v8 = v6;
                    goto L_b10;
                }
                v9 = (void *)this->f0x38_64;
                v10 = *(uint64_u *)shadow_1;
                if (v9 != NULL) {
                    VCALL(v9, 4)(v9, &g_14238fe90) /* likely */;
                }
                this->f0x30_32 = v2;
                this->f0x38_64 = v10;
                v8 = 1;
                goto L_b10;
            }
        }
        this->f0x30_32 = v2;
    }
    v8 = 1;
L_b10:
    *(uint64_u *)a2 = *(uint64_u *)a2 + v3;
    *(uint32_u *)a3 = *(uint32_u *)a3 - v3;
    if (v8 != 1) {
        v11 = v8;
    } else {
        v12 = *(ptr_u *)a2;
        v13 = v12->f0x0_8;
        *(ptr_u *)a2 = (void *)v12 + 1;
        v14 = v13 == 0;
        if (!v14) {
            if (v13 >= this->f0x48_32) {
                v15 = this->f0x4c_32;
                if (v13 > v15) {
                    if ((uint8_t)sub_141024ba0((void *)this + 64, v13 - v15) == 0) {
                        return 52;
                    }
                }
            }
            this->f0x48_32 = v13;
            if (!v14) {
                v16 = 0;
                v17 = v13;
                do {
                    *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
                    v16 = v16 + 4;
                    v18 = *(ptr_u *)a2;
                    v19 = v18->f0x0_32;
                    *(ptr_u *)a2 = (void *)v18 + 4;
                    *(uint32_u *)(v16 + this->f0x40_64 - 4) = v19;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
        }
        v11 = sub_141023300(a2, a3, this);
        if ((uint32_t)v11 != 1) {
            return v11;
        }
        v20 = (void *)this + 24;
        v11 = VCALL(v20, 15)(v20, a2) /* likely */;
        if ((uint32_t)v11 != 1) {
            return v11;
        }
        v21 = *(ptr_u *)a2;
        v22 = v21->f0x0_16;
        *(ptr_u *)a2 = (void *)v21 + 2;
        v23 = v22 == 0;
        if (v23) {
            return v11;
        }
        v24 = this->f0x6c_32;
        if (v22 > v24) {
            v25 = (uint8_t)sub_1410250d0((void *)this + 96, v22 - v24);
            v26 = v25 != 0 ? (uint32_t)1 : 52;
            *(uint32_u *)shadow_1 = v26;
            if (v25 == 0) {
                v27 = v26;
                return v27;
            }
            v27 = v26;
        } else {
            *(uint32_u *)shadow_1 = 1;
            v27 = 1;
        }
        if (v23) {
            v11 = v27;
        } else {
            v28 = v22;
            do {
                v29 = *(ptr_u *)a2;
                v30 = v29->f0x0_8;
                *(ptr_u *)a2 = (void *)v29 + 1;
                v31 = (uint32_t)(uint8_t)v30 & 0x7f;
                if (v30 > -1) {
                    v32 = (void *)v29 + 1;
                } else {
                    v32 = (void *)v29 + 2;
                    for (;;) {
                        v33 = *(uint8_t *)((void *)v32 - 1);
                        *(ptr_u *)a2 = v32;
                        v31 = ((uint32_t)(uint8_t)v33 & 0x7f) | (v31 << 7);
                        if (v33 < 0) {
                            v32 = (void *)v32 + 1;
                        } else {
                            break;
                        }
                    }
                }
                v34 = v32->f0x0_8;
                *(ptr_u *)a2 = (void *)v32 + 1;
                v35 = v32->f0x1_32;
                *(ptr_u *)a2 = (void *)v32 + 5;
                v36 = (struct s_141025bc0_33 *)this->f0x60_64;
                v37 = this->f0x68_32;
                v38 = (void *)v36 + ((uint64_t)v37 << 3);
                while (v36 != v38) {
                    if (v36->f0x0_16 == (uint16_t)v31) {
                        v36->f0x4_32 = v35;
                        v36->f0x2_8 = v34;
                        goto continue_b39;
                    }
                    v36 = (void *)v36 + 8;
                }
                v39 = this->f0x6c_32;
                *(uint32_u *)&shadow_2[4] = v35;
                *(uint16_u *)shadow_2 = v31;
                *(uint8_t *)&shadow_2[2] = v34;
                if (v37 >= v39) {
                    if ((uint8_t)sub_1410250d0((void *)this + 96, v39 == 0 ? 1 : (v39 >> 1) + v39) == 0) goto continue_b39;
                }
                if (v37 >= this->f0x6c_32) goto continue_b39;
                v40 = this->f0x68_32;
                v41 = this->f0x60_64 + ((uint64_t)v40 << 3);
                this->f0x68_32 = v40 + 1;
                if (v41 != 0) {
                    *(uint64_u *)v41 = *(uint64_u *)shadow_2;
                }
            continue_b39:
                v28 = v28 - 1;
            } while (v28 != 0);
            v11 = *(uint32_u *)shadow_1;
        }
    }
    return v11;
}
