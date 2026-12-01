/* class_141ce1db8::vf9 @ 0x1408feb90
 * name: class_141ce1db8::vf9 (vtable); C name class_141ce1db8__vf9
 * 2045 bytes, 75 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408febfd (indirect)
 *   0x1408fec38 sub_140477ea0
 *   0x1408fed30 sub_1402d7bd0
 *   0x1408fed7e sub_140390380
 *   0x1408fedc6 memcpy (import)
 *   0x1408fee0f sub_14075e0a0
 *   0x1408fee42 sub_1408ebe70
 *   0x1408fee76 (indirect)
 *   0x1408fee8a sub_140464500
 *   0x1408ff08c (indirect)
 *   0x1408ff0a0 (indirect)
 *   0x1408ff0b1 (indirect)
 *   0x1408ff0c2 (indirect)
 *   0x1408ff0cb (indirect)
 *   0x1408ff0ed (indirect)
 *   0x1408ff117 (indirect)
 *   0x1408ff1f4 sub_1402d2e70
 *   0x1408ff204 sub_1402d2e70
 *   0x1408ff23b sub_140453f80
 *   0x1408ff254 sub_140324820
 *   0x1408ff2d3 sub_140324820
 *   0x1408ff2f6 sub_140324820
 *   0x1408ff33d sub_1403933c0
 *   0x1408ff364 __security_check_cookie
 * structure: 36 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f6920 g_1424f6920 arg|stored
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 *   0x1424ffa50 g_1424ffa50 write|arg 16
 *   0x1424ffa60 g_1424ffa60 read|write 4
 * class: class_141ce1db8 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 9 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477ea0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_32, f0x78_64, f0x80_32, f0xf0_64, f0xf8_64, f0x110_32, f0x118_64 */

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_32, f0x54_32 */

struct s_1408feb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_32) == 312, "");

struct s_1408feb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_33) == 472, "");

struct s_1408feb90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[232];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_34) == 324, "");

struct s_1408feb90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_35) == 88, "");

struct s_1408feb90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_36) == 68, "");

struct s_1408feb90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_37) == 48, "");

struct s_1408feb90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408feb90_38) == 56, "");

