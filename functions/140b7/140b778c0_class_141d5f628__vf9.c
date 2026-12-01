/* class_141d5f628::vf9 @ 0x140b778c0
 * name: class_141d5f628::vf9 (vtable); C name class_141d5f628__vf9
 * 3166 bytes, 96 blocks, 736 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b77962 (indirect)
 *   0x140b77b12 sub_1402d7bd0
 *   0x140b77b6b sub_140390380
 *   0x140b77bb9 memcpy (import)
 *   0x140b77bf8 sub_14075e0a0
 *   0x140b77c42 sub_140456990
 *   0x140b77c7e (indirect)
 *   0x140b77d23 sub_140411410
 *   0x140b77d52 (indirect)
 *   0x140b77d68 (indirect)
 *   0x140b77e5c sub_140b75270
 *   0x140b77fe6 (indirect)
 *   0x140b77ff5 (indirect)
 *   0x140b78021 (indirect)
 *   0x140b7832b (indirect)
 *   0x140b7833a (indirect)
 *   0x140b78348 (indirect)
 *   0x140b78359 (indirect)
 *   0x140b783d0 sub_140453f80
 *   0x140b78428 sub_140324820
 *   0x140b78451 (indirect)
 *   0x140b7849f sub_1403933c0
 *   0x140b784c6 __security_check_cookie
 * structure: 42 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 arg|stored
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 *   0x142509da8 g_142509da8 write|arg 16
 *   0x142509db8 g_142509db8 read|write 4
 * class: class_141d5f628 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: void class_141d5f628__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b778c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b778c0_32 * */
    uint8_t _pad_0x18[936];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_2) == 972, "");

struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_32, f0x78_64, f0x80_32, f0xf0_32, f0xf8_32, f0x128_64, f0x1b8_64, f0x1f0_32 */

struct s_140b778c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_32) == 40, "");

struct s_140b778c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_33) == 472, "");

struct s_140b778c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b778c0_35 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[172];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[240];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_34) == 456, "");

struct s_140b778c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_35) == 208, "");

struct s_140b778c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_36) == 32, "");

struct s_140b778c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_37) == 120, "");

struct s_140b778c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[96];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_38) == 180, "");

struct s_140b778c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_39) == 68, "");

struct s_140b778c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_40) == 48, "");

struct s_140b778c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b778c0_41) == 56, "");

