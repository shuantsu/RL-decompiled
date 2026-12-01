/* class_14207a490::vf9 @ 0x1417c3a00
 * name: class_14207a490::vf9 (vtable); C name class_14207a490__vf9
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpScene.cpp
 * 3284 bytes, 104 blocks, 718 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcae7, unwind sub_1419fcaf3, unwind sub_1419fcb10, unwind sub_1419fcb2d, unwind sub_1419fcb4a, unwind sub_1419fcb67, unwind sub_1419fcb84, unwind sub_1419fcba1 (+4)
 * calls:
 *   0x1417c3a64 sub_141773460
 *   0x1417c3a7e sub_1409868f0
 *   0x1417c3b0f sub_141748260
 *   0x1417c3c6e sub_1409c5b10
 *   0x1417c3d13 (indirect)
 *   0x1417c3d2a class_14208d590::class_14208d590
 *   0x1417c3d61 (indirect)
 *   0x1417c3d74 (indirect)
 *   0x1417c3d93 (indirect)
 *   0x1417c3daa class_14208c438::class_14208c438
 *   0x1417c3e41 (indirect)
 *   0x1417c3e54 (indirect)
 *   0x1417c3e72 (indirect)
 *   0x1417c3e89 class_14208da00::class_14208da00
 *   0x1417c3ec0 (indirect)
 *   0x1417c3ed3 (indirect)
 *   0x1417c3ef1 (indirect)
 *   0x1417c3f08 class_14208dfe0::class_14208dfe0
 *   0x1417c3ff4 (indirect)
 *   0x1417c4012 (indirect)
 *   0x1417c4029 class_14208d0f0::class_14208d0f0
 *   0x1417c4060 (indirect)
 *   0x1417c407e (indirect)
 *   0x1417c4095 class_14208cc58::class_14208cc58
 *   0x1417c40cc (indirect)
 *   0x1417c40ea (indirect)
 *   0x1417c4101 class_14208e650::class_14208e650
 *   0x1417c4138 (indirect)
 *   0x1417c4156 (indirect)
 *   0x1417c416d class_14208ea98::class_14208ea98
 *   0x1417c41e2 (indirect)
 *   0x1417c4200 (indirect)
 *   0x1417c4217 class_14208ef98::class_14208ef98
 *   0x1417c42a4 (indirect)
 *   0x1417c42c2 (indirect)
 *   0x1417c42d9 class_14208f580::class_14208f580
 *   0x1417c4308 sub_1417d5ba0
 *   0x1417c4564 (indirect)
 *   0x1417c4577 (indirect)
 *   0x1417c458f (indirect)
 *   0x1417c45ab (indirect)
 *   0x1417c45b6 sub_1417c26c0
 *   0x1417c45c6 (indirect)
 *   0x1417c4602 sub_1417d5210
 *   0x1417c4619 (indirect)
 *   0x1417c4629 (indirect)
 *   0x1417c4646 (indirect)
 *   0x1417c4682 sub_141748260
 *   0x1417c4692 sub_1417734d0
 *   0x1417c46a5 __security_check_cookie
 * structure: 41 ifs, 1 switches, 2 loops, 17 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207ae68 "NpScene::createJoint"
 *   0x14207ae80 "NpScene::createJoint: desc::checkValid() returned %d!"
 *   0x14207aec0 "NpScene::createJoint: hardware and software actors may not b..."
 *   0x14207af10 "NpScene::createJoint: at least one of the two actors must be..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a400; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1417c3a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_32) == 32, "");

struct s_1417c3a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_33) == 32, "");

struct s_1417c3a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_34) == 72, "");

struct s_1417c3a00_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[92];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[8];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint64_t f0xdc_64;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[8];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[64];
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[16];
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[4];
            uint32_t f0xbc_32;
            uint8_t _pad1_0xc0[4];
            uint64_t f0xc4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[180];
            uint64_t f0xb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_35) == 416, "");

struct s_1417c3a00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_36) == 48, "");

struct class_14208d590; /* likely: a class, its layout is in types.h */

