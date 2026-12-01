/* class_14200cf98::vf35 @ 0x141388cf0
 * name: class_14200cf98::vf35 (vtable); C name class_14200cf98__vf35
 * 1567 bytes, 68 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388d01 (indirect)
 *   0x141388d65 sub_1413c4070
 *   0x141388d80 sub_1413c4070
 *   0x141388d9b sub_1413c4070
 *   0x141388dc9 (indirect)
 *   0x141388dec (indirect)
 *   0x141388dfb (indirect)
 *   0x141388e09 sub_14135f700
 *   0x141388e59 sub_1413c4070
 *   0x141388e73 sub_1413c4070
 *   0x141388e8d sub_1413c4070
 *   0x141388eed sub_1413903d0
 *   0x141388f03 sub_1413f4230
 *   0x141388f4e sub_1413903d0
 *   0x141388f78 sub_1413f41b0
 *   0x141388fc3 sub_1413903d0
 *   0x14138900b sub_1413903d0
 *   0x141389027 sub_1413f4270
 *   0x141389072 sub_1413c4000
 *   0x1413890eb sub_1413c4000
 *   0x141389117 sub_1413f4150
 *   0x141389158 sub_1413f4150
 *   0x1413891a3 sub_1413c40a0
 *   0x14138921c sub_1413c40a0
 *   0x141389248 sub_1413f4150
 *   0x14138927c sub_1413f4150
 *   0x14138929b (indirect)
 *   0x1413892b6 (indirect)
 *   0x1413892be sub_14135f700
 *   0x1413892d2 sub_14138aa20
 *   0x1413892fd sub_1413f4100
 * structure: 34 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i32@rax class_14200cf98__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x1448_32, f0x4340_32 */

struct s_141388cf0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388cf0_1) == 28, "");

struct s_141388cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388cf0_32) == 8, "");

struct s_141388cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388cf0_33) == 8, "");

