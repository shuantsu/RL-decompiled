/* sub_1407e1940 @ 0x1407e1940
 * 2141 bytes, 76 blocks, 501 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e195d __chkstk
 *   0x1407e19b7 sub_140f80290
 *   0x1407e19c4 sub_140f80380
 *   0x1407e19c9 sub_14080b080
 *   0x1407e19f4 sub_14080a340
 *   0x1407e1a02 sub_14080a340
 *   0x1407e1a7d acosf (import)
 *   0x1407e1aa8 sub_140f80160
 *   0x1407e1b2e sub_140f7fc70
 *   0x1407e1b71 strlen (import)
 *   0x1407e1b9c sub_140324c10
 *   0x1407e1bb9 lstrlenA (import)
 *   0x1407e1bef sub_14038f5c0
 *   0x1407e1c0b MultiByteToWideChar (import)
 *   0x1407e1c3b memcpy (import)
 *   0x1407e1c60 sub_14038f780
 *   0x1407e1c85 sub_1403963c0
 *   0x1407e1c9b sub_140324820
 *   0x1407e1e44 sub_1402d7bd0
 *   0x1407e1e63 sub_140324c10
 *   0x1407e1e7b sub_14079d750
 *   0x1407e1e8a sub_140324820
 *   0x1407e1e99 sub_140324820
 *   0x1407e1eb9 sub_14038f780
 *   0x1407e1f05 sub_14038f5c0
 *   0x1407e1f7c memset (import)
 *   0x1407e1fb5 sub_1402d7bd0
 *   0x1407e1fd3 sub_140324c10
 *   0x1407e201e sub_1402d7bd0
 *   0x1407e2041 sub_140324c10
 *   0x1407e2074 sub_1402d7bd0
 *   0x1407e209c sub_140324c10
 *   0x1407e20db sub_14038f780
 *   0x1407e210a sub_1407d4c00
 *   0x1407e2113 sub_14038f780
 *   0x1407e2124 sub_140324820
 *   0x1407e2132 sub_140324820
 *   0x1407e213d sub_14079f340
 *   0x1407e214a sub_140f802b0
 *   0x1407e215d sub_140f802b0
 *   0x1407e216e __security_check_cookie
 * structure: 36 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141ca0938 u"Recast: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfd0 g_1422dbfd0 read|write 4
 *   0x1422dc008 g_1422dc008 write 4
 *   0x1422dc00c g_1422dc00c write 4
 *   0x1422dc010 g_1422dc010 write 4
 *   0x1422dc018 g_1422dc018 write 4
 *   0x1422dc01c g_1422dc01c write 4
 *   0x1422dc020 g_1422dc020 write 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_1407e1940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e1940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_2) == 12, "");

struct s_1407e1940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f80b70_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_1) == 12, "");

struct s_1407e1940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407e1940_37 * */
    uint8_t _pad_0x3a0[192];
    union { uint32_t f0x460_32; float f0x460_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_0) == 1124, "");

struct s_1407e1940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_32) == 1108, "");

struct s_1407e1940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
    uint8_t _pad_0x560[8];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_33) == 1388, "");

struct s_1407e1940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    uint32_t f0x584_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_34) == 1416, "");

struct s_1407e1940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_35) == 652, "");

struct s_140f80b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e1940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_36) == 2, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e1940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_37) == 924, "");

struct s_1407e1940_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[68];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[2];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_38) == 172, "");

struct s_1407e1940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d4c00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1940_39) == 928, "");

struct s_1407d4c00_0; /* likely: accessed elsewhere (types.h) */

