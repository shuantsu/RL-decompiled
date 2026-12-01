/* class_141d60e88::vf9 @ 0x140b8e720
 * name: class_141d60e88::vf9 (vtable); C name class_141d60e88__vf9
 * 3176 bytes, 75 blocks, 702 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8e7ca (indirect)
 *   0x140b8e8e4 sub_1402d7bd0
 *   0x140b8e92e sub_140390380
 *   0x140b8e979 memcpy (import)
 *   0x140b8e9ee sub_14075e0a0
 *   0x140b8e9f7 sub_140411410
 *   0x140b8ea09 sub_140b955c0
 *   0x140b8ea78 (indirect)
 *   0x140b8ec24 sub_14041d440
 *   0x140b8ec4e sub_140456990
 *   0x140b8ecc2 (indirect)
 *   0x140b8ed0f (indirect)
 *   0x140b8ed27 (indirect)
 *   0x140b8ed5c (indirect)
 *   0x140b8eda9 sub_140375a70
 *   0x140b8eef4 sub_140375a70
 *   0x140b8f041 sub_140375a70
 *   0x140b8f18f (indirect)
 *   0x140b8f1a8 (indirect)
 *   0x140b8f1c1 (indirect)
 *   0x140b8f1dc (indirect)
 *   0x140b8f21e (indirect)
 *   0x140b8f286 sub_140453f80
 *   0x140b8f2aa (indirect)
 *   0x140b8f2d6 sub_140324820
 *   0x140b8f309 sub_1403933c0
 *   0x140b8f330 __security_check_cookie
 * structure: 39 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 arg|stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 addr|arg|stored
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 *   0x142509df0 g_142509df0 write|arg 16
 *   0x142509e00 g_142509e00 read|write 4
 * class: class_141d60e88 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 9 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: void class_141d60e88__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8e720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_2) == 976, "");

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64, f0x80_32, f0x110_64, f0x140_64 */

struct s_140b8e720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_32) == 68, "");

struct s_140b8e720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_33) == 160, "");

struct s_140b8e720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b8e720_36 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[96];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[4];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[204];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_34) == 456, "");

struct s_140b8e720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_35) == 40, "");

struct s_140b8e720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_36) == 196, "");

struct s_140b8e720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b8e720_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_37) == 32, "");

struct s_140b8e720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_38) == 76, "");

struct s_140b8e720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_39) == 68, "");

struct s_140b8e720_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_40) == 48, "");

struct s_140b8e720_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8e720_41) == 56, "");

