/* class_141ea3b38::vf82 @ 0x140eed370
 * name: class_141ea3b38::vf82 (vtable); C name class_141ea3b38__vf82
 * 1448 bytes, 86 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eed3a8 (indirect)
 *   0x140eed423 sub_140324c10
 *   0x140eed467 sub_140324c10
 *   0x140eed4c0 sub_140f4afd0
 *   0x140eed50f sub_1402d7bd0
 *   0x140eed537 sub_140324c10
 *   0x140eed56f sub_1402d7bd0
 *   0x140eed597 sub_140324c10
 *   0x140eed670 sub_140f4b420
 *   0x140eed6a7 sub_140f4afd0
 *   0x140eed70e rand (import)
 *   0x140eed731 rand (import)
 *   0x140eed7b3 (indirect)
 *   0x140eed7eb memmove (import)
 *   0x140eed80a sub_1402d7bd0
 *   0x140eed83a sub_140324c10
 *   0x140eed86f memmove (import)
 *   0x140eed88e sub_1402d7bd0
 *   0x140eed8be sub_140324c10
 * structure: 48 ifs, 0 switches, 9 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ea3b38 (slot 82, overrides class_141ea35c8::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea3b38 vtable_141ea3b38 [code]
 * interface:
 *   signature: i64@rax class_141ea3b38__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea35c8::vf81 at 0x140eee683, through class_141ea35c8::vf82
 */
struct class_141ea3b38; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xc0_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_64, f0xe0_32, f0xe4_32 */

struct s_140eed370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140eed370_33 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_140eed370_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eed370_32) == 140, "");

struct s_140eed370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eed370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eed370_33) == 136, "");

