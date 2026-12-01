/* class_141c9e2e8::vf78 @ 0x1407934b0
 * name: class_141c9e2e8::vf78 (vtable); C name class_141c9e2e8__vf78
 * 1465 bytes, 77 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407934f7 sub_14094ce20
 *   0x1407935b9 sub_14080a340
 *   0x1407935df sub_140788670
 *   0x1407935ef sub_1407d48c0
 *   0x140793641 sub_14094d1d0
 *   0x140793658 (indirect)
 *   0x140793724 sub_1405b79a0
 *   0x140793730 sub_1405bb570
 *   0x14079385e sub_140782670
 *   0x140793935 sub_14077bfb0
 *   0x140793947 sub_1407d3350
 *   0x1407939a8 sub_14077bfb0
 *   0x1407939b7 sqrt (import)
 *   0x1407939f6 sub_14077d010
 * structure: 42 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9e2e8 (slot 78, overrides class_141c9dd98::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9e2e8 vtable_141c9e2e8 [code]
 * interface:
 *   signature: i32@rax class_141c9e2e8__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e2e8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x90_64, f0xd0_64, f0xd8_32 */

struct s_1407934b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_32) == 296, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1407934b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_33) == 40, "");

struct s_1407934b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_34) == 652, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407934b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[68];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[52];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_1407934b0_35 * */
    uint64_t f0x308_64;
    uint8_t _pad_0x310[256];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_35) == 1044, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407934b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64; /* struct s_1407934b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_36) == 1632, "");

struct s_1407934b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[992];
    uint64_t f0x3e8_64; /* struct s_1407934b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_37) == 1008, "");

struct s_1407934b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_1407934b0_39 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_38) == 173, "");

struct s_1407934b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_1407934b0_40 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[367];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[132];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_1407934b0_42 * */
    uint64_t f0x308_64; /* struct s_1407934b0_41 * */
    uint8_t _pad_0x310[256];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_39) == 1044, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407934b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407934b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_40) == 136, "");

struct s_1407934b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_41) == 776, "");

struct s_1407934b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_42) == 784, "");

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407934b0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407934b0_43) == 12, "");

struct s_14077d010_0; /* likely: accessed elsewhere (types.h) */