// 0x140b8e720 class_141d60e88__vf9 (3176 bytes)
// likely: that there is no result (heuristic)
void class_141d60e88__vf9(struct class_141d60e88 *this, uint64_t a2, struct s_140b8e720_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v9, v15, v18, v20, v24, v26, v46, v47, v111;
    uint32_t v2, v4, v5, v7, v10, v11, v22, v107;
    uint8_t v3;
    struct s_140b8e720_32 *v6;
    void *v8, *v13, *v17, *v23, *v27, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v101, *v102, *v103,
        *v104, *v106, *v108;
    int32_t v12, v14, v16, v19, v21, v25, v45;
    int64_t v28;
    struct s_140b8e720_34 *v29;
    float v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v98, v99, v100;
    struct s_140b8e720_36 *v43;
    struct s_140b8e720_38 *v44;
    uint128_t v56, v77, v89, v97;
    bool v105;
    struct s_140b8e720_39 *v109;
    struct s_140b8e720_40 *v110;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint8_t local_2c8[8];
    uint8_t local_2c0[8];
    uint32_t local_2b8;
    uint8_t local_2b0[8];
    uint32_t local_2a8;
    uint8_t local_2a0[8];
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint8_t local_238[192];
    uint64_t local_178;
    uint8_t local_168[8];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_140;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_f8;
    uint64_t local_f0;

    local_2d8 = a4;
    *(ptr_u *)local_2a0 = a3;
    local_240 = a2;
    if (a8 != 0) {
        return;
    }
    if (this->f0x110_64 == 0) {
        return;
    }
    v1 = this->vt->vf11(this, &local_2d0, a3) /* likely */;
    v2 = local_2d8;
    if (v2 == 0) {
        v3 = *(uint32_u *)v1 >> 6;
    } else if (v2 == 1) {
        v3 = *(uint32_u *)v1 >> 7;
    } else if (v2 == 2) {
        v3 = *(uint32_u *)v1 >> 8;
    } else {
        if (v2 != 3) {
            return;
        }
        v3 = *(uint32_u *)v1 >> 9;
    }
    if ((v3 & 1) == 0) {
        return;
    }
    local_290 = (uint64_t)&g_1424f6920;
    local_288 = *(uint64_u *)&g_1424f6930;
    local_280 = *(uint64_u *)&g_1424f6948;
    local_278 = 0;
    local_270 = *(uint64_u *)&g_1424f6950;
    *(ptr_u *)&g_1424f6950 = &local_290;
    *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
    local_268 = 0;
    local_260 = 0;
    local_25c = 0;
    local_2d0 = 0;
    v4 = a5;
    if ((int32_t)this->f0x80_32 < 1) {
        v5 = 0;
        v6 = (struct s_140b8e720_32 *)&g_1424f6920;
        v7 = 0;
        v8 = NULL;
    } else {
        *(uint64_u *)local_2c8 = 0;
        v9 = 0;
        v10 = v2;
        v5 = 0;
        v11 = 0;
        v8 = NULL;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v9 + this->f0x78_64);
            if (v10 != *(uint8_t *)(v13 + 448) || ((*(uint8_t *)(v13 + 456) & 0x40) == 0 && v4 != 0)) goto continue_b25;
            v14 = v5 + 1;
            local_260 = v14;
            if (v14 > (int32_t)v11) {
                v15 = sub_1402d7bd0((uint32_t)v14, v11, 8);
                local_25c = v15;
                *(ptr_u *)local_2b0 = v8;
                if ((int32_t)v15 >= 1) {
                    v16 = v15 << 3;
                    v17 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                    *(uint64_u *)local_2c0 = v16;
                    v18 = v16 + (uint64_t)v17;
                    if (v18 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v16 + 8));
                        v17 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                        v18 = *(uint64_u *)local_2c0 + (uint64_t)v17;
                        v8 = *(ptr_u *)local_2b0;
                    }
                    *(uint64_u *)&g_1424f6930 = v18;
                    local_268 = (uint64_t)v17;
                    if (v8 == NULL || (int32_t)v5 < 1) {
                        v8 = v17;
                    } else {
                        memcpy(v17, v8, (int64_t)(int32_t)(((int32_t)v15 <= (int32_t)v5 ? (uint32_t)v15 : v5) << 3)) /* likely */;
                        v8 = v17;
                    }
                }
                v12 = local_2d0;
                v9 = *(uint64_u *)local_2c8;
                v10 = local_2d8;
                v11 = v15;
            }
            *(ptr_u *)(v8 + ((int64_t)(int32_t)v5 << 3)) = v13;
            v4 = a5;
            v5 = v14;
        continue_b25:
            v19 = v12 + 1;
            local_2d0 = v19;
            v9 = v9 + 8;
            *(uint64_u *)local_2c8 = v9;
            v12 = v19;
        } while (v12 < (int32_t)this->f0x80_32);
        v6 = (struct s_140b8e720_32 *)local_290;
        v7 = local_278;
        a3 = *(ptr_u *)local_2a0;
    }
    if (v5 != 0) {
        sub_14075e0a0(v8, v5);
        sub_140411410(local_238);
        if ((uint32_t)sub_140b955c0(this, local_238, local_2d8) == 0) {
            v20 = local_178;
        } else {
            v21 = *(uint32_u *)local_168;
            if (v21 < 1) {
                v20 = local_178;
            } else {
                v20 = local_178;
                v22 = 0;
                v23 = (void *)(((v20 != 0 ? 0 : (uint64_t)local_238) | v20) + 140);
                v24 = (uint32_t)v21;
                for (;;) {
                    v25 = v22 + *(uint32_u *)v23;
                    v26 = v24 - 1;
                    if (v24 != 1) {
                        v22 = v25;
                        v23 = v23 + 192;
                        v24 = v26;
                    } else {
                        break;
                    }
                }
                if (v25 >= 1) {
                    v27 = *(ptr_u *)(this->f0x110_64 + 152);
                    local_120 = VCALL(v27, 10)(v27, v26, v20) /* likely */;
                    local_150 = local_150 & 0xfffffff7;
                    if ((int32_t)v5 < 1) {
                        v20 = local_178;
                    } else {
                        v28 = v5;
                        do {
                            v29 = *(ptr_u *)v8;
                            if ((v29->f0x1c4_32 & 0x100) == 0) {
                                local_140 = 0;
                            } else {
                                local_140 = *(uint64_u *)(this->f0x140_64 + 32);
                            }
                            if (a3->f0x3cc_f32 > 0.0f) {
                                v30 = (v29->f0xe4_f32 + v29->f0xd8_f32) * 0.5f;
                                v31 = (v29->f0xe8_f32 + v29->f0xdc_f32) * 0.5f;
                                v32 = (v29->f0xec_f32 + v29->f0xe0_f32) * 0.5f;
                                v33 = v29->f0xf4_f32;
                                if (v33 > 0.0f) {
                                    v34 = v31 - a3->f0x3c4_f32;
                                    v35 = v30 - a3->f0x3c0_f32;
                                    v36 = v32 - a3->f0x3c8_f32;
                                    if (v35 * v35 + v34 * v34 + v36 * v36 > v33) goto continue_b64;
                                }
                            }
                            v37 = v29->f0xe0_f32;
                            v38 = v29->f0xec_f32;
                            v39 = v29->f0xdc_f32;
                            v40 = v29->f0xe8_f32;
                            v41 = v29->f0xd8_f32;
                            v42 = v29->f0xe4_f32;
                            local_258 = as_u32((v42 - v41) * 0.5f);
                            local_254 = as_u32((v40 - v39) * 0.5f);
                            local_250 = as_u32((v38 - v37) * 0.5f);
                            local_24c = as_u32((v41 + v42) * 0.5f);
                            local_248 = as_u32((v39 + v40) * 0.5f);
                            local_244 = as_u32((v37 + v38) * 0.5f);
                            if ((uint32_t)sub_14041d440((void *)a3 + 976, &local_24c, &local_258) == 0) goto continue_b64;
                            v43 = (struct s_140b8e720_36 *)v29->f0x8_64;
                            if ((uint32_t)sub_140456990((void *)v29 + 16, a3, &local_2d8, &local_2d0, (void *)this + 32) == 0 || (int32_t)v43->f0xc0_32 < 1) goto continue_b64;
                            v44 = *(ptr_u *)(*(uint64_u *)v43->f0xb8_64 + 24);
                            if (v44 == NULL) goto continue_b64;
                            v45 = v44->f0x48_32;
                            if (v45 < 1) goto continue_b64;
                            v46 = local_178;
                            v47 = (v46 != 0 ? 0 : (uint64_t)local_238) | v46;
                            *(ptr_u *)(v47 + 128) = v44;
                            *(uint32_u *)(v47 + 140) = v45;
                            v48 = (void *)v29->f0x18_64;
                            local_118 = VCALL(v48, 97)(v48, 0, 0, 0) /* likely */;
                            local_158 = as_u32(v29->f0xcc_f32 * 0.1f);
                            local_154 = v29->f0xd0_32;
                            v49 = *(ptr_u *)(this->f0x110_64 + 152);
                            VCALL(v49, 2)(v49, (void *)v29 + 272) /* likely */;
                            v50 = *(ptr_u *)(this->f0x110_64 + 152);
                            VCALL(v50, 3)(v50, (void *)v29 + 44) /* likely */;
                            v51 = *(ptr_u *)(this->f0x110_64 + 152);
                            v52 = *(ptr_u *)v51;
                            *(uint32_u *)local_2c8 = v29->f0xbc_32;
                            *(uint32_u *)&local_2c8[4] = v29->f0xc0_32;
                            VTCALL(v52, 4)(v51, local_2c8) /* likely */;
                            *(uint64_u *)local_2a0 = v29->f0x50_64;
                            local_298 = v29->f0x58_32;
                            *(uint64_u *)local_2b0 = v29->f0x44_64;
                            local_2a8 = v29->f0x4c_32;
                            *(uint64_u *)local_2c0 = v29->f0x38_64;
                            local_2b8 = v29->f0x40_32;
                            v53 = (void *)this + 48;
                            v54 = (void *)this + 64;
                            v55 = (void *)this + 80;
                            v56 = sub_140375a70(0, *(uint128_u *)v53, *(uint128_u *)v54, *(uint128_u *)v55);
                            v57 = *(float_u *)local_2a0;
                            v58 = *(float_u *)&local_2a0[4];
                            v59 = as_f32((uint32_t)__clobbered_xmm1);
                            v60 = as_f32(local_298);
                            v61 = as_f32((uint32_t)__clobbered_xmm2);
                            v62 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
                            v63 = as_f32((uint32_t)v56) * v57 + v59 * v58 + v61 * v60 + v62;
                            v64 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
                            v65 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
                            v66 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
                            v67 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 5, 5)) * v57 + v64 * v58 + v65 * v60 + v66;
                            v68 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
                            v69 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
                            v70 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
                            v71 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 2, 2, 6, 6)) * v57 + v68 * v58 + v69 * v60 + v70;
                            v72 = v67 * v67 + v63 * v63 + v71 * v71;
                            if (!(v72 > 1e-8f)) {
                                v73 = 0.0f;
                                v74 = 0.0f;
                                v75 = 0.0f;
                            } else {
                                v76 = 1.0f / f32_sqrt(v72);
                                v73 = v76 * v63;
                                v74 = v76 * v67;
                                v75 = v76 * v71;
                            }
                            *(float_u *)local_2a0 = v73;
                            *(float_u *)&local_2a0[4] = v74;
                            local_298 = as_u32(v75);
                            v77 = sub_140375a70(0, *(uint128_u *)v53, *(uint128_u *)v54, *(uint128_u *)v55);
                            v78 = *(float_u *)local_2b0;
                            v79 = *(float_u *)&local_2b0[4];
                            v80 = as_f32(local_2a8);
                            v81 = as_f32((uint32_t)v77) * v78 + v59 * v79 + v61 * v80 + v62;
                            v82 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 5, 5)) * v78 + v64 * v79 + v65 * v80 + v66;
                            v83 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 2, 2, 6, 6)) * v78 + v68 * v79 + v69 * v80 + v70;
                            v84 = v82 * v82 + v81 * v81 + v83 * v83;
                            if (!(v84 > 1e-8f)) {
                                v85 = 0.0f;
                                v86 = 0.0f;
                                v87 = 0.0f;
                            } else {
                                v88 = 1.0f / f32_sqrt(v84);
                                v85 = v88 * v81;
                                v86 = v88 * v82;
                                v87 = v88 * v83;
                            }
                            *(float_u *)local_2b0 = v85;
                            *(float_u *)&local_2b0[4] = v86;
                            local_2a8 = as_u32(v87);
                            v89 = sub_140375a70(0, *(uint128_u *)v53, *(uint128_u *)v54, *(uint128_u *)v55);
                            v90 = *(float_u *)local_2c0;
                            v91 = *(float_u *)&local_2c0[4];
                            v92 = as_f32(local_2b8);
                            v93 = as_f32((uint32_t)v89) * v90 + v59 * v91 + v61 * v92 + v62;
                            v94 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 5, 5)) * v90 + v64 * v91 + v65 * v92 + v66;
                            v95 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 2, 2, 6, 6)) * v90 + v68 * v91 + v69 * v92 + v70;
                            v96 = v94 * v94 + v93 * v93 + v95 * v95;
                            if (!(v96 > 1e-8f)) {
                                v97 = 0;
                                v98 = 0.0f;
                                v99 = 0.0f;
                            } else {
                                v100 = 1.0f / f32_sqrt(v96);
                                v97 = insert128(0x3f800000, as_u32(v100 * v93), 0, 32);
                                v98 = v100 * v94;
                                v99 = v100 * v95;
                            }
                            *(uint32_u *)local_2c0 = v97;
                            *(float_u *)&local_2c0[4] = v98;
                            local_2b8 = as_u32(v99);
                            v101 = *(ptr_u *)(this->f0x110_64 + 152);
                            VCALL(v101, 5)(v101, local_2a0, v97, v91) /* likely */;
                            v102 = *(ptr_u *)(this->f0x110_64 + 152);
                            VCALL(v102, 6)(v102, local_2b0) /* likely */;
                            v103 = *(ptr_u *)(this->f0x110_64 + 152);
                            VCALL(v103, 7)(v103, local_2c0) /* likely */;
                            v104 = *(ptr_u *)(this->f0x110_64 + 152);
                            VCALL(v104, 8)(v104, (void *)v43 + 348) /* likely */;
                            v105 = a5 != 0;
                            if (!v105) {
                                v106 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v106, 94)(v106, 1, f32_to_i32_trunc(as_f32(local_2d8)), f32_to_i32_trunc(as_f32(local_2d4)), f32_to_i32_trunc(as_f32(local_2d0)), f32_to_i32_trunc(as_f32(local_2cc))) /* likely */;
                            }
                            v107 = *(uint32_u *)&g_142509e00;
                            if (((uint8_t)v107 & 1) == 0) {
                                *(uint32_u *)&g_142509e00 = v107 | 1;
                                *(uint64_u *)&g_142509df0 = 0x3f8000003f000000;
                                *(uint64_u *)((void *)&g_142509df0 + 8) = 0x3f8000003f000000;
                            }
                            local_f8 = 0;
                            local_f0 = 0;
                            local_2e0 = (uint64_t)&local_f8;
                            local_2e8 = 0;
                            local_2f0 = this->f0x10_64;
                            local_2f8 = (uint64_t)&g_1422b1520;
                            sub_140453f80(local_240);
                            if (!v105) {
                                v108 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v108, 94)(v108, 0, 0, 0, 0, 0) /* likely */;
                            }
                        continue_b64:
                            v8 = v8 + 8;
                            v28 = v28 - 1;
                        } while (v28 != 0);
                        v20 = local_178;
                    }
                }
            }
        }
        *(uint64_u *)local_168 = 0;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_178 = 0;
        }
        v109 = (struct s_140b8e720_39 *)local_290;
        if (v109 == NULL || local_278 != 0) {
            return;
        }
        local_278 = 1;
        v109->f0x40_32 = v109->f0x40_32 - 1;
    } else {
        if (v6 == NULL || v7 != 0) {
            return;
        }
        local_278 = 1;
        v6->f0x40_32 = v6->f0x40_32 - 1;
    }
    v110 = (struct s_140b8e720_40 *)local_290;
    v111 = local_280;
    if (v111 != v110->f0x28_64) {
        sub_1403933c0(v110, v111);
        v110 = (struct s_140b8e720_40 *)local_290;
    }
    v110->f0x10_64 = local_288;
    *(uint64_u *)(local_290 + 48) = local_270;
    return;
}
