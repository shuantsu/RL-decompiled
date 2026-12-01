/* class_141f1cec8::vf1 @ 0x141032c60
 * name: class_141f1cec8::vf1 (vtable); C name class_141f1cec8__vf1
 * 1105 bytes, 61 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141032c90 sub_14101ecc0
 *   0x141032cf0 (indirect)
 *   0x141032e98 sub_140fa6210
 *   0x141032ed0 memmove (import)
 *   0x141032f2a sub_140fe0560
 *   0x141032fca sub_140fe03e0
 *   0x141032fe2 (indirect)
 *   0x141032ff7 class_141f1cec8::vf0
 *   0x141033009 sub_140fe0aa0
 *   0x141033023 class_141f1cec8::vf0
 * structure: 32 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1cec8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1cec8 vtable_141f1cec8 [code]
 * interface:
 *   signature: i64@rax class_141f1cec8__vf1(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cec8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x30_64, f0x38_32, f0x3c_32, f0x44_32 */

struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_141032c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032c60_32) == 12, "");

struct s_141032c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64; /* struct s_140fe0560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032c60_33) == 16, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141032c60 class_141f1cec8__vf1 (1105 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cec8__vf1(struct class_141f1cec8 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v13, v14, v15, v21, v22, v25, v30, v31, v39;
    void *v2, *v4, *v9, *v10, *v11, *v12, *v24;
    uint64_t v6, v16, v20, v32, v33, v37;
    struct class_141f1ced8 *v7, *v38;
    struct s_141032c60_32 *v8;
    uint8_t v17, v18;
    uint16_t v19, v29;
    struct s_141032c60_33 *v23;
    uint128_t v26, v28;
    float v27;
    struct s_140fe0560_1 *v34, *v36;
    struct s_140fe03e0_0 *v35;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94;
    uint16_t local_93;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = this->f0x28_32;
    this->f0x44_32 = a3;
    if (v1 < 4) {
        if (v1 != 0) {
            v2 = (void *)this->f0x20_64;
            v3 = 0;
            do {
                v4 = v2 + (uint64_t)v3 * 24;
                if (*(uint32_u *)v4 == a3) goto L_b2;
                v5 = v3 + 1;
                v3 = v5;
            } while (v3 < v1);
        }
        local_c8 = 0;
        local_c0 = 0xffffffff;
        v6 = (uint64_t)&local_c8;
        goto L_b10;
    }
    v4 = (void *)sub_14101ecc0((void *)this + 32, a3);
L_b2:
    local_c8 = 0;
    local_c0 = 0xffffffff;
    if (v4 == NULL) {
        v6 = (uint64_t)&local_c8;
    } else {
        v6 = (uint64_t)v4 + 8;
    }
L_b10:
    v7 = (struct class_141f1ced8 *)this->f0x18_64;
    v8 = (struct s_141032c60_32 *)v7->vt->vf8__purecall(v7) /* likely */;
    local_e0 = (uint64_t)v8;
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = *(ptr_u *)v6;
    shadow_0 = 0;
    if (v9 == NULL) {
        v10 = NULL;
        v11 = NULL;
        v12 = NULL;
    } else {
        v10 = v9 + (((uint64_t)*(uint16_u *)v9 + 1) << 1);
        v11 = v9 + 2;
        v12 = v9 + ((((uint64_t)*(uint16_u *)v9 << 1) + 5) & 0xfffffffc);
    }
    local_d0 = (uint64_t)v10;
    if (v8->f0x8_32 == 0) {
        return 0;
    }
    v13 = 0;
    v14 = a4;
    v15 = 0;
    do {
        v16 = v8->f0x0_64 + ((uint64_t)v13 << 2);
        v17 = *(uint8_t *)(v16 + 3);
        v18 = *(uint8_t *)(v16 + 2);
        v19 = *(uint16_u *)v16;
        shadow_2 = v17 & 1;
        v20 = ((((uint64_t)((uint32_t)v17 & 1) << 8) | v18) << 16) | v19;
        local_d8 = v20;
        v21 = v18 == 4 ? 0 : v14;
        v22 = this->f0x38_32;
        local_e8 = v21;
        if (v15 >= v22) {
            v23 = NULL;
        } else {
            v24 = (void *)this->f0x30_64;
            for (;;) {
                if (*(uint16_u *)(v24 + ((uint64_t)v15 << 4)) >= v19) break;
                v25 = v15 + 1;
                if (v25 >= v22) {
                    v15 = v25;
                    break;
                }
                v15 = v25;
            }
            if (v15 >= v22) {
                v23 = NULL;
            } else {
                v23 = (struct s_141032c60_33 *)(((uint64_t)v15 << 4) + this->f0x30_64);
                if (*(uint16_u *)v23 != v19) {
                    v23 = NULL;
                } else {
                    v15 = v15 + 1;
                }
                v8 = (struct s_141032c60_32 *)local_e0;
            }
        }
        if (v18 != 3) {
            v26 = 0;
        } else {
            v26 = 0x3f800000;
        }
        if (v23 == NULL) {
            v27 = as_f32((uint32_t)v26);
        } else {
            v27 = v23->f0x4_f32;
        }
        if (v11 == v10) {
            v28 = v26;
        } else {
            for (;;) {
                v29 = *(uint16_u *)v11;
                if (v29 >= v19) break;
                v11 = v11 + 2;
                v12 = v12 + 4;
                if (v11 == v10) {
                    v28 = v26;
                    goto L_b34;
                }
            }
            if (v29 != v19) {
                v28 = v26;
            } else {
                v28 = *(uint32_u *)v12;
            }
        }
    L_b34:
        if (v23 != NULL) {
            v30 = v21;
        } else {
            if (!f32_lessgreater(v27, as_f32((uint32_t)v28))) goto continue_b56;
            if (v22 >= this->f0x3c_32) {
                if ((uint8_t)sub_140fa6210((void *)this + 48) == 0) {
                    v8 = (struct s_141032c60_32 *)local_e0;
                    goto continue_b56;
                }
                if (v22 >= this->f0x3c_32) {
                    v8 = (struct s_141032c60_32 *)local_e0;
                    goto continue_b56;
                }
            }
            v31 = this->f0x38_32;
            v32 = (uint64_t)v15 << 4;
            v33 = this->f0x30_64 + v32;
            if (v15 < v31) {
                memmove(v33 + 16, v33, (v31 - v15) << 4) /* likely */;
            }
            this->f0x38_32 = this->f0x38_32 + 1;
            v23 = (struct s_141032c60_33 *)(v32 + this->f0x30_64);
            if (v23 == NULL) {
                v8 = (struct s_141032c60_32 *)local_e0;
                goto continue_b56;
            }
            v20 = local_d8;
            v30 = local_e8;
            v23->f0x4_32 = v26;
            *(uint16_u *)v23 = v19;
            v23->f0x8_64 = 0;
            v15 = v15 + 1;
        }
        v34 = (struct s_140fe0560_1 *)v23->f0x8_64;
        if (v34 == NULL) {
            if (!f32_lessgreater(as_f32((uint32_t)v28), v27)) {
                v8 = (struct s_141032c60_32 *)local_e0;
            } else if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)v30)), 0.0f)) {
                v35 = *(ptr_u *)&g_142517c10;
                local_94 = shadow_2;
                local_a8 = as_u32(v27);
                local_a4 = v28;
                local_b8 = (uint64_t)this;
                local_b0 = v20;
                local_a0 = v30;
                local_9c = 4;
                local_98 = 12;
                local_93 = 1;
                v36 = (struct s_140fe0560_1 *)sub_140fe03e0(v35, &local_b8, 1);
                if (v36 == NULL) {
                    v37 = local_d8;
                    v23->f0x4_32 = v28;
                    class_141f1cec8__vf0(this, v37, v28, 1);
                    v8 = (struct s_141032c60_32 *)local_e0;
                } else {
                    v23->f0x8_64 = (uint64_t)v36;
                    v38 = (struct class_141f1ced8 *)this->f0x18_64;
                    if ((uint8_t)v38->vt->vf1__purecall(v38) /* likely */ != 0) {
                        v8 = (struct s_141032c60_32 *)local_e0;
                    } else {
                        class_141f1cec8__vf0(this, local_d8, v28, 1);
                        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v36, this);
                        v8 = (struct s_141032c60_32 *)local_e0;
                    }
                }
            } else {
                class_141f1cec8__vf0(this, v20, v28, 1);
                v8 = (struct s_141032c60_32 *)local_e0;
            }
        } else {
            sub_140fe0560(*(uint64_u *)&g_142517c10, v34, v20, v28, v30, 4, 0);
            v8 = (struct s_141032c60_32 *)local_e0;
        }
    continue_b56:
        v10 = (void *)local_d0;
        v39 = shadow_0 + 1;
        v14 = shadow_3;
        shadow_0 = v39;
        v13 = v39;
    } while (v13 < v8->f0x8_32);
    return v39;
}
