/* sub_140999bc0 @ 0x140999bc0
 * 4025 bytes, 122 blocks, 843 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140999c47 sub_14096d9f0
 *   0x140999c67 sub_1409b1790
 *   0x140999c74 (indirect)
 *   0x140999c83 sub_140969f50
 *   0x140999cbb (indirect)
 *   0x140999cd9 (indirect)
 *   0x140999d11 (indirect)
 *   0x140999d1b sub_140979000
 *   0x140999d75 (indirect)
 *   0x140999d7f sub_140969ba0
 *   0x140999da3 (indirect)
 *   0x140999db7 (indirect)
 *   0x140999dd9 sub_1403963c0
 *   0x140999e89 sqrtf (import)
 *   0x140999f51 sub_14099aee0
 *   0x140999f7a sub_140983f60
 *   0x140999fb1 sub_140983f60
 *   0x14099a033 sub_140979080
 *   0x14099a043 (indirect)
 *   0x14099a116 sqrtf (import)
 *   0x14099a16b sub_140979080
 *   0x14099a17b (indirect)
 *   0x14099a24c sqrtf (import)
 *   0x14099a2a0 (indirect)
 *   0x14099a2bd class_141cf49c0::class_141cf49c0
 *   0x14099a2da sub_14099aee0
 *   0x14099a532 class_141cf49c0::vf2
 *   0x14099a56b sub_1403a6150
 *   0x14099a581 sub_1403c4d50
 *   0x14099a5a6 sub_1403c4d50
 *   0x14099a5c9 sub_1403963c0
 *   0x14099a5de sub_140324820
 *   0x14099a5f7 sub_140324820
 *   0x14099a610 (indirect)
 *   0x14099a632 (indirect)
 *   0x14099a671 (indirect)
 *   0x14099a689 sub_140983f60
 *   0x14099a6a0 (indirect)
 *   0x14099a6e7 (indirect)
 *   0x14099a6ff sub_140983f60
 *   0x14099a716 (indirect)
 *   0x14099a745 (indirect)
 *   0x14099a75f sub_140978fe0
 *   0x14099a776 (indirect)
 *   0x14099a7f8 (indirect)
 *   0x14099a84d sub_140979080
 *   0x14099a85d (indirect)
 *   0x14099a87e (indirect)
 *   0x14099a897 class_141cf49c0::class_141cf49c0
 *   0x14099a8b1 (indirect)
 *   0x14099a9ef sub_140993f10
 *   0x14099ab28 (indirect)
 *   0x14099ab39 __security_check_cookie
 * structure: 54 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf5c00 u"Attempting to create a joint between actors in two different..."
 *   0x141cf5cb0 u"URB_ConstraintInstance::InitConstraint - Invalid 6DOF joint ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cf49a8 g_141cf49a8 stored
 *   0x141cfa1f8 g_141cfa1f8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140999bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140993f10_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140999bc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[24];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[48];
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[3];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t f0xec_8;
    uint8_t _pad_0xed[3];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_3) == 292, "");

struct s_140999bc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_140999bc0_36 * */
            uint64_t f0x68_64;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64; /* struct s_140999bc0_35 * */
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[20];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint64_t f0xd8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_0) == 224, "");

struct s_140979000_1; /* likely: accessed elsewhere (types.h) */

struct s_140979000_0; /* likely: accessed elsewhere (types.h) */

struct s_140999bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140999bc0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140999bc0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_33) == 12, "");

struct s_140999bc0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_34) == 12, "");

struct s_140999bc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140999bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_35) == 16, "");

struct s_140999bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_36) == 60, "");

struct s_140999bc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_37) == 8, "");

struct s_140999bc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_38) == 12, "");

struct s_140999bc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_39) == 12, "");

struct s_140999bc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_40) == 152, "");

struct s_140999bc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint32_t f0xe4_32;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999bc0_41) == 248, "");

