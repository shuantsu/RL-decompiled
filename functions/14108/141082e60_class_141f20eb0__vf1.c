/* class_141f20eb0::vf1 @ 0x141082e60
 * name: class_141f20eb0::vf1 (vtable); C name class_141f20eb0__vf1
 * 1047 bytes, 51 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141082fb7 sub_141056760
 *   0x141083001 sub_1410828e0
 *   0x141083036 sub_141027620
 *   0x141083055 sub_14102a990
 *   0x141083081 sub_14102bb00
 *   0x141083095 (indirect)
 *   0x14108309f sub_140fb0d00
 *   0x1410830ad sub_140f9a400
 *   0x1410830f8 sub_140fa4050
 *   0x14108316b (indirect)
 *   0x141083188 sub_140fb7fe0
 *   0x1410831cd sub_140fa4050
 *   0x14108320e sub_141027b60
 * structure: 31 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f20eb0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f20eb0 vtable_141f20eb0 [code]
 * interface:
 *   signature: void class_141f20eb0__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20eb0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x60_64, f0x68_32 */

struct s_141082e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141082e60_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e60_32) == 28, "");

struct s_141082e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141082e60_36 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141082e60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e60_33) == 48, "");

struct s_141082e60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141082e60_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e60_34) == 12, "");

struct s_141082e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e60_35) == 28, "");

struct s_141082e60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082e60_36) == 8, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141027b60_0; /* likely: accessed elsewhere (types.h) */