// 0x140b778c0 class_141d5f628__vf9 (3166 bytes)
// likely: that there is no result (heuristic)
void class_141d5f628__vf9(struct class_141d5f628 *this, uint64_t a2, struct s_140b778c0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v3, v11, v12, v22, v23, v39, v47, v48, v49, v51, v52, v53, v68, v123;
    uint64_t v2, v5, v10, v17, v20, v37, v41, v42, v44, v46, v50, v59, v60, v61, v62, v73, v129;
    uint8_t v4, v15;
    uint128_t v6, v7, v115;
    int64_t v8, v27, v45;
    void *v9, *v19, *v25, *v28, *v34, *v35, *v54, *v55, *v63, *v64, *v65, *v66, *v69, *v70, *v71, *v72,
        *v84, *v87, *v88, *v89, *v119, *v120, *v121, *v122, *v127;
    int32_t v13, v16, v18, v21, v36, v38, v40, v43, v56, v58, v124, v125, v126;
    struct s_140b778c0_33 *v14;
    struct s_140b778c0_34 *v24;
    struct s_140b778c0_35 *v26;
    struct s_140b778c0_36 *v29;
    struct s_140b778c0_37 *v30;
    float v31, v32, v33, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v116, v117, v118;
    bool v57;
    struct s_140b778c0_38 *v67;
    struct s_140b778c0_39 *v128;
    struct s_140b778c0_40 *v130;
    uint64_t local_358;
    uint64_t local_350;
    uint32_t local_348;
    uint64_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint64_t local_330;
    uint8_t local_328[16];
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[8];
    uint32_t local_300;
    uint8_t local_2f8[8];
    uint32_t local_2f0;
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint128_t local_258;
    uint8_t local_248[192];
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_108;
    uint64_t local_100;

    local_338 = a4;
    local_2b8 = (uint64_t)a3;
    local_280 = a2;
    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 >= 5 && v1 != 6) {
        return;
    }
    v2 = this->vt->vf11(this, &local_334, a3) /* likely */;
    v3 = local_338;
    if (v3 == 0) {
        v4 = *(uint32_u *)v2 >> 6;
    } else if (v3 == 1) {
        v4 = *(uint32_u *)v2 >> 7;
    } else if (v3 == 2) {
        v4 = *(uint32_u *)v2 >> 8;
    } else {
        if (v3 != 3) {
            return;
        }
        v4 = *(uint32_u *)v2 >> 9;
    }
    if ((v4 & 1) == 0) {
        return;
    }
    v5 = *(uint64_u *)(a3->f0x10_64 + 32);
    *(uint64_u *)local_328 = v5 & 0x800000000;
    *(uint64_u *)&local_328[8] = 0;
    v6 = *(uint128_u *)local_328;
    if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    *(uint64_u *)local_328 = v5 & 0x100000000;
    *(uint64_u *)&local_328[8] = 0;
    v7 = *(uint128_u *)local_328;
    if ((uint64_t)(v7 | v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    local_2b0 = (uint64_t)&g_1424f6920;
    local_2a8 = *(uint64_u *)&g_1424f6930;
    local_2a0 = *(uint64_u *)&g_1424f6948;
    local_298 = 0;
    local_290 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_2b0;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    local_330 = 0;
    *(uint64_u *)local_328 = 0;
    *(uint32_u *)&local_328[8] = 0;
    *(uint32_u *)&local_328[12] = 0;
    if ((int32_t)this->f0x80_32 < 1) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = 0;
        v11 = v3;
        v8 = 0;
        v12 = 0;
        v9 = NULL;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(this->f0x78_64 + v10);
            if (v14->f0x1d0_64 != 0 || v11 != v14->f0x1c0_8) goto continue_b32;
            v15 = v14->f0x1c8_32;
            if ((((v15 & 4) == 0 || a7 == 0) && ((v15 & 1) == 0 || a6 == 0)) || ((v15 & 0x40) == 0 && a5 != 0)) goto continue_b32;
            v16 = (uint32_t)v8 + 1;
            *(uint32_u *)&local_328[8] = v16;
            if (v16 > (int32_t)v12) {
                v17 = sub_1402d7bd0((uint32_t)v16, v12, 8);
                *(uint32_u *)&local_328[12] = v17;
                v9 = (void *)local_330;
                local_318 = (uint64_t)v9;
                if ((int32_t)v17 >= 1) {
                    v18 = v17 << 3;
                    v19 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    local_330 = (uint64_t)v19;
                    local_310 = v18;
                    v20 = v18 + (uint64_t)v19;
                    if (v20 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v18 + 8));
                        v19 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        local_330 = (uint64_t)v19;
                        v20 = local_310 + (uint64_t)v19;
                        v9 = (void *)local_318;
                    }
                    *(uint64_u *)&g_1424f6930 = v20;
                    *(ptr_u *)local_328 = v19;
                    if (v9 == NULL || (int32_t)v8 < 1) {
                        v9 = v19;
                    } else {
                        memcpy(v19, v9, (int64_t)(int32_t)(((int32_t)v17 <= (int32_t)v8 ? (uint32_t)v17 : (uint32_t)v8) << 3)) /* likely */;
                        v9 = (void *)local_330;
                    }
                }
                v11 = local_338;
                v12 = v17;
            }
            *(ptr_u *)(v9 + ((int64_t)(int32_t)v8 << 3)) = v14;
            v8 = (uint32_t)v16;
        continue_b32:
            v21 = v13 + 1;
            v10 = v10 + 8;
            v13 = v21;
        } while (v13 < (int32_t)this->f0x80_32);
        a3 = (struct s_140b778c0_2 *)local_2b8;
    }
    v22 = a8;
    if (v22 != 0) {
        sub_14075e0a0(v9, (uint32_t)v8);
        v9 = (void *)local_330;
    }
    if ((int32_t)v8 >= 1) {
        local_310 = v8;
        v23 = v22;
        do {
            v24 = *(ptr_u *)v9;
            v25 = (void *)v24 + 16;
            local_288 = (uint64_t)v25;
            v26 = (struct s_140b778c0_35 *)v24->f0x8_64;
            if ((uint32_t)sub_140456990(v25, a3, &local_2d0, &local_2d8, (void *)this + 32) == 0) {
                v27 = v8;
                goto continue_b89;
            }
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 94)(v28, 1, f32_to_i32_trunc(as_f32(local_2d0)), f32_to_i32_trunc(as_f32(local_2cc)), f32_to_i32_trunc(as_f32(local_2d8)), f32_to_i32_trunc(as_f32(local_2d4))) /* likely */;
            if (v26 != NULL && (int32_t)v26->f0xc0_32 >= 1) {
                if (v26->f0x50_64 != 0) {
                    v29 = *(ptr_u *)v26->f0xb8_64;
                    local_318 = (uint64_t)v29;
                    v30 = (struct s_140b778c0_37 *)this->f0x128_64;
                    v31 = a3->f0x3c0_f32;
                    v32 = a3->f0x3c4_f32;
                    v33 = a3->f0x3c8_f32;
                    local_2c8 = as_u32(v32 * v30->f0x50_f32 + v31 * v30->f0x40_f32 + v33 * v30->f0x60_f32 + v30->f0x70_f32);
                    local_2c4 = as_u32(v32 * v30->f0x54_f32 + v31 * v30->f0x44_f32 + v33 * v30->f0x64_f32 + v30->f0x74_f32);
                    sub_140411410(local_248);
                    local_160 = (0.0f > this->f0x60_f32 ? (uint32_t)10 : 8) | (local_160 & 0xfffffffd);
                    v34 = (void *)v26->f0x50_64;
                    local_130 = VCALL(v34, 1)(v34) /* likely */;
                    v35 = (void *)v24->f0x18_64;
                    local_128 = VCALL(v35, 97)(v35, 0, 0) /* likely */;
                    local_168 = as_u32(v24->f0xcc_f32 * 0.1f);
                    local_164 = v24->f0xd0_32;
                    local_160 = (((local_338 & 7) | 0x10) << 14) | (local_160 & 0xfffe381f);
                    if ((v24->f0x1c4_32 & 0x100) == 0) {
                        local_150 = 0;
                    } else if (v23 == 0) {
                        local_150 = this->f0x1b8_64;
                    } else {
                        local_150 = v26->f0xc8_64;
                    }
                    local_334 = 0;
                    v36 = this->f0xf0_32;
                    v37 = local_188;
                    if (v36 >= 1) {
                        v38 = v36;
                        v39 = 0;
                        do {
                            if (v38 < 1) {
                                v40 = v38;
                                goto continue_b83;
                            }
                            v41 = 0;
                            do {
                                v42 = (v37 != 0 ? 0 : (uint64_t)local_248) | v37;
                                v43 = this->f0x1f0_32;
                                if (v43 > -1) {
                                    v44 = (uint32_t)v43;
                                } else {
                                    v44 = sub_140b75270(this, (uint32_t)v41, v39, &local_2c8);
                                }
                                local_260 = v44;
                                v45 = 256 / (int64_t)((int32_t)this->f0xf8_32 >> ((uint8_t)v44 & 0x1f));
                                if ((int32_t)v45 != v45) __trap("de");
                                v46 = (uint32_t)v45;
                                if ((uint32_t)v45 != 0) {
                                    v47 = (uint32_t)((uint32_t)v45 == 0 ? v46 : (uint64_t)(31 - clz32((uint32_t)v45))) << 26;
                                    v48 = (int32_t)(0x7c000000 - v47) >> 31;
                                    if ((uint32_t)v45 != 1) {
                                        v49 = (uint32_t)v45 - 1;
                                        v50 = v47;
                                        v51 = 31 - (uint32_t)(v49 == 0 ? v50 : (uint64_t)(31 - clz32(v49)));
                                    } else {
                                        v51 = 32;
                                    }
                                } else {
                                    v52 = (uint32_t)v45 - 1;
                                    v48 = 0xffffffff;
                                    v51 = 31 - (uint32_t)(v52 == 0 ? v46 : (uint64_t)(31 - clz32(v52)));
                                }
                                v53 = (32 - v51) & ~v48;
                                v54 = (void *)v29->f0x18_64;
                                v55 = *(ptr_u *)(v54 + ((int64_t)(int32_t)v53 << 3) + 8);
                                if (v55 != NULL) {
                                    v56 = v38 * v39 + v41;
                                    v57 = v56 < 0;
                                    if (v57 || v56 >= *(int32_u *)(v55 + 112)) {
                                        v58 = 0;
                                        v59 = v56;
                                    } else {
                                        v58 = *(uint32_u *)(v55 + ((int64_t)v56 << 2) + 96);
                                        v59 = v56;
                                    }
                                    if (v58 >= 1) {
                                        v60 = v59 * 320;
                                        v61 = this->f0x128_64 + v60;
                                        *(uint128_u *)v42 = *(uint128_u *)v61;
                                        *(uint128_u *)(v42 + 16) = *(uint128_u *)(v61 + 16);
                                        *(uint128_u *)(v42 + 32) = *(uint128_u *)(v61 + 32);
                                        *(uint128_u *)(v42 + 48) = *(uint128_u *)(v61 + 48);
                                        v62 = this->f0x128_64 + v60;
                                        v63 = (void *)(v42 + 64);
                                        *(uint128_u *)v63 = *(uint128_u *)(v62 + 64);
                                        v64 = (void *)(v42 + 80);
                                        *(uint128_u *)v64 = *(uint128_u *)(v62 + 80);
                                        v65 = (void *)(v42 + 96);
                                        *(uint128_u *)v65 = *(uint128_u *)(v62 + 96);
                                        v66 = (void *)(v42 + 112);
                                        *(uint128_u *)v66 = *(uint128_u *)(v62 + 112);
                                        *(ptr_u *)(v42 + 160) = &local_278;
                                        local_270 = (uint64_t)this;
                                        local_268 = v41;
                                        local_264 = local_334;
                                        local_278 = v60 + this->f0x128_64;
                                        *(ptr_u *)(v42 + 128) = v55;
                                        v67 = (struct s_140b778c0_38 *)local_288;
                                        local_158 = (uint64_t)v67;
                                        if (v57 || v56 >= *(int32_u *)(v54 + 204) || v53 > 7) {
                                            v68 = 0;
                                        } else {
                                            v68 = *(uint32_u *)(v54 + (((int32_t)v53 + (v59 << 3)) << 2) + 76);
                                        }
                                        *(uint32_u *)(v42 + 136) = v68;
                                        *(uint32_u *)(v42 + 148) = 0;
                                        *(uint32_u *)(v42 + 152) = ((int32_t)this->f0xf8_32 >> ((uint8_t)local_260 & 0x1f) << 8) - 1;
                                        *(uint32_u *)(v42 + 140) = v58;
                                        v69 = (void *)v26->f0x50_64;
                                        VCALL(v69, 2)(v69, (void *)v67 + 256, v59, v55) /* likely */;
                                        v70 = (void *)v26->f0x50_64;
                                        VCALL(v70, 3)(v70, (void *)v67 + 28) /* likely */;
                                        v71 = (void *)v26->f0x50_64;
                                        v72 = *(ptr_u *)v71;
                                        local_2c0 = v67->f0xac_32;
                                        local_2bc = v67->f0xb0_32;
                                        VTCALL(v72, 4)(v71, &local_2c0) /* likely */;
                                        v73 = v67->f0x40_64;
                                        *(uint64_u *)local_308 = v67->f0x34_64;
                                        *(uint64_u *)local_2f8 = v67->f0x28_64;
                                        v74 = *(float_u *)v64;
                                        v75 = *(float_u *)v63;
                                        v76 = *(float_u *)v65;
                                        v77 = *(float_u *)v66 * 0.0f;
                                        *(uint64_u *)local_2e8 = v73;
                                        v78 = *(float_u *)&local_2e8[4];
                                        v79 = v67->f0x48_f32;
                                        v80 = as_f32((uint32_t)v73) * v75 + v78 * v74 + v79 * v76 + v77;
                                        v81 = *(float_u *)(v42 + 84);
                                        v82 = *(float_u *)(v42 + 68);
                                        v83 = *(float_u *)(v42 + 116) * 0.0f;
                                        v84 = (void *)(v42 + 100);
                                        v85 = as_f32((uint32_t)v73) * v82 + v78 * v81 + v79 * *(float_u *)v84 + v83;
                                        v86 = *(float_u *)(v42 + 120) * 0.0f;
                                        v87 = (void *)(v42 + 72);
                                        v88 = (void *)(v42 + 88);
                                        v89 = (void *)(v42 + 104);
                                        v90 = as_f32((uint32_t)v73) * *(float_u *)v87 + v78 * *(float_u *)v88 + v79 * *(float_u *)v89 + v86;
                                        v91 = v85 * v85 + v80 * v80 + v90 * v90;
                                        if (!(v91 > 1e-8f)) {
                                            v92 = 0.0f;
                                            v93 = 0.0f;
                                            v94 = 0.0f;
                                        } else {
                                            v95 = 1.0f / f32_sqrt(v91);
                                            v92 = v95 * v80;
                                            v93 = v95 * v85;
                                            v94 = v95 * v90;
                                        }
                                        *(float_u *)local_2e8 = v92;
                                        *(float_u *)&local_2e8[4] = v93;
                                        local_2e0 = as_u32(v94);
                                        v96 = *(float_u *)local_308;
                                        v97 = *(float_u *)&local_308[4];
                                        v98 = v67->f0x3c_f32;
                                        v99 = v96 * v75 + v97 * v74 + v98 * v76 + v77;
                                        v100 = v96 * v82 + v97 * v81 + v98 * *(float_u *)v84 + v83;
                                        v101 = v96 * *(float_u *)v87 + v97 * *(float_u *)v88 + v98 * *(float_u *)v89 + v86;
                                        v102 = v100 * v100 + v99 * v99 + v101 * v101;
                                        if (!(v102 > 1e-8f)) {
                                            v103 = 0.0f;
                                            v104 = 0.0f;
                                            v105 = 0.0f;
                                        } else {
                                            v106 = 1.0f / f32_sqrt(v102);
                                            v103 = v106 * v99;
                                            v104 = v106 * v100;
                                            v105 = v106 * v101;
                                        }
                                        *(float_u *)local_308 = v103;
                                        *(float_u *)&local_308[4] = v104;
                                        local_300 = as_u32(v105);
                                        v107 = *(float_u *)local_2f8;
                                        v108 = *(float_u *)&local_2f8[4];
                                        v109 = v67->f0x30_f32;
                                        v110 = v107 * v75 + v108 * v74 + v109 * v76 + v77;
                                        v111 = v107 * v82 + v108 * v81 + v109 * *(float_u *)v84 + v83;
                                        v112 = v108 * *(float_u *)v88;
                                        v113 = v107 * *(float_u *)v87 + v112 + v109 * *(float_u *)v89 + v86;
                                        v114 = v111 * v111 + v110 * v110 + v113 * v113;
                                        if (!(v114 > 1e-8f)) {
                                            v115 = 0;
                                            v116 = 0.0f;
                                            v117 = 0.0f;
                                        } else {
                                            v118 = 1.0f / f32_sqrt(v114);
                                            v115 = insert128(0x3f800000, as_u32(v118 * v110), 0, 32);
                                            v116 = v118 * v111;
                                            v117 = v118 * v113;
                                        }
                                        *(uint32_u *)local_2f8 = v115;
                                        *(float_u *)&local_2f8[4] = v116;
                                        local_2f0 = as_u32(v117);
                                        v119 = (void *)v26->f0x50_64;
                                        VCALL(v119, 5)(v119, local_2e8, v115, v112) /* likely */;
                                        v120 = (void *)v26->f0x50_64;
                                        VCALL(v120, 6)(v120, local_308) /* likely */;
                                        v121 = (void *)v26->f0x50_64;
                                        VCALL(v121, 7)(v121, local_2f8) /* likely */;
                                        v122 = (void *)v26->f0x50_64;
                                        VCALL(v122, 8)(v122, (void *)v26 + 348) /* likely */;
                                        v123 = *(uint32_u *)&g_142509db8;
                                        if (((uint8_t)v123 & 1) == 0) {
                                            *(uint32_u *)&g_142509db8 = v123 | 1;
                                            *(uint64_u *)&g_142509da8 = 0x3f8000003f000000;
                                            *(uint64_u *)((void *)&g_142509da8 + 8) = 0x3f8000003f000000;
                                        }
                                        local_108 = 0;
                                        local_100 = 0;
                                        local_258 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                        local_340 = (uint64_t)&local_108;
                                        local_348 = 0;
                                        local_350 = this->f0x10_64;
                                        local_358 = (uint64_t)&local_258;
                                        sub_140453f80(local_280);
                                        v37 = local_188;
                                        goto continue_b82;
                                    }
                                }
                            continue_b82:
                                v124 = (uint32_t)v41 + 1;
                                v125 = this->f0xf0_32;
                                v39 = local_334;
                                v29 = (struct s_140b778c0_36 *)local_318;
                                v38 = v125;
                                v41 = (uint32_t)v124;
                            } while (v124 < v38);
                            v40 = v125;
                        continue_b83:
                            v126 = v39 + 1;
                            local_334 = v126;
                            v38 = v40;
                            v39 = v126;
                        } while ((int32_t)v39 < v38);
                        v8 = local_310;
                        a3 = (struct s_140b778c0_2 *)local_2b8;
                    }
                    local_178 = 0;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                    }
                    v23 = a8;
                }
            }
            v127 = *(ptr_u *)&g_1424f43b0;
            VCALL(v127, 94)(v127, 0, 0, 0, 0, 0) /* likely */;
            v27 = v8;
        continue_b89:
            v9 = (void *)(local_330 + 8);
            local_330 = (uint64_t)v9;
            v8 = v27 - 1;
            local_310 = v8;
        } while (v27 != 1);
    }
    v128 = (struct s_140b778c0_39 *)local_2b0;
    if (v128 != NULL && local_298 == 0) {
        local_298 = 1;
        v128->f0x40_32 = v128->f0x40_32 - 1;
        v129 = local_2a0;
        v130 = (struct s_140b778c0_40 *)local_2b0;
        if (v129 != v130->f0x28_64) {
            sub_1403933c0(v130, v129);
            v130 = (struct s_140b778c0_40 *)local_2b0;
        }
        v130->f0x10_64 = local_2a8;
        *(uint64_u *)(local_2b0 + 48) = local_290;
    }
    return;
}