// 0x140999bc0 sub_140999bc0 (4025 bytes)
// likely: that there is no result (heuristic)
void sub_140999bc0(struct s_140999bc0_0 *a1, void *a2, void *a3, struct s_140999bc0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    float v1, v19, v21, v26, v28, v32, v33, v34, v35, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v74, v75, v76, v77, v78, v97, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108;
    uint64_t v2, v3, v39, v41, v42, v43, v73;
    void *v4, *v5, *v6, *v7, *v9, *v67, *v69, *v71, *v72, *v80, *v81;
    uint128_t v8, v65, v98;
    struct s_140979000_0 *v10;
    bool v11, v13, v15, v20, v27, v29, v96;
    struct s_140999bc0_32 *v12, *v14, *v16;
    int8_t v17, v66;
    uint32_t v18, v22, v23, v24, v25, v30, v31, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v109;
    struct s_140999bc0_36 *v36;
    struct s_140999bc0_37 *v37;
    struct s_140999bc0_38 *v38;
    struct s_140999bc0_39 *v40;
    struct s_140999bc0_35 *v44, *v68, *v70, *v79;
    struct s_140999bc0_33 *v45;
    struct s_140999bc0_34 *v46;
    struct s_140999bc0_41 *v95;
    uint8_t local_438[8];
    uint32_t local_430;
    uint8_t local_428[8];
    uint32_t local_420;
    uint8_t local_418[8];
    uint8_t local_410[8];
    uint64_t local_408;
    uint64_t local_400;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint8_t local_3c8[4];
    uint8_t local_3c4[12];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[64];
    uint64_t local_338;
    uint32_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint32_t local_310;
    uint64_t local_30c;
    uint32_t local_304;
    uint64_t local_300;
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint64_t local_2ec;
    uint64_t local_2e4;
    uint32_t local_2dc;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint8_t local_2a4[8];
    uint32_t local_29c;
    uint8_t local_298[8];
    uint32_t local_290;
    uint32_t local_28c;
    uint8_t local_288[8];
    uint32_t local_280;
    uint64_t local_27c;
    uint64_t local_268;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_cc;

    v1 = as_f32(a5);
    v2 = a1->f0x80_64;
    if (v2 != 0) {
        v3 = sub_14096d9f0(a1->f0x74_32);
        if (v3 != 0) {
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    VCALL(v4, 10)(v4, v2) /* likely */;
                } else {
                    sub_1409b1790(v2);
                }
                v5 = (void *)a1->f0xd8_64;
                if (v5 != NULL) {
                    sub_140969f50(v5);
                }
            }
        }
        a1->f0x80_64 = 0;
        a1->f0x78_32 = a1->f0x78_32 | 0x1000;
    }
    a1->f0x60_64 = a6;
    a1->f0x68_64 = a7;
    if (a2 == NULL) {
        v6 = NULL;
    } else {
        v6 = (void *)VCALL(a2, 141)(a2, a4->f0x68_64) /* likely */;
    }
    if (a3 == NULL) {
        v7 = NULL;
    } else {
        v7 = (void *)VCALL(a3, 141)(a3, a4->f0x70_64) /* likely */;
    }
    if (v6 == NULL && v7 == NULL) {
        return;
    }
    if (a8 != 0) {
        if (v6 == NULL) {
            local_3b8 = *(uint128_u *)&g_1422b4bf0;
            local_3a8 = *(uint128_u *)&g_1422b4c00;
            local_398 = *(uint128_u *)&g_1422b4c10;
            v8 = *(uint128_u *)&g_1422b4c20;
            v9 = *(ptr_u *)v7;
            v6 = v7;
        } else {
            v10 = (struct s_140979000_0 *)sub_140979000(local_378, VCALL(v6, 9)(v6, &local_3f8) /* likely */);
            local_3b8 = *(uint128_u *)v10;
            local_3a8 = *(uint128_u *)((void *)v10 + 16);
            local_398 = *(uint128_u *)((void *)v10 + 32);
            v8 = *(uint128_u *)((void *)v10 + 48);
            v9 = *(ptr_u *)v6;
        }
        local_388 = v8;
        v6 = (void *)sub_140969ba0(((fn_t)*(uint64_u *)(v9 + 8))(v6, v8) /* likely */, &local_3b8);
        a1->f0xd8_64 = (uint64_t)v6;
    }
    v11 = v6 == NULL;
    if (v11) {
        v12 = NULL;
    } else {
        v12 = (struct s_140999bc0_32 *)VCALL(v6, 1)(v6) /* likely */;
    }
    v13 = v7 == NULL;
    if (v13) {
        v14 = NULL;
    } else {
        v14 = (struct s_140999bc0_32 *)VCALL(v7, 1)(v7) /* likely */;
    }
    v15 = v12 == NULL;
    if (v15 || v14 == NULL || v12 == v14) {
        v16 = v15 ? v14 : v12;
        a1->f0x80_64 = 0;
        if ((a4->f0xd8_32 & 0x100) == 0) {
            class_141cf49c0__ctor((struct class_141cf49c0 *)&local_268);
            sub_14099aee0(&local_268, v6, v7, a4, v1);
            local_cc = 0;
            v17 = a4->f0xd8_32;
            if ((v17 & 1) != 0) {
                local_dc = 1;
                local_d8 = 0x3dcccccd;
                local_d4 = 0x3e32b8c2;
            }
            if ((v17 & 0x10) == 0) {
                v18 = local_1c4;
            } else {
                v19 = a4->f0x108_f32;
                v20 = !(5.0f > v19);
                local_1c4 = v20;
                v21 = v19 * 0.017453292f;
                local_180 = as_u32(v21);
                local_190 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
                if ((v17 & 0x40) == 0) {
                    v18 = v20;
                } else {
                    v22 = a4->f0x114_32;
                    local_178 = v22;
                    local_188 = v22;
                    v23 = a4->f0x118_32;
                    local_174 = v23;
                    local_184 = v23;
                    v18 = v20;
                }
            }
            if ((v17 & 8) == 0) {
                v24 = local_1cc;
                v25 = local_1c8;
            } else {
                v26 = a4->f0x100_f32;
                v27 = !(5.0f > v26);
                local_1c8 = v27;
                v28 = a4->f0x104_f32;
                v29 = !(5.0f > v28);
                local_1cc = v29;
                local_1a0 = as_u32(v26 * 0.017453292f);
                local_1b0 = as_u32(v28 * 0.017453292f);
                if ((v17 & 0x20) == 0) {
                    v24 = v29;
                    v25 = v27;
                } else {
                    v30 = a4->f0x10c_32;
                    local_198 = v30;
                    local_1a8 = v30;
                    v31 = a4->f0x110_32;
                    local_194 = v31;
                    local_1a4 = v31;
                    v24 = v29;
                    v25 = v27;
                }
            }
            if (a4->f0xdc_8 == 0) {
                v32 = 0.0f;
            } else {
                v33 = a4->f0xe0_f32;
                local_1d8 = !(0.1 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v33))));
                v32 = f32_max_x86(0.0f, v33);
            }
            if (a4->f0xe4_8 != 0) {
                v34 = a4->f0xe8_f32;
                local_1d4 = !(0.1 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v34))));
                v32 = f32_max_x86(v32, v34);
            }
            if (a4->f0xec_8 != 0) {
                v35 = a4->f0xf0_f32;
                local_1d0 = !(0.1 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v35))));
                v32 = f32_max_x86(v32, v35);
            }
            local_1c0 = as_u32(v32 * 0.02f);
            if ((v17 & 2) != 0) {
                local_1b8 = a4->f0xf4_32;
                local_1b4 = a4->f0xf8_32;
            }
            if ((a1->f0x78_32 & 0x800) != 0 && v24 != 0 && v25 != 0) {
                local_cc = v18 != 0;
            }
            if ((v17 & 4) != 0) {
                local_200 = a4->f0xfc_32;
            }
            if (v17 <= -1) {
                local_1fc = a4->f0x11c_32;
            }
            if ((uint8_t)class_141cf49c0__vf2((struct class_141cf49c0 *)&local_268) == 0) {
                *(uint64_u *)local_438 = 0;
                v36 = (struct s_140999bc0_36 *)a1->f0x60_64;
                if (v36 != NULL) {
                    if (v36->f0x38_32 == -1) {
                        v37 = (struct s_140999bc0_37 *)sub_1403a6150(local_428, u"<uninitialized>", 1);
                    } else {
                        v37 = (void *)v36 + 72;
                    }
                    *(uint64_u *)local_438 = v37->f0x0_64;
                }
                v38 = (struct s_140999bc0_38 *)sub_1403c4d50((void *)a4 + 96, local_418);
                if (v38->f0x8_32 == 0) {
                    v39 = (uint64_t)&g_141a682c0;
                } else {
                    v39 = v38->f0x0_64;
                }
                v40 = (struct s_140999bc0_39 *)sub_1403c4d50(local_438, &local_408);
                if (v40->f0x8_32 == 0) {
                    v41 = (uint64_t)&g_141a682c0;
                } else {
                    v41 = v40->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"URB_ConstraintInstance::InitConstraint - Invalid 6DOF joint description (%s - %s)", v41, v39) /* likely */;
                local_400 = 0;
                v42 = local_408;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                    local_408 = 0;
                }
                *(uint64_u *)local_410 = 0;
                v43 = *(uint64_u *)local_418;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                }
                return;
            }
            v44 = (struct s_140999bc0_35 *)VCALL(v16, 9)(v16, &local_268) /* likely */;
            local_268 = (uint64_t)&g_141cf49a8;
        } else {
            local_330 = 7;
            local_338 = (uint64_t)&g_141cfa1f8;
            *(uint64_u *)local_2a4 = 0;
            local_2a8 = 0;
            *(uint64_u *)local_298 = 0;
            local_29c = 0;
            local_290 = 0;
            local_28c = 0x3f800000;
            *(uint64_u *)local_288 = 0x3f800000;
            local_280 = 0x5f7fffff;
            local_27c = 0;
            local_328 = 0;
            local_300 = 0;
            local_2f8 = 0x3f800000;
            local_318 = 0x3f800000;
            local_310 = 0;
            local_2e4 = 0;
            local_2ec = 0x3f800000;
            local_320 = 0;
            local_2f0 = 0;
            local_30c = 0x3f800000;
            local_304 = 0;
            local_2d8 = 0;
            local_2dc = 0;
            local_2d0 = 0x7f7fffff;
            local_2cc = 0x7f7fffff;
            local_2c8 = 0x3f800000;
            local_2c0 = 0;
            local_2b8 = 0;
            local_2b0 = 2;
            sub_14099aee0(&local_338, v6, v7, a4, v1);
            *(uint32_u *)&local_288[4] = (a4->f0xd8_32 & 0x200) != 0;
            v45 = (struct s_140999bc0_33 *)sub_140983f60(&local_408, (void *)a4 + 192);
            local_29c = v45->f0x0_32;
            *(uint32_u *)local_298 = v45->f0x4_32;
            *(uint32_u *)&local_298[4] = v45->f0x8_32;
            v46 = (struct s_140999bc0_34 *)sub_140983f60(&local_408, (void *)a4 + 204);
            local_2a8 = v46->f0x0_32;
            *(uint32_u *)local_2a4 = v46->f0x4_32;
            *(uint32_u *)&local_2a4[4] = v46->f0x8_32;
            *(uint32_u *)local_288 = a4->f0x120_32;
            if (v11) {
                v47 = 0.0f;
            } else {
                *(float_u *)local_428 = v1 * a4->f0x78_f32;
                *(float_u *)&local_428[4] = v1 * a4->f0x7c_f32;
                local_420 = as_u32(v1 * a4->f0x80_f32);
                sub_140979080(local_438, local_428);
                VCALL(v6, 9)(v6, &local_3f8) /* likely */;
                v48 = *(float_u *)&local_438[4];
                v49 = *(float_u *)local_438;
                v50 = as_f32(local_430);
                v51 = as_f32(local_3dc) * v48 + as_f32(local_3e0) * v49 + as_f32(local_3d8) * v50 + as_f32(local_3cc) - *(float_u *)&local_298[4];
                v52 = as_f32(local_3e8) * v48 + as_f32(local_3ec) * v49 + as_f32(local_3e4) * v50 + as_f32(local_3d0) - *(float_u *)local_298;
                v53 = as_f32(local_3f0) * v50;
                v54 = as_f32(local_3f4) * v48 + as_f32(local_3f8) * v49 + v53 + as_f32(local_3d4) - as_f32(local_29c);
                v55 = v54 * v54 + v52 * v52 + v51 * v51;
                if (0.0f > v55) {
                    v56 = as_f32((uint32_t)sqrtf(v55, v53, v50, v49) /* likely */);
                } else {
                    v56 = f32_sqrt(v55);
                }
                v47 = v56 + 0.0f;
            }
            if (!v13) {
                *(float_u *)local_428 = v1 * a4->f0x9c_f32;
                *(float_u *)&local_428[4] = v1 * a4->f0xa0_f32;
                local_420 = as_u32(v1 * a4->f0xa4_f32);
                sub_140979080(local_438, local_428);
                VCALL(v7, 9)(v7, &local_3f8) /* likely */;
                v57 = *(float_u *)&local_438[4];
                v58 = *(float_u *)local_438;
                v59 = as_f32(local_430);
                v60 = as_f32(local_3dc) * v57 + as_f32(local_3e0) * v58 + as_f32(local_3d8) * v59 + as_f32(local_3cc) - *(float_u *)&local_2a4[4];
                v61 = as_f32(local_3e8) * v57 + as_f32(local_3ec) * v58 + as_f32(local_3e4) * v59 + as_f32(local_3d0) - *(float_u *)local_2a4;
                v62 = as_f32(local_3f0) * v59;
                v63 = as_f32(local_3f4) * v57 + as_f32(local_3f8) * v58 + v62 + as_f32(local_3d4) - as_f32(local_2a8);
                v64 = v63 * v63 + v61 * v61 + v60 * v60;
                if (0.0f > v64) {
                    v65 = sqrtf(v64, v62, v59, v58) /* likely */;
                } else {
                    v65 = (uint128_t)as_u32(f32_sqrt(v64));
                }
                v47 = v47 + as_f32((uint32_t)v65) * a4->f0x120_f32;
            }
            local_290 = as_u32(v47);
            v66 = a4->f0xd8_32;
            if ((v66 & 4) != 0) {
                local_2d0 = a4->f0xfc_32;
            }
            if (v66 <= -1) {
                local_2cc = a4->f0x11c_32;
            }
            v44 = (struct s_140999bc0_35 *)VCALL(v16, 9)(v16, &local_338) /* likely */;
            local_338 = (uint64_t)&g_141cf49a8;
        }
        VCALL(v44, 8)(v44, local_3c4, local_3c8) /* likely */;
        v44->f0x8_64 = (uint64_t)a1;
        a1->f0x74_32 = *(uint32_u *)(v16->f0x8_64 + 148);
        a1->f0x80_64 = (uint64_t)v44;
        *(uint64_u *)local_428 = a1->f0x88_64;
        local_420 = a1->f0x90_32;
        v67 = (void *)VCALL(v44, 21)(v44, 9) /* likely */;
        if (v67 != NULL) {
            sub_140983f60(local_418, local_428);
            VCALL(v67, 27)(v67, local_418) /* likely */;
        }
        a1->f0x88_64 = *(uint64_u *)local_428;
        a1->f0x90_32 = local_420;
        *(uint64_u *)local_438 = a1->f0x94_64;
        local_430 = a1->f0x9c_32;
        v68 = (struct s_140999bc0_35 *)a1->f0x80_64;
        if (v68 != NULL) {
            v69 = (void *)VCALL(v68, 21)(v68, 9) /* likely */;
            if (v69 != NULL) {
                sub_140983f60(local_418, local_438);
                VCALL(v69, 29)(v69, local_418) /* likely */;
            }
        }
        a1->f0x94_64 = *(uint64_u *)local_438;
        a1->f0x9c_32 = local_430;
        v70 = (struct s_140999bc0_35 *)a1->f0x80_64;
        if (v70 != NULL) {
            v71 = (void *)VCALL(v70, 21)(v70, 9) /* likely */;
            if (v71 != NULL) {
                sub_140978fe0(&local_408, (void *)a1 + 176);
                VCALL(v71, 28)(v71, &local_408) /* likely */;
            }
        }
        v72 = (void *)a1 + 176;
        *(uint128_u *)v72 = *(uint128_u *)v72;
        v73 = a1->f0xc0_64;
        v74 = a1->f0xc8_f32;
        v75 = a1->f0xc0_f32;
        *(uint64_u *)local_418 = v73;
        v76 = *(float_u *)local_418;
        if (!f32_unordered(v75, v76) && !f32_lessgreater(v75, v76)) {
            v77 = a1->f0xc4_f32;
            if (!f32_unordered(v77, as_f32((uint32_t)(v73 >> 32))) && !f32_lessgreater(v77, as_f32((uint32_t)(v73 >> 32)))) {
                v78 = a1->f0xc8_f32;
                if (!f32_unordered(v78, v74) && !f32_lessgreater(v78, v74)) goto L_b107;
            }
        }
        v79 = (struct s_140999bc0_35 *)a1->f0x80_64;
        if (v79 != NULL) {
            v80 = (void *)VCALL(v79, 21)(v79, 9) /* likely */;
            if (v80 != NULL) {
                *(float_u *)local_418 = v76 * 2.0f * 3.1415927f;
                *(float_u *)&local_418[4] = as_f32((uint32_t)(v73 >> 32)) * 2.0f * 3.1415927f;
                *(float_u *)local_410 = v74 * 2.0f * 3.1415927f;
                sub_140979080(&local_408, local_418);
                VCALL(v80, 30)(v80, &local_408) /* likely */;
            }
        }
        a1->f0xc0_64 = v73;
        a1->f0xc8_f32 = v74;
    L_b107:
        v81 = (void *)VCALL(v44, 21)(v44, 9) /* likely */;
        if (v81 == NULL) {
            return;
        }
        class_141cf49c0__ctor((struct class_141cf49c0 *)&local_268);
        VCALL(v81, 26)(v81, &local_268) /* likely */;
        v82 = a1->f0x78_32;
        v83 = local_170;
        v84 = ((uint8_t)v82 & 2) != 0 ? v83 | 1 : v83 & 0xfffffffe;
        v85 = local_160;
        v86 = ((uint8_t)v82 & 8) != 0 ? v85 | 1 : v85 & 0xfffffffe;
        v87 = local_150;
        v88 = ((uint8_t)v82 & 0x20) != 0 ? v87 | 1 : v87 & 0xfffffffe;
        local_170 = ((uint8_t)v82 & 4) == 0 ? v84 & 0xfffffffd : v84 | 2;
        local_160 = ((uint8_t)v82 & 0x10) == 0 ? v86 & 0xfffffffd : v86 | 2;
        local_150 = ((uint8_t)v82 & 0x40) == 0 ? v88 & 0xfffffffd : v88 | 2;
        v89 = local_140;
        v90 = (int8_t)v82 < 0 ? v89 | 1 : v89 & 0xfffffffe;
        v91 = local_130;
        v92 = (v82 >> 9) & 1 ? v91 | 1 : v91 & 0xfffffffe;
        v93 = local_120;
        v94 = (v82 & 0x280) == 640 ? v93 | 1 : v93 & 0xfffffffe;
        local_140 = (v82 >> 8) & 1 ? v90 | 2 : v90 & 0xfffffffd;
        local_130 = (v82 >> 10) & 1 ? v92 | 2 : v92 & 0xfffffffd;
        local_120 = (v82 & 0x500) != 1280 ? v94 & 0xfffffffd : v94 | 2;
        v95 = (struct s_140999bc0_41 *)sub_140993f10(a1);
        v96 = v95 == NULL;
        if (v96) {
            v97 = 1.0f;
            v98 = 0x3f800000;
            v99 = 1.0f;
        } else {
            v97 = v95->f0xe0_f32;
            v98 = v95->f0xe4_32;
            v99 = v95->f0xe8_f32;
        }
        v100 = v97 * a1->f0xa0_f32;
        local_14c = as_u32(v100);
        local_15c = as_u32(v100);
        local_16c = as_u32(v100);
        v101 = as_f32((uint32_t)v98) * a1->f0xa4_f32;
        local_148 = as_u32(v101);
        local_158 = as_u32(v101);
        local_168 = as_u32(v101);
        v102 = v99 * a1->f0xa8_f32;
        if (!(v102 > 0.0f)) {
            v102 = 3.4028235e38f;
        }
        local_144 = as_u32(v102);
        local_154 = as_u32(v102);
        local_164 = as_u32(v102);
        if (v96) {
            v103 = 1.0f;
            v104 = 1.0f;
            v105 = 1.0f;
        } else {
            v103 = v95->f0xec_f32;
            v104 = as_f32(v95->f0xf0_32);
            v105 = as_f32(v95->f0xf4_32);
        }
        v106 = v103 * a1->f0xcc_f32;
        local_11c = as_u32(v106);
        local_12c = as_u32(v106);
        local_13c = as_u32(v106);
        v107 = v104 * a1->f0xd0_f32;
        local_118 = as_u32(v107);
        local_128 = as_u32(v107);
        local_138 = as_u32(v107);
        v108 = v105 * a1->f0xd4_f32;
        if (v108 > 0.0f) {
            v109 = as_u32(v108);
        } else {
            v109 = 0x7f7fffff;
        }
        local_114 = v109;
        local_124 = v109;
        local_134 = v109;
        VCALL(v81, 25)(v81, &local_268, insert128(v98, as_u32(v101), 0, 32)) /* likely */;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to create a joint between actors in two different scenes.  No joint created.") /* likely */;
    }
    return;
}