// 0x1407e1940 sub_1407e1940 (2141 bytes)
// likely: the result (heuristic)
int32_t sub_1407e1940(struct s_1407e1940_0 *a1, struct s_1407e1940_1 *a2, struct s_1407e1940_2 *a3)
{
    struct s_1407e1940_33 *v1;
    float v2, v3, v5, v6, v7, v27, v28, v29, v31, v32, v33, v34;
    uint128_t v4;
    uint64_t v8, v10, v14, v15, v16, v21, v26, v37, v38, v42, v52, v53, v60;
    int32_t v9, v11, v20, v22, v25, v35, v36, v39, v48, v49, v50, v51, v55, v56, v57, v58, v59, v61;
    struct s_1407e1940_36 *v12;
    bool v13, v54;
    uint32_t v17, v18, v23, v43, v44;
    void *v19, *v24, *v40, *v41, *v47;
    struct s_1407e1940_37 *v30;
    struct s_1407e1940_38 *v45;
    int64_t v46;
    uint8_t local_40d8;
    uint32_t local_40d4;
    uint32_t local_40d0;
    uint8_t local_40c8[8];
    uint64_t local_40c0;
    uint8_t local_40b8[8];
    uint64_t local_40b0;
    uint64_t local_40a8;
    uint64_t local_40a0;
    uint8_t local_4098[8];
    uint64_t local_4090;
    uint8_t local_4088[8];
    uint32_t local_4080;
    uint64_t local_4078;
    uint64_t local_4070;
    uint64_t local_4068;
    uint32_t local_4060;
    uint32_t local_405c;
    uint32_t local_4058;
    uint64_t local_4050;
    uint64_t local_4048;
    uint64_t local_4040;
    uint64_t local_4038;
    uint32_t local_4030;
    uint64_t local_4028;
    uint8_t local_4018[256];
    uint64_t local_3f18;
    uint8_t local_3f08[8000];
    uint32_t local_1fc8;

    __chkstk();
    local_4070 = (uint64_t)a1;
    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return 0;
    }
    sub_140f80290(local_3f08);
    sub_140f80380(local_3f08);
    v1 = (struct s_1407e1940_33 *)sub_14080b080();
    v2 = v1->f0x55c_f32;
    if (a1 == NULL) {
        sub_14080a340();
    } else if (!(a1->f0x460_f32 > 0.0f)) {
        sub_14080a340();
    }
    v3 = *(float_u *)(sub_14080a340() + 648);
    if (-1.0f > v3) {
        v4 = 0xbf800000;
    } else {
        v4 = (uint128_t)as_u32(f32_min_x86(v3, 1.0f));
    }
    v5 = v1->f0x568_f32;
    v6 = v5 + v5;
    *(float_u *)&g_1422dbfd0 = v6;
    *(uint32_u *)&g_1422dc008 = 0x41a00000;
    *(uint32_u *)&g_1422dc00c = 0x41a00000;
    *(uint32_u *)&g_1422dc010 = 0x41a00000;
    *(uint32_u *)&g_1422dc018 = 0x42000000;
    *(uint32_u *)&g_1422dc01c = 0x42000000;
    *(uint32_u *)&g_1422dc020 = 0x42000000;
    v7 = as_f32((uint32_t)acosf(v4, v6) /* likely */) * 57.295776f;
    sub_140f80160(10.0f, 10.0f, v2 + v2, __noarg, v7, v5) /* likely */;
    local_40a8 = 0;
    local_40d4 = 0;
    local_40b0 = 0;
    local_40d0 = 0;
    local_4068 = 0;
    local_4080 = 0;
    v8 = sub_140f7fc70(a2->f0x0_64, a2->f0x8_32, a3->f0x0_64, (uint32_t)((int32_t)a3->f0x8_32 / 3), sub_1407ff990, a1, &local_40a8, &local_40d4, &local_40b0, &local_40d0, &local_4068, &local_4080);
    local_40d8 = v8;
    v9 = local_1fc8;
    if (v9 != 0) {
        if (v9 >= 1) {
            *(ptr_u *)local_40c8 = local_3f08;
            v10 = (uint64_t)local_3f08;
            v11 = 0;
            do {
                v12 = *(ptr_u *)v10;
                v13 = (uint64_t)v12 == 0xffffffffffffffff;
                if (v13 || v12->f0x1_8 == 0) {
                    v14 = 0;
                } else {
                    v14 = strlen((void *)v12 + 1) /* likely */ + 1;
                }
                local_40c0 = 0;
                *(uint32_u *)local_40b8 = v14;
                *(uint32_u *)&local_40b8[4] = v14;
                if ((int32_t)v14 < 1) {
                    v15 = 0;
                } else {
                    v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                    local_40c0 = v15;
                }
                if ((uint32_t)v14 != 0) {
                    if (v13) {
                        local_3f18 = 0;
                        v16 = 0;
                    } else {
                        v17 = (uint32_t)lstrlenA((void *)v12 + 1) /* likely */;
                        v18 = v17 + 1;
                        if (v18 < 129) {
                            v16 = (uint64_t)local_4018;
                        } else {
                            v16 = sub_14038f5c0(mulhi_u64((uint64_t)v18 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v18 << 2) /* likely */;
                        }
                        MultiByteToWideChar(0, 0, (void *)v12 + 1, v17, v16, v18) /* likely */;
                        *(uint16_u *)(v16 + ((uint64_t)v17 << 1)) = 0;
                        local_3f18 = v16;
                    }
                    memcpy(v15, v16, (int64_t)(int32_t)v14 << 1) /* likely */;
                    v19 = (void *)local_3f18;
                    if (v19 != NULL) {
                        *(uint16_u *)v19 = 0;
                        if (local_3f18 != (uint64_t)local_4018) {
                            sub_14038f780();
                        }
                    }
                    v10 = *(uint64_u *)local_40c8;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Recast: %s", (uint32_t)v14 != 0 ? v15 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_40b8 = 0;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_40c0 = 0;
                }
                v20 = v11 + 1;
                v10 = v10 + 8;
                *(uint64_u *)local_40c8 = v10;
                v11 = v20;
            } while (v11 < (int32_t)local_1fc8);
            v8 = local_40d8;
            a1 = (struct s_1407e1940_0 *)local_4070;
        }
    }
    if ((uint8_t)v8 != 0) {
        local_40c0 = 0;
        *(uint32_u *)local_40b8 = 0;
        *(uint32_u *)&local_40b8[4] = 0;
        if ((int32_t)local_40d4 >= 1) {
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = NULL;
            v25 = 0;
            do {
                v26 = v21 + local_40a8;
                v27 = *(float_u *)(v26 + 8);
                v28 = *(float_u *)(v26 + 4);
                v29 = *(float_u *)v26;
                v30 = (struct s_1407e1940_37 *)a1->f0x398_64;
                if (v30->f0x2bc_32 != 0) {
                    v31 = v28 * v30->f0x370_f32 + v29 * v30->f0x360_f32 + v27 * v30->f0x380_f32 + v30->f0x390_f32;
                    v32 = v28 * v30->f0x374_f32 + v29 * v30->f0x364_f32 + v27 * v30->f0x384_f32 + v30->f0x394_f32;
                    v27 = v28 * v30->f0x378_f32 + v29 * v30->f0x368_f32 + v27 * v30->f0x388_f32 + v30->f0x398_f32;
                } else {
                    v31 = v29;
                    v32 = v28;
                }
                local_4060 = as_u32(v31);
                local_405c = as_u32(v32);
                local_4058 = as_u32(v27);
                local_4050 = 0;
                local_4048 = 0;
                local_4040 = 0;
                local_4038 = 0;
                v33 = v31 * 0.2f;
                v34 = v32 * 0.2f;
                local_4030 = ((f32_to_i32_nearest(v34 + v34 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v33 + v33 + 0.5f) >> 1);
                v35 = v22 + 1;
                *(uint32_u *)local_40b8 = v35;
                if (v35 > (int32_t)v23) {
                    v36 = (uint32_t)sub_1402d7bd0((uint32_t)v35, v23, 56);
                    *(uint32_u *)&local_40b8[4] = v36;
                    if (v24 != NULL || v36 >= 1) {
                        v24 = (void *)sub_140324c10(v24, (uint32_t)(v36 * 56), 8) /* likely */;
                        local_40c0 = (uint64_t)v24;
                        v23 = v36;
                    } else {
                        v23 = v36;
                    }
                }
                sub_14079d750(v24 + (int64_t)v22 * 56, &local_4060);
                v37 = local_4040;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                }
                v38 = local_4050;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                }
                v39 = v25 + 1;
                v21 = v21 + 12;
                a1 = (struct s_1407e1940_0 *)local_4070;
                v22 = v35;
                v25 = v39;
            } while (v25 < (int32_t)local_40d4);
        }
        sub_14038f780();
        local_40a8 = 0;
        local_4090 = 0;
        *(uint64_u *)local_4088 = 0;
        local_40a0 = 0;
        *(uint64_u *)local_4098 = 0;
        *(uint32_u *)local_40c8 = 0;
        if ((int32_t)local_40d0 < 1) {
            v40 = NULL;
            v41 = NULL;
        } else {
            local_4078 = 0;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            do {
                v45 = (struct s_1407e1940_38 *)sub_14038f5c0(176) /* likely */;
                local_4028 = (uint64_t)v45;
                if (v45 != NULL) {
                    v45->f0x0_64 = 0;
                    v45->f0x10_64 = 0;
                    v45->f0x18_64 = 0;
                    v45->f0x20_64 = 0;
                    v45->f0x28_64 = 0;
                    v45->f0x30_32 = 0;
                    v45->f0x78_64 = 0;
                    v45->f0x80_32 = 0xffffffff;
                    v45->f0x88_64 = 0;
                    v45->f0x90_64 = 0;
                    v45->f0x98_64 = 0;
                    v45->f0xa4_16 = 0;
                    v45->f0xa8_32 = 0x7fffffff;
                }
                memset(v45, 0, 176) /* likely */;
                v45->f0xa0_32 = *(uint32_u *)(v42 + local_40b0 + 24);
                v46 = 0;
                for (;;) {
                    v47 = (void *)local_40b0;
                    v48 = *(uint32_u *)(v47 + v42);
                    if (v48 < 0) break;
                    v49 = v45->f0x18_32;
                    v50 = v49 + 1;
                    v45->f0x18_32 = v50;
                    v51 = v45->f0x1c_32;
                    if (v50 <= v51) goto continue_b55;
                    v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 2);
                    v45->f0x1c_32 = v52;
                    v53 = v45->f0x10_64;
                    if (v53 != 0 || (int32_t)v52 >= 1) {
                        v45->f0x10_64 = sub_140324c10(v53, (uint32_t)(v52 << 1), 8) /* likely */;
                    }
                continue_b55:
                    *(uint16_u *)(v45->f0x10_64 + ((int64_t)v49 << 1)) = v48;
                    v46 = v46 + 1;
                    if (v46 >= 6) {
                        v47 = (void *)local_40b0;
                        break;
                    }
                    v42 = v42 + 4;
                }
                v54 = *(uint8_t *)(v47 + local_4078 + 28) != 0;
                v55 = *(uint32_u *)local_4098;
                v56 = v55 + 1;
                *(uint32_u *)local_4098 = v56;
                if (v56 <= (int32_t)v43) {
                    v40 = (void *)local_40a0;
                } else {
                    v57 = (uint32_t)sub_1402d7bd0((uint32_t)v56, v43, 1);
                    *(uint32_u *)&local_4098[4] = v57;
                    v40 = (void *)local_40a0;
                    if (v40 != NULL || v57 >= 1) {
                        v40 = (void *)sub_140324c10(v40, (uint32_t)v57, 8) /* likely */;
                        local_40a0 = (uint64_t)v40;
                        v43 = v57;
                    } else {
                        v43 = v57;
                    }
                }
                *(uint8_t *)(v40 + v55) = v54;
                v58 = *(uint32_u *)local_4088;
                v59 = v58 + 1;
                *(uint32_u *)local_4088 = v59;
                if (v59 <= (int32_t)v44) {
                    v41 = (void *)local_4090;
                } else {
                    v60 = sub_1402d7bd0((uint32_t)v59, v44, 8);
                    v44 = v60;
                    *(uint32_u *)&local_4088[4] = v60;
                    v41 = (void *)local_4090;
                    if (v41 != NULL || (int32_t)v60 >= 1) {
                        v41 = (void *)sub_140324c10(v41, (uint32_t)(v60 << 3), 8) /* likely */;
                        local_4090 = (uint64_t)v41;
                    }
                }
                *(ptr_u *)(v41 + ((int64_t)v58 << 3)) = v45;
                v61 = *(uint32_u *)local_40c8 + 1;
                *(uint32_u *)local_40c8 = v61;
                v42 = local_4078 + 32;
                local_4078 = v42;
            } while (v61 < (int32_t)local_40d0);
        }
        sub_14038f780();
        local_40b0 = 0;
        sub_1407d4c00(*(uint64_u *)(local_4070 + 920), &local_40c0, &local_4090, &local_40a0, *(uint32_u *)&g_1422dbfd0);
        sub_14038f780();
        local_4068 = 0;
        if (v40 != NULL) {
            sub_140324820(v40) /* likely */;
        }
        if (v41 != NULL) {
            sub_140324820(v41) /* likely */;
        }
        sub_14079f340(&local_40c0);
        sub_140f802b0(local_3f08);
        return 1;
    }
    sub_140f802b0(local_3f08);
    return 0;
}