// 0x141082e60 class_141f20eb0__vf1 (1047 bytes)
// likely: that there is no result (heuristic)
void class_141f20eb0__vf1(struct class_141f20eb0 *this, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    struct s_141082e60_32 *v1;
    uint64_t v2, v3, v23, v24;
    struct s_141082e60_33 *v4;
    struct s_141082e60_34 *v5, *v9, *v11, *v14;
    float v6, v12, v29;
    bool v7;
    uint32_t v8, v13, v15, v19, v22;
    void *v10, *v30;
    struct s_141082e60_35 *v16, *v18;
    struct s_141082e60_36 *v17, *v21;
    uint8_t v20;
    struct s_140f9a400_0 *v25;
    uint128_t v26, v27, v28;
    uint32_t local_3a8;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint64_t local_398;
    uint32_t local_390;
    uint32_t local_388;
    uint64_t local_380;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_370;
    uint8_t local_36c;
    uint8_t local_36b;
    uint8_t local_36a;
    uint16_t local_369;
    uint64_t local_360;
    uint8_t local_358[16];
    uint64_t local_348;
    uint64_t local_338;
    uint32_t local_324;
    uint8_t local_2c0;
    uint8_t local_2bb;
    uint8_t local_2a8[576];
    uint8_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_141082e60_32 *)this->f0x60_64;
    v2 = *(uint64_u *)a3;
    local_398 = this->f0x50_64;
    v3 = ((uint64_t)this->f0x68_32 << 5) + (uint64_t)v1;
    local_390 = (v2 == 0) | (local_390 & 0xffffff24) | 0x24;
    if ((uint64_t)v1 == v3) {
        return;
    }
    do {
        v4 = (struct s_141082e60_33 *)v1->f0x0_64;
        if (v4->f0x8_64 == 0) goto continue_b48;
        v5 = (struct s_141082e60_34 *)v4->f0x28_64;
        v6 = *(float_u *)a4;
        v7 = v5 == NULL;
        if (!v7) {
            v8 = v5->f0x8_32;
            if (v8 != 0) {
                v9 = (struct s_141082e60_34 *)v5->f0x0_64;
                v10 = (void *)v9 + ((uint64_t)v8 << 3);
                if (v9 != v10) {
                    for (;;) {
                        if (v6 >= v9->f0x0_f32 && !(v6 > v9->f0x4_f32)) {
                            v11 = (struct s_141082e60_34 *)v5->f0x0_64;
                            v12 = *(float_u *)a5;
                            v13 = v5->f0x8_32;
                            v14 = v11;
                            r12 = (r12 & 0xffffffffffffff00) | 0;
                            goto L_b14;
                        }
                        if ((void *)&v9->f0x8_32 != v10) {
                            v9 = (void *)v9 + 8;
                        } else {
                            break;
                        }
                    }
                }
                v13 = v5->f0x8_32;
                v12 = *(float_u *)a5;
                r12 = (r12 & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
        }
        r12 = (r12 & 0xffffffffffffff00) | 0;
        v12 = *(float_u *)a5;
        if (v7) {
            r14 = (r14 & 0xffffffffffffff00) | 0;
            v11 = v5;
            goto L_b19;
        }
        v15 = v5->f0x8_32;
        if (v15 == 0) {
            r14 = (r14 & 0xffffffffffffff00) | 0;
            v11 = v5;
            goto L_b19;
        }
        v13 = v15;
    L_b13:
        v11 = (struct s_141082e60_34 *)v5->f0x0_64;
        if ((uint64_t)v11 != (uint64_t)v11 + ((uint64_t)v13 << 3)) {
            v14 = v11;
            for (;;) {
            L_b14:
                if (v12 >= v11->f0x0_f32 && !(v12 > v11->f0x4_f32)) {
                    r14 = (r14 & 0xffffffffffffff00) | 0;
                    v11 = v14;
                    goto L_b19;
                }
                if ((uint64_t)&v11->f0x8_32 != (uint64_t)v14 + ((uint64_t)v13 << 3)) {
                    v11 = (void *)v11 + 8;
                } else {
                    v11 = v14;
                    break;
                }
            }
        }
        r14 = (r14 & 0xffffffffffffff00) | 1;
    L_b19:
        if ((uint8_t)sub_141056760(this->f0x48_64) != 0) {
            if ((uint8_t)r12 != (uint8_t)r14) {
                if ((uint8_t)r12 == 0) {
                    if ((uint8_t)r14 != 0) {
                        v1->f0x8_32 = v1->f0x8_32 + 1;
                        if (v1->f0x8_32 == 1) {
                            v16 = (struct s_141082e60_35 *)this->f0x48_64;
                            local_369 = 0;
                            local_360 = 0;
                            local_36c = 0;
                            local_36a = 0;
                            local_388 = 0;
                            local_380 = v16->f0x10_64;
                            v17 = (struct s_141082e60_36 *)v4->f0x8_64;
                            local_378 = v16->f0x18_32;
                            local_370 = 4;
                            local_374 = 0;
                            local_36b = 0;
                            VCALL(v17, 17)(v17, &local_388, v11) /* likely */;
                            v18 = (struct s_141082e60_35 *)this->f0x48_64;
                            sub_140fb7fe0(*(uint64_u *)&g_142517c30, v4->f0x8_64, v18->f0x10_64, v18->f0x18_32);
                        }
                    }
                } else if ((uint8_t)r14 == 0) {
                    v19 = v1->f0x8_32;
                    v1->f0x8_32 = v19 - 1;
                    if (v19 == 1) {
                        local_3a0 = 0;
                        local_39c = 4;
                        sub_1410828e0(this, local_358, &local_3a0);
                        v20 = local_2c0;
                        v21 = (struct s_141082e60_36 *)v4->f0x8_64;
                        if (v20 != 0 && v20 == 144 && local_2bb > (uint8_t)r14) {
                            v22 = local_324;
                            v23 = local_348;
                            *(uint8_t *)shadow_2 = local_68 & 1;
                            v24 = sub_141027620(local_358);
                            if ((uint32_t)sub_14102a990(v21, &local_2c0, (uint32_t)v24, shadow_2, v23, v22) != 1) goto L_b31;
                            local_68 = (local_68 & 0xfe) | (*(uint8_t *)shadow_2 & 1);
                        }
                        if ((uint32_t)sub_14102bb00(v21, local_358) == 1) {
                            VCALL(v21, 77)(v21, local_358) /* likely */;
                        }
                    L_b31:
                        sub_140fb0d00(local_2a8);
                        v25 = (struct s_140f9a400_0 *)local_338;
                        if (v25 != NULL) {
                            sub_140f9a400(v25);
                        }
                        a4 = shadow_3;
                        this = (struct class_141f20eb0 *)shadow_0;
                    }
                }
            }
        }
        v26 = *(uint32_u *)a5;
        if (v4->f0x10_64 == 0) {
            v27 = 0;
        } else {
            *(uint32_u *)shadow_2 = v4->f0x20_32;
            local_3a8 = 0;
            sub_140fa4050((void *)v4 + 16, v26, shadow_2, &local_3a8);
            v27 = local_3a8;
            v4->f0x20_32 = *(uint32_u *)shadow_2;
        }
        if ((uint8_t)r12 == (uint8_t)r14) {
            if (!f32_lessgreater(as_f32((uint32_t)v27), 1.0f)) {
                v28 = *(uint32_u *)a4;
                if (v4->f0x10_64 != 0) {
                    *(uint32_u *)shadow_2 = v4->f0x20_32;
                    local_3a8 = 0;
                    sub_140fa4050((void *)v4 + 16, v28, shadow_2, &local_3a8);
                    v29 = as_f32(local_3a8);
                    v4->f0x20_32 = *(uint32_u *)shadow_2;
                    if (!f32_lessgreater(v29, 1.0f)) goto continue_b48;
                }
            }
        }
        v30 = (void *)v1->f0x10_64;
        if ((uint64_t)v30 != (uint64_t)v30 + ((uint64_t)v1->f0x18_32 << 3)) {
            do {
                sub_141027b60(*(uint64_u *)v30, v27, &local_398, 1);
                v30 = v30 + 8;
            } while ((uint64_t)v30 != v1->f0x10_64 + ((uint64_t)v1->f0x18_32 << 3));
        }
    continue_b48:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint64_t)this->f0x68_32 << 5) + this->f0x60_64);
    return;
}