// 0x141388cf0 class_14200cf98__vf35 (1567 bytes)
// likely: the result (heuristic)
int32_t class_14200cf98__vf35(struct class_14200cf98 *this, struct s_141388cf0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v9, v11, v12, v13, v14, v17, v28, v31, v44, v51;
    uint8_t v2, v4, v10, v15, v29, v47, v50;
    void *v3, *v16, *v27, *v30, *v45, *v49, *v54;
    uint64_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v42, v43, v46, v48;
    struct s_141388cf0_33 *v41;
    struct s_141388cf0_32 *v52;
    bool v53;
    uint8_t local_48[4];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((uint8_t)this->vt->vf42(this) /* likely */ != 0) {
        v1 = a2->f0x0_32;
        if (v1 != 8) {
            if (v1 - 5 <= 1) {
                v2 = a2->f0x14_8;
                if (v2 <= 5) {
                    v3 = (void *)this + 5208 + (uint64_t)v2 * 1672;
                    if (v3 != NULL) {
                        v4 = a2->f0x4_8;
                        if (v4 != 0) {
                            sub_1413c4070(v3, 144, (v4 >> 4) & 1);
                            sub_1413c4070(v3, 20, (a2->f0x4_8 >> 3) & 1);
                            sub_1413c4070(v3, 145, (a2->f0x4_8 >> 5) & 1);
                        }
                    }
                }
            }
            v5 = a2->f0x0_32 - 1;
            if (v5 > 26) {
                return 0;
            }
            switch ((int64_t)(int32_t)v5) {
            case 0:
                v6 = a2->f0x18_32;
                if (v6 >= this->f0x1448_32) {
                    return 0;
                }
                v7 = a2->f0xc_32;
                shadow_0 = a2->f0x8_32;
                shadow_0_4 = v7;
                sub_1413903d0((void *)this + 272, shadow_2, &shadow_0);
                sub_1413f4230((void *)this + 632, v6, shadow_2);
                return 3;
            case 1:
                v8 = a2->f0x18_32;
                if (v8 >= this->f0x1448_32) {
                    return 0;
                }
                v9 = a2->f0xc_32;
                shadow_0 = a2->f0x8_32;
                shadow_0_4 = v9;
                sub_1413903d0((void *)this + 272, shadow_2, &shadow_0);
                *(uint32_u *)local_48 = 0;
                v10 = v8;
                break;
            case 2:
                v11 = a2->f0x18_32;
                if (v11 >= this->f0x1448_32) {
                    return 0;
                }
                v12 = a2->f0xc_32;
                shadow_0 = a2->f0x8_32;
                shadow_0_4 = v12;
                sub_1413903d0((void *)this + 272, shadow_2, &shadow_0);
                *(uint32_u *)local_48 = 128;
                v10 = v11;
                break;
            case 3:
                v13 = a2->f0x18_32;
                if (v13 >= this->f0x1448_32) {
                    return 0;
                }
                v14 = a2->f0xc_32;
                shadow_0 = a2->f0x8_32;
                shadow_0_4 = v14;
                sub_1413903d0((void *)this + 272, shadow_2, &shadow_0);
                sub_1413f4270((void *)this + 632, (uint8_t)v13, shadow_2, (uint8_t)f32_to_i32_trunc(as_f32(a2->f0x10_32)));
                return 3;
            case 4:
                v15 = a2->f0x14_8;
                if (v15 <= 5) {
                    v16 = (void *)this + 5208 + (uint64_t)v15 * 1672;
                    if (v16 != NULL) {
                        sub_1413c4000(v16, a2->f0x8_32, a2->f0xc_8, a2->f0x4_8, 1);
                        v17 = a2->f0x8_32;
                        if (v17 == 16) {
                            *(uint8_t *)local_48 = 0;
                            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 128;
                            if ((a2->f0x4_8 & 0x40) == 0) {
                                v19 = 160;
                                sub_1413c4000(v16, v19, 0, v18, *(uint32_u *)local_48);
                            } else {
                                v20 = 161;
                                sub_1413c4000(v16, v20, 0, v18, *(uint32_u *)local_48);
                            }
                        } else if (v17 == 17) {
                            *(uint8_t *)local_48 = 0;
                            v21 = (__clobbered_r9 & 0xffffffffffffff00) | 128;
                            if ((a2->f0x4_8 & 0x40) != 0) {
                                v22 = 163;
                                sub_1413c4000(v16, v22, 0, v21, *(uint32_u *)local_48);
                            } else {
                                v23 = 162;
                                sub_1413c4000(v16, v23, 0, v21, *(uint32_u *)local_48);
                            }
                        } else if (v17 == 18) {
                            *(uint8_t *)local_48 = 0;
                            v24 = (__clobbered_r9 & 0xffffffffffffff00) | 128;
                            if ((a2->f0x4_8 & 0x40) != 0) {
                                v25 = 165;
                                sub_1413c4000(v16, v25, 0, v24, *(uint32_u *)local_48);
                            } else {
                                v26 = 164;
                                sub_1413c4000(v16, v26, 0, v24, *(uint32_u *)local_48);
                            }
                        }
                    }
                }
                v27 = (void *)this + 632;
                sub_1413f4150(v27, a2->f0x8_32, a2->f0xc_8, 0, 1, a2->f0x4_8, a2->f0x14_8);
                v28 = a2->f0x10_32;
                if (v28 == 13 || (v28 >= 32 && v28 != 127)) {
                    sub_1413f4150(v27, 0, 0, v28, 1, 128, a2->f0x14_8);
                    return 3;
                }
                return 3;
            case 5:
                v29 = a2->f0x14_8;
                if (v29 <= 5) {
                    v30 = (void *)this + 5208 + (uint64_t)v29 * 1672;
                    if (v30 != NULL) {
                        sub_1413c40a0(v30, a2->f0x8_32, a2->f0xc_8, a2->f0x4_8, 1);
                        v31 = a2->f0x8_32;
                        if (v31 == 16) {
                            *(uint8_t *)local_48 = 0;
                            v32 = (__clobbered_r9 & 0xffffffffffffff00) | 128;
                            if ((a2->f0x4_8 & 0x40) == 0) {
                                v33 = 160;
                                sub_1413c40a0(v30, v33, 0, v32, *(uint32_u *)local_48);
                            } else {
                                v34 = 161;
                                sub_1413c40a0(v30, v34, 0, v32, *(uint32_u *)local_48);
                            }
                        } else if (v31 == 17) {
                            *(uint8_t *)local_48 = 0;
                            v35 = (__clobbered_r9 & 0xffffffffffffff00) | 128;
                            if ((a2->f0x4_8 & 0x40) != 0) {
                                v36 = 163;
                                sub_1413c40a0(v30, v36, 0, v35, *(uint32_u *)local_48);
                            } else {
                                v37 = 162;
                                sub_1413c40a0(v30, v37, 0, v35, *(uint32_u *)local_48);
                            }
                        } else if (v31 == 18) {
                            *(uint8_t *)local_48 = 0;
                            v38 = (__clobbered_r9 & 0xffffffffffffff00) | 128;
                            if ((a2->f0x4_8 & 0x40) != 0) {
                                v39 = 165;
                                sub_1413c40a0(v30, v39, 0, v38, *(uint32_u *)local_48);
                            } else {
                                v40 = 164;
                                sub_1413c40a0(v30, v40, 0, v38, *(uint32_u *)local_48);
                            }
                        }
                    }
                }
                sub_1413f4150((void *)this + 632, a2->f0x8_32, a2->f0xc_8, 0, 0, a2->f0x4_8, a2->f0x14_8);
                return 3;
            case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
                return 0;
            case 8:
                sub_14138aa20(this, 0);
                return 0;
            case 17:
                sub_1413f4100((void *)this + 632, a2->f0x8_32, a2->f0x10_32, a2->f0x14_32, a2->f0xc_8);
                return 3;
            case 25:
                sub_1413f4150((void *)this + 632, 0, 0, a2->f0x8_32, 1, 128, a2->f0xc_8);
                return 3;
            case 26:
                v41 = (struct s_141388cf0_33 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 24) /* likely */;
                if (v41 == NULL) {
                    return 0;
                }
                v42 = VCALL(v41, 4)(v41, this, a2) /* likely */;
                sub_14135f700(v41);
                return v42;
            default:
                __unreachable();
            }
            sub_1413f41b0((void *)this + 632, v10, shadow_2, (uint16_t)((uint32_t)1 << ((uint8_t)a2->f0x14_32 & 0x1f)), *(uint32_u *)local_48);
            return 3;
        }
    } else if (a2->f0x0_32 != 8) {
        return 0;
    }
    v43 = 0;
    v44 = 0;
    v45 = (void *)this + 5208;
    do {
        v46 = (uint64_t)a2 + v43 + 8;
        v47 = *(uint8_t *)v46;
        if (v47 == 0) {
            v48 = v47;
        } else {
            v49 = v44 < 6 ? v45 : NULL;
            sub_1413c4070(v49, 144, (v47 >> 4) & 1);
            sub_1413c4070(v49, 20, (*(uint8_t *)v46 >> 3) & 1);
            v50 = (*(uint8_t *)v46 >> 5) & 1;
            sub_1413c4070(v49, 145, v50);
            v48 = v50;
        }
        v51 = v44 + 1;
        v43 = v43 + 1;
        v44 = v51;
        v45 = v45 + 1672;
    } while (v44 < 6);
    this->f0x4340_32 = this->f0x4340_32 | 0x40000;
    v52 = (struct s_141388cf0_32 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 24, v48) /* likely */;
    v53 = v52 == NULL;
    if (!v53) {
        VCALL(v52, 29)(v52, this) /* likely */;
    }
    v54 = (void *)this->f0x18_64;
    VCALL(v54, 24)(v54, 1) /* likely */;
    if (!v53) {
        sub_14135f700(v52);
    }
    return 1;
}
