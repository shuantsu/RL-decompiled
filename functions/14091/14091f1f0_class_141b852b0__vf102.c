/* class_141b852b0::vf102 @ 0x14091f1f0
 * name: class_141b852b0::vf102 (vtable); C name class_141b852b0__vf102
 * 1443 bytes, 70 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091f292 sub_1405758e0
 *   0x14091f29e sub_140577b20
 *   0x14091f2ef sub_14038bf60
 *   0x14091f35e sub_14093b5b0
 *   0x14091f37d sub_14093b5b0
 *   0x14091f38d sub_14044e9b0
 *   0x14091f3a6 sub_14044e9b0
 *   0x14091f408 (indirect)
 *   0x14091f444 (indirect)
 *   0x14091f477 sub_1402d7bd0
 *   0x14091f496 sub_140324c10
 *   0x14091f4e2 sub_140324820
 *   0x14091f542 (indirect)
 *   0x14091f582 sub_140754e10
 *   0x14091f5d1 sub_1402d7bd0
 *   0x14091f5f0 sub_140324c10
 *   0x14091f619 sub_140754150
 *   0x14091f666 sub_140324c10
 *   0x14091f680 memcpy (import)
 *   0x14091f6af sub_1403ae8f0
 *   0x14091f6f9 sub_1402d7bd0
 *   0x14091f718 sub_140324c10
 *   0x14091f759 sub_140324820
 * structure: 40 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 *   0x1424f72c8 g_1424f72c8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b852b0 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 102 of 0x141b86860 vtable_141b86860 [code]
 *   slot 102 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 102 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 102 of 0x141bace08 vtable_141bace08 [code]
 *   slot 102 of 0x141c01358 vtable_141c01358 [code]
 *   slot 102 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 102 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 102 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 102 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 102 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 102 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 102 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 102 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091f1f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_1) == 16, "");

struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xa4_64, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x288_64, f0x294_8, f0x2a4_32, f0x2d0_64, f0x2d8_32 */

struct s_14091f1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_32) == 160, "");

struct s_14091f1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[348];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_33) == 420, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14091f1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14091f1f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_34) == 136, "");

struct s_14091f1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_35) == 448, "");

struct s_14091f1f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_36) == 40, "");

struct s_14091f1f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_37) == 120, "");

struct s_14091f1f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091f1f0_38) == 112, "");

// 0x14091f1f0 class_141b852b0__vf102 (1443 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf102(struct class_141b852b0 *this, struct s_14091f1f0_1 *a2)
{
    struct s_14091f1f0_32 *v1, *v11, *v17;
    uint32_t v2, v3, v37, v38, v39, v48, v49;
    void *v4, *v13, *v21, *v34;
    struct class_141b852b0 *v5;
    struct s_14091f1f0_34 *v6;
    float v7, v8, v10, v16, v40, v41, v55, v56;
    uint128_t v9, v12, v14, v15, v18;
    uint64_t v19, v22, v28, v29, v31, v46, v47, v50, v52, v53, v61, v62;
    int32_t v20, v23, v24, v25, v26, v27, v30, v32, v42, v43, v44, v45, v51, v57, v58, v59, v60;
    struct s_14091f1f0_36 *v33;
    struct s_14091f1f0_37 *v35;
    bool v36;
    struct s_14091f1f0_38 *v54;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14091f1f0_32 *)this->f0x288_64;
    if (v1 == NULL || (this->f0x294_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((int32_t)v2 < 0) {
        v3 = 0;
    } else if ((int32_t)v1->f0x68_32 < 1) {
        v3 = 0;
    } else if (v2 < *(uint32_u *)(*(uint64_u *)v1->f0x60_64 + 56)) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    shadow_2 = v3;
    v4 = *(ptr_u *)&g_1424f72c8;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f72c8 = sub_1405758e0(u"Engine");
        sub_140577b20();
        v4 = *(ptr_u *)&g_1424f72c8;
        if (v4 == NULL) {
            v5 = this;
            goto L_b13;
        }
    }
    v6 = (struct s_14091f1f0_34 *)this->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v4) {
            v5 = this;
            goto L_b13;
        }
        v6 = (struct s_14091f1f0_34 *)v6->f0x80_64;
    }
    v5 = NULL;