struct s_1417c3a00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_37) == 24, "");

struct class_14208c438; /* likely: a class, its layout is in types.h */

struct class_14208da00; /* likely: a class, its layout is in types.h */

struct s_1417c3a00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_38) == 8, "");

struct class_14208dfe0; /* likely: a class, its layout is in types.h */

struct s_1417c3a00_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3a00_39) == 8, "");

struct class_14208d0f0; /* likely: a class, its layout is in types.h */

struct class_14208cc58; /* likely: a class, its layout is in types.h */

struct class_14208e650; /* likely: a class, its layout is in types.h */

struct class_14208ea98; /* likely: a class, its layout is in types.h */

struct class_14208ef98; /* likely: a class, its layout is in types.h */

struct class_14208f580; /* likely: a class, its layout is in types.h */

// 0x1417c3a00 class_14207a490__vf9 (3284 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf9(struct class_14207a490 *this, struct class_14207a400 *a2)
{
    uint64_t v1, v2, v3, v11, v12, v13, v14, v15, v16, v17, v19, v21, v28, v37;
    void *v4, *v6, *v8, *v18, *v31, *v33, *v38, *v41, *v44, *v47, *v50, *v53, *v56, *v59, *v62, *v65;
    uint32_t v5, v30, v66, v67;
    struct s_1417c3a00_32 *v7;
    struct s_1417c3a00_33 *v9;
    bool v10;
    struct s_1417c3a00_34 *v20;
    float v22, v23, v24, v25, v26, v27;
    struct s_1417c3a00_35 *v29;
    struct s_1417c3a00_36 *v32;
    struct class_14208d590 *v34;
    struct class_14208d590 *v35;
    struct s_1417c3a00_37 *v36;
    struct class_14208c438 *v39;
    struct class_14208c438 *v40;
    struct class_14208da00 *v42;
    struct s_1417c3a00_38 *v43, *v49, *v52, *v55, *v61;
    struct class_14208dfe0 *v45;
    struct s_1417c3a00_39 *v46, *v58, *v64;
    struct class_14208d0f0 *v48;
    struct class_14208cc58 *v51;
    struct class_14208ea98 *v54;
    struct class_14208ef98 *v57;
    struct class_14208e650 *v60;
    struct class_14208f580 *v63;
    uint8_t local_3a0[8];
    uint64_t local_398;
    uint8_t local_390[1];
    uint8_t local_38f[1];
    uint8_t local_38e[1];
    uint8_t local_38d[1];
    uint8_t local_38c[4];
    uint64_t local_388;
    uint32_t local_380;
    uint32_t local_37c;
    uint8_t local_378[8];
    uint32_t local_370;
    uint32_t local_36c;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint32_t local_330;
    uint128_t local_32c;
    uint64_t local_31c;
    uint64_t local_314;
    uint32_t local_30c;
    uint64_t local_308;
    uint32_t local_300;
    uint64_t local_2fc;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint32_t local_2b8;
    uint64_t local_2b4;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_288[4];
    uint8_t local_284[28];
    uint8_t local_268[24];
    uint8_t local_250[16];
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint128_t local_218;
    uint128_t local_208;
    uint32_t local_1f8;
    uint64_t local_1f4;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint128_t local_1c0;
    uint128_t local_1b0;
    uint128_t local_1a0;
    uint128_t local_190;
    uint128_t local_180;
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
    uint128_t local_11c;
    uint128_t local_10c;
    uint128_t local_fc;
    uint128_t local_ec;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_b8[64];

    local_298 = 0xfffffffffffffffe;
    local_348 = (uint64_t)a2;
    local_398 = (uint64_t)this;
    local_358 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_3a0 = "NpScene::createJoint";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 1118;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x20_64;
        local_358 = (uint64_t)v4;
        v5 = (uint32_t)sub_1409868f0(a2);
        if (v5 == 0) {
            v6 = (void *)a2->f0x10_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = v6 + 40;
            }
            v8 = (void *)a2->f0x18_64;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = v8 + 40;
            }
            v10 = v7 == NULL;
            if (v10) {
                v11 = 0;
            } else {
                if (v9 != NULL && v7->f0x10_64 != v9->f0x10_64) {
                    if (*(uint64_u *)&g_1425578c8 != 0) {
                        v12 = (uint64_t)"NpScene::createJoint: hardware and software actors may not be jointed together!";
                        v13 = 1126;
                        goto L_b17;
                    }
                    __trap("bp");
                }
                v11 = v7->f0x18_64;
            }
            if (v9 == NULL) {
                v14 = 0;
            } else {
                v14 = v9->f0x18_64;
            }
            if (v11 != 0 || v14 != 0) {
                if (v10) {
                    v15 = v9->f0x10_64;
                } else {
                    v15 = v7->f0x10_64;
                }
                local_350 = v15;
                local_224 = a2->f0x8_32;
                v16 = (uint64_t)local_268 - (uint64_t)a2;
                local_340 = v16;
                local_388 = (uint64_t)a2;
                local_388 = 2;
                v17 = (uint64_t)local_250;
                v18 = (void *)a2 + 36;
                v19 = (uint64_t)local_288;
                do {
                    v20 = *(ptr_u *)((void *)a2 - (uint64_t)local_250 + v17 + 16);
                    if (v20 == NULL) {
                        v21 = 0;
                    } else {
                        v21 = v20->f0x40_64;
                    }
                    *(uint64_u *)v17 = v21;
                    v22 = *(float_u *)(v18 - 4);
                    local_380 = as_u32(v22);
                    v23 = *(float_u *)v18;
                    *(float_u *)&local_378[4] = v23;
                    v24 = *(float_u *)(v18 + 4);
                    local_368 = as_u32(v24);
                    v25 = *(float_u *)(v18 + 24);
                    v26 = *(float_u *)(v18 + 28);
                    v27 = *(float_u *)(v18 + 20);
                    local_37c = as_u32(v25 * v24 - v26 * v23);
                    local_370 = as_u32(v22 * v26 - v27 * v24);
                    local_364 = as_u32(v27 * v23 - v22 * v25);
                    *(float_u *)local_378 = v27;
                    local_36c = as_u32(v25);
                    local_360 = as_u32(v26);
                    *(uint32_u *)(v18 + v16 - 36) = *(uint32_u *)(v18 + 44);
                    *(uint32_u *)(local_288 - (uint64_t)a2 + (uint64_t)v18) = *(uint32_u *)(v18 + 48);
                    *(uint32_u *)(local_284 - (uint64_t)a2 + (uint64_t)v18) = *(uint32_u *)(v18 + 52);
                    sub_1409c5b10(&local_380, v19);
                    v28 = local_388;
                    local_388 = v28 - 1;
                    v17 = v17 + 8;
                    v18 = v18 + 12;
                    v16 = local_340;
                    v19 = v19 + 16;
                } while (v28 != 1);
                v29 = (struct s_1417c3a00_35 *)local_348;
                local_238 = v29->f0x68_32;
                local_234 = v29->f0x6c_32;
                local_230 = v29->f0x70_32;
                local_22c = v29->f0x74_32 == 1;
                local_228 = v29->f0x88_32;
                v30 = v29->f0x8_32;
                v4 = (void *)local_358;
                v31 = (void *)local_350;
                v32 = (struct s_1417c3a00_36 *)local_398;
                if (v30 > 9) goto L_b100;
                switch ((int64_t)(int32_t)v30) {
                case 0:
                    v33 = *(ptr_u *)&g_1425578d0;
                    v34 = (struct class_14208d590 *)VCALL(v33, 2)(v33, 96, 68) /* likely */;
                    local_398 = (uint64_t)v34;
                    if (v34 == NULL) {
                        v35 = NULL;
                    } else {
                        v35 = (struct class_14208d590 *)class_14208d590__ctor(v34, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v35 == NULL ? 0 : (uint64_t)v35 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    v37 = VCALL(v31, 29)(v31, local_288, local_390) /* likely */;
                    v35->vt->vf27(v35, v37) /* likely */;
                    break;
                case 1:
                    v38 = *(ptr_u *)&g_1425578d0;
                    v39 = (struct class_14208c438 *)VCALL(v38, 2)(v38, 96, 70) /* likely */;
                    local_398 = (uint64_t)v39;
                    if (v39 == NULL) {
                        v40 = NULL;
                    } else {
                        v40 = (struct class_14208c438 *)class_14208c438__ctor(v39, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v40 == NULL ? 0 : (uint64_t)v40 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    local_2d8 = *(uint128_u *)&v29->f0x90_32;
                    local_2c8 = *(uint128_u *)&v29->f0xa0_32;
                    local_2b8 = v29->f0xb0_32;
                    local_2b4 = v29->f0xb4_64;
                    local_2ac = v29->f0xbc_32;
                    local_2a8 = v29->f0xcc_32;
                    local_2a4 = v29->f0xc0_32;
                    local_2a0 = v29->f0xc4_32;
                    local_29c = v29->f0xc8_32;
                    v37 = VCALL(v31, 24)(v31, local_288, &local_2d8) /* likely */;
                    v40->vt->vf39(v40, v37) /* likely */;
                    break;
                case 2:
                    v41 = *(ptr_u *)&g_1425578d0;
                    v42 = (struct class_14208da00 *)VCALL(v41, 2)(v41, 96, 71) /* likely */;
                    local_398 = (uint64_t)v42;
                    if (v42 == NULL) {
                        v43 = NULL;
                    } else {
                        v43 = (struct s_1417c3a00_38 *)class_14208da00__ctor(v42, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v43 == NULL ? 0 : (uint64_t)v43 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    v37 = VCALL(v31, 28)(v31, local_288, local_38f) /* likely */;
                    VCALL(v43, 27)(v43, v37) /* likely */;
                    break;
                case 3:
                    v44 = *(ptr_u *)&g_1425578d0;
                    v45 = (struct class_14208dfe0 *)VCALL(v44, 2)(v44, 96, 72) /* likely */;
                    local_398 = (uint64_t)v45;
                    if (v45 == NULL) {
                        v46 = NULL;
                    } else {
                        v46 = (struct s_1417c3a00_39 *)class_14208dfe0__ctor(v45, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v46 == NULL ? 0 : (uint64_t)v46 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    local_32c = *(uint128_u *)&v29->f0xa0_32;
                    local_31c = v29->f0xb0_64;
                    local_338 = v29->f0xb8_64;
                    local_330 = v29->f0xc0_32;
                    local_308 = v29->f0xd0_64;
                    local_300 = v29->f0xd8_32;
                    local_314 = v29->f0xc4_64;
                    local_30c = v29->f0xcc_32;
                    local_2fc = v29->f0xdc_64;
                    local_2f4 = v29->f0xe4_32;
                    local_2f0 = v29->f0x90_32;
                    local_2ec = v29->f0x94_32;
                    local_2e8 = v29->f0x98_32;
                    local_2dc = v29->f0xe8_32;
                    local_2e4 = v29->f0xec_32;
                    local_2e0 = v29->f0x9c_32;
                    v37 = VCALL(v31, 23)(v31, local_288, &local_338) /* likely */;
                    VCALL(v46, 31)(v46, v37) /* likely */;
                    break;
                case 4:
                    v47 = *(ptr_u *)&g_1425578d0;
                    v48 = (struct class_14208d0f0 *)VCALL(v47, 2)(v47, 96, 73) /* likely */;
                    local_398 = (uint64_t)v48;
                    if (v48 == NULL) {
                        v49 = NULL;
                    } else {
                        v49 = (struct s_1417c3a00_38 *)class_14208d0f0__ctor(v48, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v49 == NULL ? 0 : (uint64_t)v49 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    v37 = VCALL(v31, 27)(v31, local_288, local_38e) /* likely */;
                    VCALL(v49, 27)(v49, v37) /* likely */;
                    break;
                case 5:
                    v50 = *(ptr_u *)&g_1425578d0;
                    v51 = (struct class_14208cc58 *)VCALL(v50, 2)(v50, 96, 74) /* likely */;
                    local_398 = (uint64_t)v51;
                    if (v51 == NULL) {
                        v52 = NULL;
                    } else {
                        v52 = (struct s_1417c3a00_38 *)class_14208cc58__ctor(v51, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v52 == NULL ? 0 : (uint64_t)v52 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    v37 = VCALL(v31, 26)(v31, local_288, local_38d) /* likely */;
                    VCALL(v52, 27)(v52, v37) /* likely */;
                    break;
                case 6:
                    v53 = *(ptr_u *)&g_1425578d0;
                    v54 = (struct class_14208ea98 *)VCALL(v53, 2)(v53, 96, 76) /* likely */;
                    local_398 = (uint64_t)v54;
                    if (v54 == NULL) {
                        v55 = NULL;
                    } else {
                        v55 = (struct s_1417c3a00_38 *)class_14208ea98__ctor(v54, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v55 == NULL ? 0 : (uint64_t)v55 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    local_37c = v29->f0x90_32;
                    local_380 = v29->f0x94_32;
                    *(uint64_u *)local_378 = v29->f0x98_64;
                    local_370 = v29->f0xa0_32;
                    local_36c = v29->f0xa4_32;
                    v37 = VCALL(v31, 22)(v31, local_288, &local_380) /* likely */;
                    VCALL(v55, 27)(v55, v37) /* likely */;
                    break;
                case 7:
                    v56 = *(ptr_u *)&g_1425578d0;
                    v57 = (struct class_14208ef98 *)VCALL(v56, 2)(v56, 96, 77) /* likely */;
                    local_398 = (uint64_t)v57;
                    if (v57 == NULL) {
                        v58 = NULL;
                    } else {
                        v58 = (struct s_1417c3a00_39 *)class_14208ef98__ctor(v57, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v58 == NULL ? 0 : (uint64_t)v58 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    local_218 = *(uint128_u *)&v29->f0x90_32;
                    local_208 = *(uint128_u *)&v29->f0xa0_32;
                    local_1f8 = v29->f0xb0_32;
                    local_1f4 = v29->f0xb8_64;
                    local_1ec = v29->f0xc0_32;
                    local_1e8 = v29->f0xb4_32;
                    v37 = VCALL(v31, 21)(v31, local_288, &local_218) /* likely */;
                    VCALL(v58, 31)(v58, v37) /* likely */;
                    break;
                case 8:
                    v59 = *(ptr_u *)&g_1425578d0;
                    v60 = (struct class_14208e650 *)VCALL(v59, 2)(v59, 96, 75) /* likely */;
                    local_398 = (uint64_t)v60;
                    if (v60 == NULL) {
                        v61 = NULL;
                    } else {
                        v61 = (struct s_1417c3a00_38 *)class_14208e650__ctor(v60, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v61 == NULL ? 0 : (uint64_t)v61 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    v37 = VCALL(v31, 25)(v31, local_288, local_38c) /* likely */;
                    VCALL(v61, 27)(v61, v37) /* likely */;
                    break;
                case 9:
                    v62 = *(ptr_u *)&g_1425578d0;
                    v63 = (struct class_14208f580 *)VCALL(v62, 2)(v62, 96, 78) /* likely */;
                    local_398 = (uint64_t)v63;
                    if (v63 == NULL) {
                        v64 = NULL;
                    } else {
                        v64 = (struct s_1417c3a00_39 *)class_14208f580__ctor(v63, v29->f0x78_64, v31);
                    }
                    v36 = (struct s_1417c3a00_37 *)(v64 == NULL ? 0 : (uint64_t)v64 + 24);
                    if (v36 == NULL) goto L_b100;
                    local_240 = (uint64_t)v36;
                    sub_1417d5ba0(&local_1d8);
                    local_1d8 = v29->f0x90_32;
                    local_1d4 = v29->f0x94_32;
                    local_1d0 = v29->f0x98_32;
                    local_1cc = v29->f0xa4_32;
                    local_1c8 = v29->f0x9c_32;
                    local_1c4 = v29->f0xa0_32;
                    local_1c0 = *(uint128_u *)((void *)v29 + 168);
                    local_1b0 = *(uint128_u *)&v29->f0xb8_64;
                    local_1a0 = *(uint128_u *)&v29->f0xc8_32;
                    local_190 = *(uint128_u *)&v29->f0xd8_32;
                    local_180 = *(uint128_u *)&v29->f0xe8_32;
                    local_170 = v29->f0xf8_32;
                    local_16c = v29->f0xfc_32;
                    local_168 = v29->f0x100_32;
                    local_164 = v29->f0x104_32;
                    local_160 = v29->f0x108_32;
                    local_15c = v29->f0x10c_32;
                    local_158 = v29->f0x110_32;
                    local_154 = v29->f0x114_32;
                    local_150 = v29->f0x118_32;
                    local_14c = v29->f0x11c_32;
                    local_148 = v29->f0x120_32;
                    local_144 = v29->f0x124_32;
                    local_140 = v29->f0x138_32;
                    local_13c = v29->f0x13c_32;
                    local_138 = v29->f0x140_32;
                    local_134 = v29->f0x144_32;
                    local_130 = v29->f0x128_32;
                    local_12c = v29->f0x12c_32;
                    local_128 = v29->f0x130_32;
                    local_124 = v29->f0x134_32;
                    local_120 = v29->f0x148_32;
                    local_11c = *(uint128_u *)((void *)v29 + 332);
                    local_10c = *(uint128_u *)((void *)v29 + 348);
                    local_fc = *(uint128_u *)((void *)v29 + 364);
                    local_ec = *(uint128_u *)((void *)v29 + 380);
                    local_dc = v29->f0x18c_32;
                    local_d8 = v29->f0x190_32;
                    local_d4 = v29->f0x194_32;
                    local_d0 = v29->f0x198_32;
                    local_cc = v29->f0x19c_32;
                    v37 = VCALL(v31, 20)(v31, local_288, &local_1d8) /* likely */;
                    VCALL(v64, 31)(v64, v37) /* likely */;
                    break;
                default:
                    __unreachable();
                }
                if (v37 == 0) {
                    if (v36 == NULL) goto L_b100;
                    VCALL(v36, 0)(v36, 1) /* likely */;
                    goto L_b100;
                }
                VCALL(v36, 1)(v36, v29) /* likely */;
                v36->f0x8_64 = v32->f0x20_64;
                v36->f0x10_64 = v32->f0x28_64;
                VCALL(v32, 70)(v32) /* likely */;
                sub_1417c26c0((void *)v32 + 80);
                v65 = (void *)v36 - 24;
                if ((uint32_t)VCALL(v32, 171)(v32) /* likely */ == 0) goto L_b101;
                v66 = 0;
                for (;;) {
                    local_c8 = 3;
                    local_398 = (uint64_t)local_b8;
                    local_348 = (uint64_t)local_b8;
                    sub_1417d5210(local_b8, v29, v65);
                    VCALL(v32, 172)(v32, &local_c8, v66) /* likely */;
                    v67 = v66 + 1;
                    if (v67 != (uint32_t)VCALL(v32, 171)(v32) /* likely */) {
                        v66 = v67;
                    } else {
                        break;
                    }
                }
                goto L_b101;
            }
            if (*(uint64_u *)&g_1425578c8 == v14) {
                __trap("bp");
            }
            v12 = (uint64_t)"NpScene::createJoint: at least one of the two actors must be dynamic!";
            v13 = 1130;
        L_b17:
            sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", v13, 0, v12);
            goto L_b100;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_3a0 = v5;
        v1 = (uint64_t)"NpScene::createJoint: desc::checkValid() returned %d!";
        v2 = 1;
        v3 = 1119;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\NpScene.cpp", v3, 0, v1);
L_b100:
    v65 = NULL;
L_b101:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return (uint64_t)v65;
}