// 0x140eed370 class_141ea3b38__vf82 (1448 bytes)
// likely: the result (heuristic)
uint64_t class_141ea3b38__vf82(struct class_141ea3b38 *this, uint32_t a2)
{
    int32_t v1, v5, v7, v11, v20, v21, v22, v25, v26, v27, v30, v31, v43, v48, v51, v55, v61;
    uint32_t v2, v13, v49, v54, v57, v58, v63, v64;
    void *v3, *v36, *v39, *v40, *v45, *v52;
    uint64_t v4, v6, v9, v10, v14, v16, v18, v23, v24, v28, v29, v32, v42, v50, v53, v56, v59, v60, v62,
        v65, v66;
    int64_t v8, v34, v35, v38, v41;
    struct s_140eed370_32 *v12;
    struct s_140eed370_33 *v15, *v17, *v19;
    float v33, v37, v46, v47;
    uint128_t v44;

    if (a2 != 0) {
        v1 = this->f0xc0_32;
        if (v1 < 0 || v1 >= (int32_t)this->f0xb8_32) {
            this->f0xc0_32 = 0xffffffff;
            v2 = 0;
        } else {
            v3 = *(ptr_u *)(this->f0xb0_64 + ((int64_t)v1 << 3));
            v4 = VCALL(v3, 79)(v3, 1) /* likely */;
            if ((uint32_t)v4 != 2) {
                this->f0xc0_32 = 0xffffffff;
                return v4;
            }
            v2 = v4;
        }
        return v2;
    }
    v5 = this->f0xb8_32;
    this->f0xd0_32 = 0;
    if (v5 > (int32_t)this->f0xd4_32) {
        this->f0xd4_32 = v5;
        v6 = this->f0xc8_64;
        if (v6 != 0 || v5 >= 1) {
            this->f0xc8_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    v7 = this->f0xb8_32;
    this->f0xe0_32 = 0;
    if (v7 <= (int32_t)this->f0xe4_32) {
        v8 = (uint32_t)v7;
    } else {
        this->f0xe4_32 = v7;
        v9 = this->f0xd8_64;
        if (v9 != 0 || v7 >= 1) {
            this->f0xd8_64 = sub_140324c10(v9, (uint32_t)(v7 << 2), 8) /* likely */;
            v8 = __clobbered_rdx;
        } else {
            v8 = (uint32_t)v7;
        }
    }
    if ((int32_t)this->f0xb8_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + this->f0xb0_64);
            if (v12 == NULL) {
                v13 = 0x3f800000;
            } else {
                v14 = sub_140f4afd0();
                if (v14 != 0) {
                    v15 = (struct s_140eed370_33 *)v12->f0x50_64;
                    if (v15 == NULL) {
                        v13 = 0x3f800000;
                        goto L_b23;
                    }
                    while ((uint64_t)v15 != v14) {
                        v15 = (struct s_140eed370_33 *)v15->f0x80_64;
                        if (v15 == NULL) {
                            v13 = 0x3f800000;
                            goto L_b23;
                        }
                    }
                }
                for (;;) {
                    v16 = sub_140f4b420();
                    if (v16 == 0) break;
                    v17 = (struct s_140eed370_33 *)v12->f0x50_64;
                    while (v17 != NULL) {
                        if ((uint64_t)v17 == v16) {
                            v13 = v12->f0x88_32;
                            goto L_b23;
                        }
                        v17 = (struct s_140eed370_33 *)v17->f0x80_64;
                    }
                    v12 = (struct s_140eed370_32 *)v12->f0x80_64;
                    if (v12 == NULL) {
                        v13 = 0x3f800000;
                        goto L_b23;
                    }
                    v18 = sub_140f4afd0();
                    if (v18 == 0) continue;
                    v19 = (struct s_140eed370_33 *)v12->f0x50_64;
                    if (v19 == NULL) {
                        v13 = 0x3f800000;
                        goto L_b23;
                    }
                    while ((uint64_t)v19 != v18) {
                        v19 = (struct s_140eed370_33 *)v19->f0x80_64;
                        if (v19 == NULL) {
                            v13 = 0x3f800000;
                            goto L_b23;
                        }
                    }
                }
                v13 = v12->f0x88_32;
            }
        L_b23:
            v20 = this->f0xd0_32;
            v21 = this->f0xd4_32;
            v22 = v20 + 1;
            this->f0xd0_32 = v22;
            if (v22 > v21) {
                v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 4);
                this->f0xd4_32 = v23;
                v24 = this->f0xc8_64;
                if (v24 != 0 || (int32_t)v23 >= 1) {
                    this->f0xc8_64 = sub_140324c10(v24, (uint32_t)(v23 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(this->f0xc8_64 + ((int64_t)v20 << 2)) = v13;
            v25 = this->f0xe0_32;
            v26 = this->f0xe4_32;
            v27 = v25 + 1;
            this->f0xe0_32 = v27;
            if (v27 <= v26) {
                v8 = (uint32_t)v26;
                goto continue_b31;
            }
            v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 4);
            this->f0xe4_32 = v28;
            v29 = this->f0xd8_64;
            if (v29 != 0 || (int32_t)v28 >= 1) {
                this->f0xd8_64 = sub_140324c10(v29, (uint32_t)(v28 << 2), 8) /* likely */;
                v8 = __clobbered_rdx;
            } else {
                v8 = __clobbered_rdx;
            }
        continue_b31:
            *(uint32_u *)(this->f0xd8_64 + ((int64_t)v25 << 2)) = v11;
            v30 = v11 + 1;
            v10 = v10 + 8;
            v11 = v30;
        } while (v11 < (int32_t)this->f0xb8_32);
    }
    if (this->f0xe0_32 == 0) {
        return 0;
    }
    do {
        v31 = this->f0xd0_32;
        if (v31 < 2) {
            v32 = this->f0xd0_32 - 1;
        } else {
            if (v31 < 4) {
                if (v31 < 1) {
                    v33 = 0.0f;
                    v34 = v31;
                    v35 = 0;
                    goto L_b57;
                }
                v36 = (void *)this->f0xc8_64;
                v35 = 0;
                v37 = 0.0f;
            } else {
                v36 = (void *)this->f0xc8_64;
                v38 = ((uint64_t)((int64_t)v31 - 4) >> 2) + 1;
                v35 = v38 << 2;
                v37 = 0.0f;
                v39 = v36 + 8;
                for (;;) {
                    v33 = v37 + *(float_u *)(v39 - 8) + *(float_u *)(v39 - 4) + *(float_u *)v39 + *(float_u *)(v39 + 4);
                    v37 = v33;
                    v8 = v38 - 1;
                    if (v38 != 1) {
                        v39 = v39 + 16;
                        v38 = v8;
                    } else {
                        break;
                    }
                }
                if (v35 >= v31) {
                    v34 = v31;
                    goto L_b57;
                }
            }
            v40 = v36 + (v35 << 2);
            v41 = v31 - v35;
            for (;;) {
                v33 = v37 + *(float_u *)v40;
                v34 = v41 - 1;
                if (v41 != 1) {
                    v37 = v33;
                    v40 = v40 + 4;
                    v41 = v34;
                } else {
                    break;
                }
            }
        L_b57:
            if (!(0.0f >= v33)) {
                v42 = rand(v34, v8, v35) /* likely */;
                v43 = this->f0xd0_32;
                v44 = v_sitof32x4((uint128_t)(uint32_t)v42);
                if (v43 < 1) {
                    v32 = this->f0xd0_32 - 1;
                } else {
                    v45 = (void *)this->f0xc8_64;
                    v46 = as_f32((uint32_t)v44) / 32767.0f * v33;
                    v32 = 0;
                    for (;;) {
                        v47 = *(float_u *)v45;
                        if (v47 >= v46) break;
                        v48 = (uint32_t)v32 + 1;
                        if (v48 >= v43) {
                            v32 = this->f0xd0_32 - 1;
                            break;
                        }
                        v45 = v45 + 4;
                        v46 = v46 - v47;
                        v32 = (uint32_t)v48;
                    }
                }
            } else {
                v49 = this->f0xd0_32;
                v32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v34, v8, v35) /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)v49)));
            }
        }
        v50 = (int64_t)(int32_t)v32 << 2;
        v51 = *(uint32_u *)(this->f0xd8_64 + v50);
        if (v51 >= 0 && v51 < (int32_t)this->f0xb8_32) {
            v52 = *(ptr_u *)(this->f0xb0_64 + ((int64_t)v51 << 3));
            v53 = VCALL(v52, 79)(v52, (uint32_t)v51 == this->f0xc0_32) /* likely */;
            if ((uint32_t)v53 != 0) {
                if ((uint32_t)v53 != 2) {
                    return v53;
                }
                this->f0xc0_32 = v51;
                return v53;
            }
        }
        v54 = ~(uint32_t)v32;
        v55 = this->f0xe0_32 + v54;
        if (v55 != 0) {
            v56 = this->f0xd8_64;
            memmove(v56 + v50, v56 + ((int64_t)(int32_t)(v32 + 1) << 2), (int64_t)v55 << 2, v56) /* likely */;
        }
        v57 = this->f0xe4_32;
        v58 = this->f0xe0_32 - 1;
        this->f0xe0_32 = v58;
        v59 = sub_1402d7bd0(v58, v57, 4);
        if ((uint32_t)v59 != this->f0xe4_32) {
            this->f0xe4_32 = v59;
            v60 = this->f0xd8_64;
            if (v60 != 0 || (int32_t)v59 >= 1) {
                this->f0xd8_64 = sub_140324c10(v60, (uint32_t)(v59 << 2), 8) /* likely */;
            }
        }
        v61 = this->f0xd0_32 + v54;
        if (v61 != 0) {
            v62 = this->f0xc8_64;
            memmove(v62 + v50, v62 + ((int64_t)(int32_t)(v32 + 1) << 2), (int64_t)v61 << 2, v62) /* likely */;
        }
        v63 = this->f0xd4_32;
        v64 = this->f0xd0_32 - 1;
        this->f0xd0_32 = v64;
        v65 = sub_1402d7bd0(v64, v63, 4);
        if ((uint32_t)v65 == this->f0xd4_32) goto continue_b79;
        this->f0xd4_32 = v65;
        v66 = this->f0xc8_64;
        if (v66 != 0 || (int32_t)v65 >= 1) {
            this->f0xc8_64 = sub_140324c10(v66, (uint32_t)(v65 << 2), 8) /* likely */;
        }
    continue_b79:
        v8 = __clobbered_rdx;
    } while (this->f0xe0_32 != 0);
    return 0;
}