L_b13:
    if (v5 == NULL) {
        v7 = 1.0f;
    } else {
        sub_14038bf60(this->f0x288_64 + 256, local_b8, (void *)this + 208);
        v7 = f32_max_x86(f32_max_x86(this->f0xb0_f32 / *(float_u *)&local_b8[12], this->f0xb4_f32 / as_f32(local_a8)), this->f0xb8_f32 / as_f32(local_a4));
    }
    *(uint64_u *)local_b8 = this->f0xa4_64;
    *(uint32_u *)&local_b8[8] = this->f0xac_32;
    *(uint32_u *)&local_b8[12] = this->f0xbc_32;
    v8 = this->f0x2a4_f32;
    sub_14093b5b0(this->f0x288_64, 0, /*out xmm0*/ &v9);
    if (v3 == 0) {
        v10 = 1.0f;
    } else {
        v11 = (struct s_14091f1f0_32 *)this->f0x288_64;
        sub_14093b5b0(v11, v11->f0x9c_32, /*out xmm0*/ &v12);
        v10 = as_f32((uint32_t)v12);
    }
    v13 = (void *)this + 208;
    sub_14044e9b0(v13, /*out xmm0*/ &v14);
    sub_14044e9b0(v13, /*out xmm0*/ &v15);
    v16 = as_f32((uint32_t)v15) * (v10 * v7);
    *(uint32_u *)shadow_0 = 0;
    v17 = (struct s_14091f1f0_32 *)this->f0x288_64;
    v18 = *(uint128_u *)local_b8;
    if (*(int32_u *)(*(uint64_u *)v17->f0x60_64 + 416) >= 1) {
        shadow_3 = 0;
        v19 = 0;
        v20 = 0;
        do {
            v21 = (void *)this->vt->vf168(this, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v17->f0x60_64 + 408) + v19 + 52)) /* likely */;
            if (v21 == NULL) {
                v21 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
            }
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[8] = 0;
            VCALL(v21, 99)(v21, local_b8, 2, 1, 1) /* likely */;
            if (*(int32_u *)&local_b8[8] >= 1) {
                v22 = 0;
                v23 = 0;
                do {
                    v24 = a2->f0x8_32;
                    v25 = v24 + 1;
                    a2->f0x8_32 = v25;
                    v26 = a2->f0xc_32;
                    if (v25 <= v26) goto continue_b27;
                    v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 32);
                    a2->f0xc_32 = v27;
                    v28 = a2->f0x0_64;
                    if (v28 != 0 || v27 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 5), 8) /* likely */;
                    }
                continue_b27:
                    v29 = ((int64_t)v24 << 5) + a2->f0x0_64;
                    *(uint128_u *)(v29 + 8) = v18;
                    *(float_u *)(v29 + 24) = as_f32((uint32_t)v14) * (as_f32((uint32_t)v9) * v8 * v7);
                    *(uint64_u *)v29 = *(uint64_u *)(v22 + *(uint64_u *)local_b8);
                    v30 = v23 + 1;
                    v22 = v22 + 8;
                    v23 = v30;
                } while (v23 < *(int32_u *)&local_b8[8]);
                v20 = *(uint32_u *)shadow_0;
                v19 = shadow_3;
            }
            *(uint64_u *)&local_b8[8] = 0;
            v31 = *(uint64_u *)local_b8;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                *(uint64_u *)local_b8 = 0;
            }
            v32 = v20 + 1;
            *(uint32_u *)shadow_0 = v32;
            v19 = v19 + 80;
            shadow_3 = v19;
            v17 = (struct s_14091f1f0_32 *)this->f0x288_64;
            v20 = v32;
        } while (v20 < *(int32_u *)(*(uint64_u *)v17->f0x60_64 + 416));
        v3 = shadow_2;
    }
    if ((int32_t)this->f0x2d8_32 < 1 || v3 == 0) {
        return;
    }
    v33 = (struct s_14091f1f0_36 *)this->f0x2d0_64;
    *(ptr_u *)shadow_0 = v33;
    v34 = (void *)v33->f0x20_64;
    if (v34 == NULL) {
        v35 = NULL;
    } else {
        v35 = (struct s_14091f1f0_37 *)VCALL(v34, 9)(v34, v17) /* likely */;
    }
    v36 = *(uint32_u *)&g_1422c3e34 != 0;
    v37 = v36 ? (uint32_t)0 : 2;
    v38 = (int32_t)-(int32_t)v36 + 3;
    if (v37 < v38) {
        v39 = v37;
        do {
            if (v35 == NULL) goto continue_b48;
            if ((uint32_t)sub_140754e10(v35, v39) == 0) goto continue_b48;
            v40 = v35->f0x70_f32;
            if (!(v40 > 1e-8f)) goto continue_b48;
            v41 = v35->f0x74_f32;
            if (!(v41 > 1e-8f)) goto continue_b48;
            v42 = a2->f0x8_32;
            v43 = v42 + 1;
            a2->f0x8_32 = v43;
            v44 = a2->f0xc_32;
            if (v43 > v44) {
                v45 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 32);
                a2->f0xc_32 = v45;
                v46 = a2->f0x0_64;
                if (v46 != 0 || v45 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v46, (uint32_t)(v45 << 5), 8) /* likely */;
                }
            }
            v47 = ((int64_t)v42 << 5) + a2->f0x0_64;
            *(uint128_u *)(v47 + 8) = v18;
            *(float_u *)(v47 + 24) = f32_max_x86(v16 / v40, v16 / v41);
            *(uint64_u *)v47 = sub_140754150(v35, v39);
        continue_b48:
            v48 = v39 + 1;
            v39 = v48;
        } while (v39 < v38);
        v33 = *(ptr_u *)shadow_0;
    }
    local_98 = 0;
    local_90 = 0;
    local_8c = 0;
    if ((void *)&local_98 == v33) {
        v49 = 0;
        v50 = 0;
    } else {
        v51 = v33->f0x8_32;
        if (v51 < 1) {
            v49 = 0;
            v50 = 0;
        } else {
            local_90 = 0;
            local_8c = v51;
            v50 = sub_140324c10(0, (uint32_t)(v51 << 3), 8) /* likely */;
            local_98 = v50;
            memcpy(v50, v33->f0x0_64, (int64_t)(int32_t)v33->f0x8_32 << 3) /* likely */;
            v49 = v33->f0x8_32;
        }
        local_90 = v49;
    }
    if ((int32_t)v49 >= 1) {
        v52 = v50;
        v53 = v49;
        do {
            v54 = *(ptr_u *)v52;
            if (v54 == NULL) goto continue_b66;
            if ((uint32_t)sub_1403ae8f0(v54) == 0) goto continue_b66;
            v55 = v54->f0x68_f32;
            if (!(v55 > 1e-8f)) goto continue_b66;
            v56 = v54->f0x6c_f32;
            if (!(v56 > 1e-8f)) goto continue_b66;
            v57 = a2->f0x8_32;
            v58 = v57 + 1;
            a2->f0x8_32 = v58;
            v59 = a2->f0xc_32;
            if (v58 > v59) {
                v60 = (uint32_t)sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 32);
                a2->f0xc_32 = v60;
                v61 = a2->f0x0_64;
                if (v61 != 0 || v60 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v61, (uint32_t)(v60 << 5), 8) /* likely */;
                }
            }
            v62 = ((int64_t)v57 << 5) + a2->f0x0_64;
            *(uint128_u *)(v62 + 8) = v18;
            *(float_u *)(v62 + 24) = f32_max_x86(v16 / v55, v16 / v56);
            *(uint64_u *)v62 = v54->f0x60_64;
        continue_b66:
            v52 = v52 + 8;
            v53 = v53 - 1;
        } while (v53 != 0);
    }
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    return;
}
