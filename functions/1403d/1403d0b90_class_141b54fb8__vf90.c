/* class_141b54fb8::vf90 @ 0x1403d0b90
 * name: class_141b54fb8::vf90 (vtable); C name class_141b54fb8__vf90
 * 860 bytes, 56 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0bdf sub_1403ddde0
 *   0x1403d0c3b (indirect)
 *   0x1403d0c5e sub_140324c10
 *   0x1403d0ccd sub_14036d330
 *   0x1403d0cda memset (import)
 *   0x1403d0cee sub_1403d5150
 *   0x1403d0d30 sub_1402d7bd0
 *   0x1403d0d50 sub_140324c10
 *   0x1403d0d66 memset (import)
 *   0x1403d0d88 sub_1403d5150
 *   0x1403d0dca sub_1402d7bd0
 *   0x1403d0dea sub_140324c10
 *   0x1403d0e06 memset (import)
 *   0x1403d0e20 sub_1403d5150
 *   0x1403d0e6f (indirect)
 * structure: 34 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i64@rax class_141b54fb8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403d0b90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0b90_2) == 16, "");

struct s_1403d0b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403d0b90_33 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[76];
    uint64_t f0xc8_64; /* struct s_1403d0b90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0b90_32) == 208, "");

struct s_1403d0b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0b90_33) == 492, "");

struct s_1403d0b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d0b90_34) == 336, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d0b90 class_141b54fb8__vf90 (860 bytes)
// likely: the result (heuristic)
uint64_t class_141b54fb8__vf90(struct class_141b54fb8 *this, void *a2, struct s_1403d0b90_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v9, v13, v14, v22, v23, v24, v29, v30, v31, v33;
    struct s_1403963c0_0 *v2;
    uint32_t v3;
    bool v4;
    uint16_t v5, v10, v16, v17, v25, v34, v36, v37, v39;
    void *v6, *v11, *v35, *v38;
    struct s_1403d0b90_32 *v7, *v12, *v32;
    int32_t v8, v15, v18, v19, v20, v21, v26, v27, v28;

    v1 = a5;
    v2 = (struct s_1403963c0_0 *)a6;
    v3 = a7;
    v4 = v3 != 1;
    v5 = v4 ? 41 : 93;
    if ((uint32_t)sub_1403ddde0(this, (uint8_t)a4, v2) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v6 = a2 + 2;
    if (*(uint16_u *)a2 != (v4 ? 40 : 91)) {
        return 0;
    }
    v7 = (struct s_1403d0b90_32 *)this->f0xc8_64;
    v8 = v7->f0x74_32;
    if ((int8_t)a4 >= 0) {
        if ((v7->f0x78_32 >> 22) & 1) {
            this->vt->vf98_DumpTempAllocsToFile(this, a3) /* likely */;
        } else {
            a3->f0x8_32 = 0;
            if (a3->f0xc_32 != 0) {
                v9 = a3->f0x0_64;
                a3->f0xc_32 = 0;
                if (v9 != 0) {
                    a3->f0x0_64 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
        }
    }
    if ((uint64_t)a2 != 0xfffffffffffffffe) {
        for (;;) {
            v10 = *(uint16_u *)v6;
            if (v10 != 32 && v10 != 9) break;
            v11 = v6 + 2;
            if ((uint64_t)v6 == 0xfffffffffffffffe) {
                v6 = v11;
                break;
            }
            v6 = v11;
        }
    }
    v12 = (struct s_1403d0b90_32 *)this->f0xc8_64;
    if (v12 == NULL || (*(uint32_u *)(v12->f0x50_64 + 488) & 0x100000) == 0) {
        v13 = 0;
        v14 = 0;
    } else {
        v13 = *(uint64_u *)(v12->f0xc8_64 + 328);
        v14 = v13;
    }
    if (*(uint16_u *)v6 != v5) {
        v15 = 0;
    } else {
        sub_14036d330(a3, 1, (uint32_t)v8);
        memset(a3->f0x0_64, 0, (int64_t)v8) /* likely */;
        if (v13 != 0) {
            sub_1403d5150(this->f0xc8_64, a3->f0x0_64) /* likely */;
        }
        v15 = 1;
    }
    v16 = *(uint16_u *)v6;
    if (v16 == v5) {
        return (uint64_t)v6 + 2;
    }
    v17 = v16;
    do {
        if (v17 == 44) {
            v18 = v15 * v8;
            do {
                v19 = a3->f0x8_32;
                v6 = v6 + 2;
                if (v15 >= v19) {
                    v20 = a3->f0xc_32;
                    v21 = v19 + 1;
                    a3->f0x8_32 = v21;
                    if (v21 > v20) {
                        v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, (uint32_t)v8);
                        v23 = a3->f0x0_64;
                        a3->f0xc_32 = v22;
                        if (v23 != 0 || (int32_t)v22 >= 1) {
                            a3->f0x0_64 = sub_140324c10(v23, (uint32_t)v22 * v8, 8) /* likely */;
                        }
                    }
                    v24 = v18;
                    memset(a3->f0x0_64 + v24, 0, (int64_t)v8) /* likely */;
                    if (v14 != 0) {
                        sub_1403d5150(this->f0xc8_64, a3->f0x0_64 + v24) /* likely */;
                    }
                }
                v25 = *(uint16_u *)v6;
                v15 = v15 + 1;
                if (v25 == v5) {
                    return (uint64_t)v6 + 2;
                }
                v18 = v18 + v8;
            } while (v25 == 44);
        }
        v26 = a3->f0x8_32;
        if (v15 >= v26) {
            v27 = a3->f0xc_32;
            v28 = v26 + 1;
            a3->f0x8_32 = v28;
            if (v28 > v27) {
                v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, (uint32_t)v8);
                v30 = a3->f0x0_64;
                a3->f0xc_32 = v29;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v30, (uint32_t)v29 * v8, 8) /* likely */;
                }
            }
            v31 = v15 * v8;
            memset(a3->f0x0_64 + v31, 0, (int64_t)v8) /* likely */;
            if (v14 != 0) {
                sub_1403d5150(this->f0xc8_64, a3->f0x0_64 + v31) /* likely */;
            }
        }
        v32 = (struct s_1403d0b90_32 *)this->f0xc8_64;
        v33 = VCALL(v32, 90)(v32, v6, v15 * v8 + a3->f0x0_64, a4 | 2, v1, v2, v3) /* likely */;
        if (v33 == 0) {
            return 0;
        }
        for (;;) {
            v34 = *(uint16_u *)v33;
            if (v34 != 32 && v34 != 9) break;
            v35 = (void *)(v33 + 2);
            if (v33 == -2) {
                v33 = (uint64_t)v35;
                break;
            }
            v33 = (uint64_t)v35;
        }
        v36 = *(uint16_u *)v33;
        if (v36 != 44) {
            if (v36 == v5) {
                v6 = (void *)v33;
                break;
            }
            return 0;
        }
        v6 = (void *)(v33 + 2);
        if (v33 == -2) goto continue_b51;
        for (;;) {
            v37 = *(uint16_u *)v6;
            if (v37 != 32 && v37 != 9) break;
            v38 = v6 + 2;
            if ((uint64_t)v6 == 0xfffffffffffffffe) {
                v6 = v38;
                break;
            }
            v6 = v38;
        }
    continue_b51:
        v39 = *(uint16_u *)v6;
        v17 = v39;
        v15 = v15 + 1;
    } while (v17 != v5);
    return (uint64_t)v6 + 2;
}