// 0x1407934b0 class_141c9e2e8__vf78 (1465 bytes)
// likely: the result (heuristic)
int32_t class_141c9e2e8__vf78(struct class_141c9e2e8 *this, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1407934b0_32 *v1;
    struct s_14094ce20_0 *v2;
    struct s_1407934b0_33 *v3;
    uint32_t v4, v22, v24, v25, v26, v34, v38;
    float v5, v6, v7, v40, v41, v42;
    uint64_t v8, v15, v27, v29, v33;
    int32_t v9, v16, v21, v30, v31, v36, v45;
    void *v10, *v19, *v35, *v37;
    struct s_1407934b0_35 *v11, *v12, *v14;
    struct s_1407934b0_37 *v13;
    struct s_1407934b0_38 *v17;
    struct s_1407934b0_39 *v18;
    struct s_1407934b0_40 *v20;
    struct s_1407934b0_41 *v23;
    struct s_1407934b0_42 *v28;
    struct s_1407d0620_0 *v32;
    struct s_1407934b0_43 *v39;
    double v43;
    uint128_t v44;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if (a3 == NULL) {
        v1 = (struct s_1407934b0_32 *)a5;
        v1->f0x120_8 = 2;
        v2 = *(ptr_u *)&g_1424ffc98;
        if (v2 != NULL) {
            v1->f0x124_32 = (uint32_t)sub_14094ce20(v2);
        }
        return 0;
    }
    v3 = (struct s_1407934b0_33 *)a6;
    local_d8 = 0;
    v4 = v3->f0x24_32;
    *(uint64_u *)local_c8 = v3->f0x1c_64;
    local_c0 = v4;
    if ((int32_t)this->f0x88_32 < 1) {
        return 1;
    }
    v5 = as_f32(local_c0);
    v6 = *(float_u *)&local_c8[4];
    v7 = *(float_u *)local_c8;
    local_b0 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + this->f0x80_64);
        *(ptr_u *)local_c8 = v10;
        if (v10 == NULL) goto continue_b73;
        local_d0 = 0;
        local_a8 = 0;
        if ((uint32_t)sub_140788670(v10 + 144, *(uint32_u *)(sub_14080a340() + 648), &local_d0, &local_a8, 0) == 0) goto continue_b73;
        v11 = (struct s_1407934b0_35 *)sub_1407d48c0(*(uint64_u *)a3);
        v12 = (struct s_1407934b0_35 *)local_d0;
        if (v11 != v12) {
            if (v11 == NULL || v12 == NULL) goto continue_b73;
            if ((v11->f0x410_32 & 0x2000) != 0 || (v12->f0x410_32 & 0x2000) != 0) goto continue_b73;
            v13 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1624);
            while (v13 != NULL) {
                VCALL(v13, 219)(v13) /* likely */;
                v13 = (struct s_1407934b0_37 *)v13->f0x3e8_64;
            }
            do {
                v14 = (struct s_1407934b0_35 *)v11->f0x300_64;
                local_d0 = (uint64_t)v14;
                if (v14 != NULL) {
                    v14->f0x308_64 = 0;
                }
                v11->f0x308_64 = 0;
                v11->f0x300_64 = 0;
                if (v11 == v12) {
                    v11 = v12;
                    this = (struct class_141c9e2e8 *)shadow_0;
                    v9 = local_d8;
                    v10 = *(ptr_u *)local_c8;
                    v8 = local_b0;
                    a3 = (void *)shadow_2;
                    goto L_b60;
                }
                if ((int32_t)v11->f0x2b8_32 < 1) goto continue_b57;
                v15 = 0;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v15 + v11->f0x2b0_64);
                    if (v17 == NULL) goto continue_b56;
                    if ((v17->f0xac_8 & 0x10) != 0) goto continue_b56;
                    v18 = (struct s_1407934b0_39 *)v17->f0x80_64;
                    if (v18 == NULL || (v18->f0xf8_8 & 0x10) != 0 || (v18->f0x10_64 & 0x2000000000000000) != 0) goto continue_b56;
                    if (*(uint64_u *)&g_1424f7d70 == 0) {
                        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                        sub_1405bb570();
                    }
                    v19 = *(ptr_u *)&g_1424f7d70;
                    if (v19 != NULL) {
                        v20 = (struct s_1407934b0_40 *)v18->f0x50_64;
                        if (v20 == NULL) goto continue_b56;
                        while (v20 != v19) {
                            v20 = (struct s_1407934b0_40 *)v20->f0x80_64;
                            if (v20 == NULL) goto continue_b56;
                        }
                    }
                    if ((v18->f0x410_32 & 0x2000) != 0) goto continue_b56;
                    v21 = v17->f0x68_32;
                    if (v21 > 0) {
                        if (v21 > 9999999) goto continue_b56;
                        v22 = v21;
                    } else {
                        v22 = 1;
                    }
                    v23 = (struct s_1407934b0_41 *)v18->f0x308_64;
                    v24 = v18->f0x268_32;
                    if (v23 != NULL || v18->f0x300_64 != (uint64_t)v23 || (void *)v14 == v18) {
                        v25 = 1;
                    } else {
                        v25 = 0;
                    }
                    v26 = v24 & 0x100000;
                    if (v26 != 0 || v25 == 1) {
                        if ((int32_t)v18->f0x2f0_32 <= (int32_t)(v11->f0x2f0_32 + v22)) goto continue_b56;
                        if (v26 != 0) {
                            v18->f0x268_32 = v24 & 0xffefffff;
                        }
                        if (v25 == 1) {
                            v27 = v18->f0x300_64;
                            if (v23 == NULL) {
                                local_d0 = v27;
                            } else {
                                v23->f0x300_64 = v27;
                            }
                            v28 = (struct s_1407934b0_42 *)v18->f0x300_64;
                            if (v28 != NULL) {
                                v28->f0x308_64 = v18->f0x308_64;
                                v18->f0x300_64 = 0;
                            }
                            v18->f0x308_64 = 0;
                        }
                    }
                    v29 = sub_140782670(&local_d0, v18, v12, v22, v17);
                    v14 = (struct s_1407934b0_35 *)local_d0;
                    if ((uint32_t)v29 == 0) break;
                continue_b56:
                    v30 = v16 + 1;
                    v15 = v15 + 8;
                    v16 = v30;
                } while (v16 < (int32_t)v11->f0x2b8_32);
            continue_b57:
                v11->f0x268_32 = v11->f0x268_32 | 0x100000;
                v11 = v14;
            } while (v11 != NULL);
            v8 = local_b0;
            this = (struct class_141c9e2e8 *)shadow_0;
            v9 = local_d8;
            a3 = (void *)shadow_2;
            goto continue_b73;
        }
    L_b60:
        if (v11 == NULL) goto continue_b73;
        v31 = this->f0xd8_32;
        v32 = (struct s_1407d0620_0 *)local_a8;
        if (v31 != 0) {
            v33 = this->f0xd0_64;
            v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)this + 200 : 0) | v33) + ((((int64_t)v31 - 1) & (int32_t)(uint64_t)v32) << 2));
            v35 = (void *)this->f0x90_64;
            v36 = v34;
            while (v36 != -1) {
                v37 = v35 + (int64_t)v36 * 24;
                if (*(uint64_u *)v37 != (uint64_t)v32) goto continue_140793912;
                local_a0 = (uint64_t)v32;
                local_98 = (uint64_t)v10;
                sub_14077bfb0((void *)this + 144, local_b8, &local_a0, 0);
                if (v36 == -1) goto L_14079393a;
                v9 = local_d8;
                a3 = (void *)shadow_2;
                goto continue_b73;
            continue_140793912:
                v38 = *(uint32_u *)(v37 + 16);
                v36 = v38;
            }
        }
        local_a0 = (uint64_t)v32;
        local_98 = (uint64_t)v10;
        sub_14077bfb0((void *)this + 144, local_b8, &local_a0, 0);
    L_14079393a:
        v39 = (struct s_1407934b0_43 *)sub_1407d3350(v32, local_90, 1);
        v40 = v7 - v39->f0x0_f32;
        v41 = v6 - v39->f0x4_f32;
        v42 = v5 - v39->f0x8_f32;
        v43 = (double)(v41 * v41 + v40 * v40 + v42 * v42);
        if (0.0 > v43) {
            v44 = sqrt(v32, local_90, 1) /* likely */;
        } else {
            v44 = v_fsqrt64x2((uint128_t)as_u64(v43));
        }
        sub_14077d010(a5, v32, a6, 0, shadow_3, shadow_1, *(uint32_u *)(v8 + this->f0x80_64 + 8), f32_to_i32_trunc((float)as_f64((uint64_t)v44)));
        v9 = local_d8;
        a3 = (void *)shadow_2;
    continue_b73:
        v45 = v9 + 1;
        v8 = v8 + 16;
        local_d8 = v45;
        local_b0 = v8;
        v9 = v45;
    } while (v9 < (int32_t)this->f0x88_32);
    return 1;
}