// 0x1408feb90 class_141ce1db8__vf9 (2045 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf9(struct class_141ce1db8 *this, uint64_t a2, struct s_140477ea0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct class_141ce4200 *v1, *v22, *v23;
    int32_t v2, v11, v14, v16, v19, v27, v28, v33, v34, v35, v36, v37, v39, v53, v54, v55;
    uint64_t v3, v4, v8, v15, v18, v25, v29, v40, v42, v51, v52, v56, v57, v58, v60;
    uint32_t v5, v6, v9, v10, v26, v44, v50;
    void *v7, *v17, *v21, *v32, *v38, *v41, *v43, *v47, *v48;
    struct s_1408feb90_33 *v12;
    uint8_t v13;
    bool v20, v30;
    struct s_1408feb90_34 *v24, *v31;
    struct class_141ce1db8 *v45;
    struct class_141ce4200 *v46;
    struct class_141ce1db8 *v49;
    struct s_1408feb90_36 *v59;
    struct s_1408feb90_37 *v61;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint32_t local_4d8;
    uint64_t local_4d0;
    uint32_t local_4c8;
    uint32_t local_4c4;
    uint64_t local_4c0;
    uint32_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint64_t local_498;
    uint32_t local_490;
    uint32_t local_48c;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint8_t local_468[8];
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint32_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint8_t local_430[8];
    uint64_t local_428;
    uint64_t local_420;
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[64];
    uint8_t local_3a8[64];
    uint8_t local_368[64];
    uint64_t local_328;
    uint32_t local_320;
    uint8_t local_31c[8];
    uint32_t local_314;
    uint32_t local_310;
    uint128_t local_308;
    uint64_t local_2e8;
    uint8_t local_2d8[8];
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint8_t local_2b8[16];
    uint64_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint64_t local_260;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_b4;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];

    local_4c4 = a4;
    local_428 = (uint64_t)a3;
    local_420 = a2;
    local_488 = (uint64_t)this;
    v1 = (struct class_141ce4200 *)this->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    if (a5 != 0) {
        return;
    }
    v2 = (uint32_t)v1->vt->vf13__purecall(v1) /* likely */;
    local_490 = v2;
    local_4c0 = *(uint64_u *)(*(uint64_u *)(this->f0xf0_64 + 304) + ((int64_t)v2 << 3));
    v3 = (int64_t)v2 << 5;
    local_4b0 = v3;
    local_480 = this->f0x118_64;
    v4 = sub_140477ea0(this, a3);
    v5 = local_4c4;
    if ((uint8_t)v4 != v5) {
        return;
    }
    local_460 = (uint64_t)&g_1424f6920;
    local_458 = *(uint64_u *)&g_1424f6930;
    local_450 = *(uint64_u *)&g_1424f6948;
    local_448 = 0;
    local_440 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_460;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    local_4a8 = 0;
    local_470 = 0;
    *(uint64_u *)local_468 = 0;
    local_4c8 = 0;
    if ((int32_t)this->f0x80_32 < 1) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = 0;
        v9 = v5;
        v6 = 0;
        v10 = 0;
        v7 = NULL;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + this->f0x78_64);
            if (v12->f0x1d0_64 != 0 || v9 != v12->f0x1c0_8) goto continue_b20;
            v13 = v12->f0x1c8_32;
            if (((v13 & 4) == 0 || a7 == 0) && ((v13 & 1) == 0 || a6 == 0)) goto continue_b20;
            v14 = v6 + 1;
            *(uint32_u *)local_468 = v14;
            if (v14 > (int32_t)v10) {
                v15 = sub_1402d7bd0((uint32_t)v14, v10, 8);
                *(uint32_u *)&local_468[4] = v15;
                local_4a0 = (uint64_t)v7;
                if ((int32_t)v15 >= 1) {
                    v16 = v15 << 3;
                    v17 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    local_498 = v16;
                    v18 = v16 + (uint64_t)v17;
                    if (v18 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v16 + 8));
                        v17 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        v18 = local_498 + (uint64_t)v17;
                        v7 = (void *)local_4a0;
                    }
                    *(uint64_u *)&g_1424f6930 = v18;
                    local_470 = (uint64_t)v17;
                    if (v7 == NULL || (int32_t)v6 < 1) {
                        v7 = v17;
                    } else {
                        memcpy(v17, v7, (int64_t)(int32_t)(((int32_t)v15 <= (int32_t)v6 ? (uint32_t)v15 : v6) << 3)) /* likely */;
                        v7 = v17;
                    }
                }
                v11 = local_4c8;
                v9 = local_4c4;
                v10 = v15;
            }
            *(ptr_u *)(v7 + ((int64_t)(int32_t)v6 << 3)) = v12;
            v6 = v14;
        continue_b20:
            v19 = v11 + 1;
            local_4c8 = v19;
            v8 = v8 + 8;
            v11 = v19;
        } while (v11 < (int32_t)this->f0x80_32);
        local_4a8 = (uint64_t)v7;
        v3 = local_4b0;
    }
    v20 = (int32_t)v6 < 1;
    if (!v20) {
        if (a8 != 0) {
            sub_14075e0a0(v7, v6);
        }
        if (!v20) {
            local_498 = v6;
            do {
                v21 = *(ptr_u *)v7;
                local_438 = (uint64_t)v21;
                sub_1408ebe70(local_268, v21 + 16);
                v22 = (struct class_141ce4200 *)this->f0xf8_64;
                v22->vt->vf21__purecall(v22, local_268, local_3e8, local_418, local_430, local_98) /* likely */;
                sub_140464500(local_268, local_98);
                local_b4 = local_b4 & 0xfffffffd;
                v23 = (struct class_141ce4200 *)this->f0xf8_64;
                v24 = (struct s_1408feb90_34 *)local_4c0;
                v25 = v23->f0x8_64 + v3;
                if (*(uint32_u *)(v25 + 24) == 0) {
                    v26 = 0;
                } else if (*(uint32_u *)(v25 + 16) != 1) {
                    v26 = 0;
                } else {
                    v27 = *(uint32_u *)(v25 + 20);
                    if (v27 < 0) {
                        v26 = 0;
                    } else if (v27 >= (int32_t)v24->f0x140_32) {
                        v26 = 0;
                    } else if (*(int32_u *)((int64_t)v27 * 232 + v24->f0x138_64 + 168) < 1) {
                        v26 = 0;
                    } else {
                        v26 = 1;
                    }
                }
                local_4c8 = v26;
                v28 = *(uint32_u *)(v25 + 20);
                local_4b8 = v28;
                v29 = (int64_t)v28 * 232;
                v30 = v26 == 0;
                if (v30) {
                    v31 = v24;
                } else {
                    v31 = (struct s_1408feb90_34 *)(v24->f0x138_64 + 160 + v29);
                }
                local_4a0 = (uint64_t)v31;
                if (v30) {
                    v32 = (void *)v24 + 16;
                } else {
                    v32 = (void *)(v24->f0x138_64 + 176 + v29);
                }
                local_478 = (uint64_t)v32;
                v33 = v23->f0x50_32;
                local_48c = v33;
                v34 = v23->f0x54_32;
                v35 = v31->f0x8_32;
                v36 = 0;
                for (;;) {
                    if (v36 >= v35 || ((v33 < 0 || (uint32_t)v33 == *(uint16_u *)(v31->f0x0_64 + ((int64_t)v36 << 4) + 2)) && (v34 < 0 || v34 == v36))) {
                        v37 = v28;
                        break;
                    }
                    v36 = v36 + 1;
                }
                for (;;) {
                    if (v36 >= (int32_t)v31->f0x8_32) break;
                    v38 = (void *)local_480;
                    if (v26 == 0) {
                        v39 = v36;
                    } else {
                        v39 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v38 + v3 + 16) + ((int64_t)v37 << 4)) + ((int64_t)v36 << 2));
                    }
                    if (v39 < 0 || v39 >= *(int32_u *)(v38 + v3 + 8)) break;
                    v40 = v31->f0x0_64 + ((int64_t)v36 << 4);
                    v41 = (void *)(v40 + 2);
                    v42 = *(uint16_u *)v41;
                    v43 = *(ptr_u *)local_478;
                    local_2e8 = 0;
                    *(uint64_u *)local_2c8 = 0;
                    v44 = (local_2c0 & 0xff83c008) | 0x20008;
                    *(uint128_u *)local_2b8 = 0;
                    local_2a8 = 0;
                    *(uint128_u *)local_298 = 0;
                    *(uint128_u *)local_288 = 0;
                    local_278 = 255;
                    local_270 = 0;
                    *(uint32_u *)local_2d8 = 1;
                    *(uint32_u *)&local_2d8[4] = 1;
                    *(uint64_u *)local_31c = 0;
                    local_308 = 0;
                    v45 = (struct class_141ce1db8 *)local_488;
                    local_2c0 = ((v45->f0x110_32 & 8) << 1) | v44;
                    local_328 = v24->f0x48_64;
                    v46 = (struct class_141ce4200 *)v45->f0xf8_64;
                    v47 = (void *)v46->vt->vf10__purecall(v46, local_490, *(uint16_u *)v41, local_438) /* likely */;
                    VCALL(v47, 2)(v47, local_3e8) /* likely */;
                    VCALL(v47, 3)(v47, local_418) /* likely */;
                    VCALL(v47, 4)(v47, local_430) /* likely */;
                    *(uint64_u *)&local_298[8] = VCALL(v47, 1)(v47) /* likely */;
                    local_2a8 = 0;
                    v48 = (void *)local_260;
                    *(uint64_u *)local_288 = VCALL(v48, 97)(v48, 0, 0) /* likely */;
                    *(uint64_u *)&local_2b8[8] = 0;
                    v49 = (struct class_141ce1db8 *)local_488;
                    v49->vt->vf32(v49, local_428, local_3a8, local_368) /* likely */;
                    local_320 = *(uint32_u *)(v40 + 4);
                    *(uint32_u *)local_31c = *(uint32_u *)(v40 + 8);
                    local_314 = *(uint32_u *)(v43 + v42 * 72);
                    local_310 = *(uint32_u *)(local_4c0 + 84) - 1;
                    *(uint32_u *)local_2c8 = local_1ac;
                    *(uint32_u *)&local_2c8[4] = local_1a8;
                    *(ptr_u *)local_2b8 = local_268;
                    this = (struct class_141ce1db8 *)local_488;
                    local_2c0 = (((0.0f > this->f0x60_f32 ? (uint32_t)2 : 0) | (local_2c0 & 0xfffffff4)) & 0xffbe381f) | (((local_4c4 & 7) | 0x10) << 14);
                    *(uint64_u *)&local_288[8] = 0;
                    v50 = *(uint32_u *)&g_1424ffa60;
                    if (((uint8_t)v50 & 1) == 0) {
                        *(uint32_u *)&g_1424ffa60 = v50 | 1;
                        *(uint64_u *)&g_1424ffa50 = 0x3f8000003f000000;
                        *(uint64_u *)((void *)&g_1424ffa50 + 8) = 0x3f8000003f000000;
                    }
                    local_a8 = 0;
                    local_a0 = 0;
                    v51 = this->f0x10_64;
                    sub_1402d2e70(local_408, (void *)this + 268);
                    sub_1402d2e70(local_3f8, (void *)this + 264);
                    local_4d0 = (uint64_t)&local_a8;
                    local_4d8 = 0;
                    local_4e0 = v51;
                    local_4e8 = (uint64_t)local_408;
                    sub_140453f80(local_420);
                    *(uint64_u *)local_2d8 = 0;
                    v52 = local_2e8;
                    if (v52 != 0) {
                        sub_140324820(v52) /* likely */;
                    }
                    v31 = (struct s_1408feb90_34 *)local_4a0;
                    v53 = v31->f0x8_32;
                    v54 = local_48c;
                    for (;;) {
                        v55 = v36 + 1;
                        v3 = local_4b0;
                        v26 = local_4c8;
                        v24 = (struct s_1408feb90_34 *)local_4c0;
                        v37 = local_4b8;
                        if (v55 >= v53) {
                            v36 = v55;
                            break;
                        }
                        if (v54 >= 0 && (uint32_t)v54 != *(uint16_u *)(v31->f0x0_64 + ((int64_t)v36 << 4) + 18)) {
                            v36 = v55;
                            continue;
                        }
                        if (v34 < 0) {
                            v36 = v55;
                            break;
                        }
                        if (v34 == v55) {
                            v36 = v55;
                            break;
                        }
                        v36 = v55;
                    }
                }
                local_110 = 0;
                v56 = local_118;
                if (v56 != 0) {
                    sub_140324820(v56) /* likely */;
                    local_118 = 0;
                }
                local_170 = 0;
                v57 = local_178;
                if (v57 != 0) {
                    sub_140324820(v57) /* likely */;
                }
                v7 = (void *)(local_4a8 + 8);
                local_4a8 = (uint64_t)v7;
                v58 = local_498;
                local_498 = v58 - 1;
            } while (v58 != 1);
        }
    }
    v59 = (struct s_1408feb90_36 *)local_460;
    if (v59 != NULL && local_448 == 0) {
        local_448 = 1;
        v59->f0x40_32 = v59->f0x40_32 - 1;
        v60 = local_450;
        v61 = (struct s_1408feb90_37 *)local_460;
        if (v60 != v61->f0x28_64) {
            sub_1403933c0(v61, v60);
            v61 = (struct s_1408feb90_37 *)local_460;
        }
        v61->f0x10_64 = local_458;
        *(uint64_u *)(local_460 + 48) = local_440;
    }
    return;
}
