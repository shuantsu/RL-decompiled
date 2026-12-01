/* class_141e1c7c8::vf10 @ 0x140d46bb0
 * name: class_141e1c7c8::vf10 (vtable); C name class_141e1c7c8__vf10
 * 2094 bytes, 95 blocks, 530 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f33d0, unwind sub_1419f3400
 * flags: unproven-table
 * calls:
 *   0x140d46c07 (indirect)
 *   0x140d46c38 (indirect)
 *   0x140d46c4a (indirect)
 *   0x140d46c63 (indirect)
 *   0x140d46cb7 (indirect)
 *   0x140d46ce9 sub_1402d7bd0
 *   0x140d46d0a sub_140324c10
 *   0x140d46d29 memset (import)
 *   0x140d46d8c sub_14038eaa0
 *   0x140d46dae wcslen (import)
 *   0x140d46dde sub_140324c10
 *   0x140d46e01 memcpy (import)
 *   0x140d46e2b sub_14038f780
 *   0x140d46e46 (indirect)
 *   0x140d46e56 sub_14038eaa0
 *   0x140d46e78 wcslen (import)
 *   0x140d46ea8 sub_140324c10
 *   0x140d46ecb memcpy (import)
 *   0x140d46ef5 sub_14038f780
 *   0x140d46f4c sub_140d54f00
 *   0x140d46f73 lstrlenA (import)
 *   0x140d46fa7 sub_14038f5c0
 *   0x140d46fc2 MultiByteToWideChar (import)
 *   0x140d46ff6 wcslen (import)
 *   0x140d47029 sub_140324c10
 *   0x140d4704d memcpy (import)
 *   0x140d47073 sub_14038f780
 *   0x140d470e4 sub_140324c10
 *   0x140d4710b memcpy (import)
 *   0x140d47180 sub_140942d80
 *   0x140d471cb sub_140398300
 *   0x140d4722b sub_140324820
 *   0x140d4724c sub_140324820
 *   0x140d47285 wcsstr (import)
 *   0x140d472b9 sub_140c3cc10
 *   0x140d4730a sub_140324820
 *   0x140d47320 sub_140324820
 *   0x140d4732d sub_1402d35a0
 *   0x140d4733f sub_140324820
 *   0x140d47355 sub_140324820
 *   0x140d4736b sub_140324820
 *   0x140d4737d sub_140324820
 *   0x140d473b8 __security_check_cookie
 * structure: 44 ifs, 1 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839d8 u"%i.%i.%i.%i"
 *   0x141e0f2d4 "status"
 *   0x141e14b38 "%u.%u.%u.%u:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e0f2dc g_141e0f2dc addr|arg
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd38 g_14250dd38 read 8
 *   0x14250dda8 g_14250dda8 read 4
 *   0x14250e460 g_14250e460 addr|indexed
 *   0x14250e560 g_14250e560 read|write 4
 * class: class_141e1c7c8 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x141e1c7c8 vtable_141e1c7c8 [code]
 * interface:
 *   signature: ? class_141e1c7c8__vf10(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_32 */

struct s_140d46bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46bb0_32) == 264, "");

struct s_140d46bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46bb0_33) == 264, "");

struct s_140d46bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d46bb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46bb0_34) == 32, "");

struct s_140d46bb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d46bb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46bb0_35) == 1064, "");

struct s_140d46bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46bb0_36) == 344, "");

// 0x140d46bb0 class_141e1c7c8__vf10 (2094 bytes)
__regs_t class_141e1c7c8__vf10(struct class_141e1c7c8 *this)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v6, *v7, *v8, *v9, *v11, *v20, *v22, *v23, *v24, *v25, *v27, *v30, *v31, *v32, *v33, *v34,
        *v36, *v39, *v53, *v56, *v64;
    uint64_t v2, v5, v18, v19, v21, v28, v37, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v62,
        v65, v66, v67, v70, v71, v77, v78, v79, v80;
    uint128_t v3;
    uint32_t v4, v10, v12, v42, v43, v57, v58, v59, v60, v61, v68, v69, v72, v73, v74, v75, v76;
    uint16_t v13;
    int32_t v14, v15, v16, v17, v26, v29, v35, v38, v40, v55, v81;
    struct s_140d46bb0_36 *v63;
    uint8_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint64_t local_448;
    uint8_t local_440[4];
    uint32_t local_43c;
    uint32_t local_438;
    uint16_t local_434;
    uint32_t local_430;
    uint8_t local_42c[4];
    uint32_t local_428;
    uint32_t local_424;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint64_t local_408;
    uint8_t local_400[16];
    uint64_t local_3f0;
    uint8_t local_3e8[8];
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint8_t local_3d0[8];
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint8_t local_3b0[8];
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_390[16];
    uint64_t local_380;
    uint64_t local_378;
    uint8_t local_368[256];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    local_3e0 = (uint64_t)this;
    local_428 = 0;
    v1 = *(ptr_u *)&g_14250dd38;
    v2 = VCALL(v1, 3)(v1, 4, /*out xmm0*/ &v3) /* likely */;
    local_424 = v2;
    local_450 = 0;
    if ((int32_t)v2 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)&g_14250dd38;
            VCALL(v6, 4)(v6, &local_448, v4, 4) /* likely */;
            v7 = *(ptr_u *)&g_14250dd38;
            v8 = (void *)VCALL(v7, 7)(v7, local_448) /* likely */;
            v9 = *(ptr_u *)&g_14250dd38;
            v10 = (uint32_t)VCALL(v9, 6)(v9, local_448) /* likely */;
            *(uint8_t *)&local_440[3] = 0;
            *(uint32_u *)local_440 = (*(uint32_u *)local_440 & 0xff252950) | 0x252950;
            local_43c = 0;
            local_430 = 0;
            *(uint32_u *)local_42c = *(uint32_u *)local_42c & 0xff0fffff;
            *(uint8_t *)&local_42c[3] = 0;
            *(uint32_u *)local_42c = *(uint32_u *)local_42c & 0xfff00000;
            v11 = *(ptr_u *)&g_14250dd38;
            v2 = VCALL(v11, 8)(v11, local_448, local_440, /*out xmm0*/ &v3) /* likely */;
            local_458 = v2;
            if (*(uint8_t *)v8 == 0) goto continue_b90;
            v12 = local_438;
            v13 = local_434;
            v14 = this->f0x30_32;
            v15 = v14 + 1;
            this->f0x30_32 = v15;
            v16 = this->f0x34_32;
            if (v15 > v16) {
                v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 280);
                this->f0x34_32 = v17;
                v18 = this->f0x28_64;
                if (v18 != 0 || v17 >= 1) {
                    this->f0x28_64 = sub_140324c10(v18, (uint32_t)(v17 * 280), 8) /* likely */;
                }
            }
            v19 = (int64_t)v14 * 280;
            memset(this->f0x28_64 + v19, 0, 280) /* likely */;
            v20 = (void *)(v19 + this->f0x28_64);
            v21 = local_448;
            *(uint64_u *)(v20 + 128) = 0;
            *(uint64_u *)(v20 + 136) = 0;
            *(uint64_u *)(v20 + 144) = 0;
            *(uint64_u *)(v20 + 152) = 0;
            *(uint64_u *)(v20 + 160) = 0;
            *(uint64_u *)(v20 + 168) = 0;
            *(uint64_u *)(v20 + 176) = 0;
            v22 = v20 + 184;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)(v20 + 120) = v21;
            *(uint8_t *)v22 = *(uint8_t *)&g_1425097b8;
            v23 = *(ptr_u *)(sub_14038eaa0(local_258, v8) + 256);
            v24 = v20 + 208;
            v25 = *(ptr_u *)v24;
            if (v25 != v23) {
                if (*(uint16_u *)v23 == 0) {
                    v26 = 0;
                } else {
                    v26 = (uint32_t)(wcslen(v23) /* likely */ + 1);
                }
                *(uint32_u *)(v20 + 220) = v26;
                v27 = v20 + 216;
                *(uint32_u *)v27 = v26;
                if (v25 != NULL || v26 >= 1) {
                    v28 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                    *(uint64_u *)v24 = v28;
                } else {
                    v28 = 0;
                }
                v29 = *(uint32_u *)v27;
                if (v29 != 0) {
                    memcpy(v28, v23, (int64_t)v29 << 1) /* likely */;
                }
            }
            v30 = (void *)local_158;
            if (v30 != NULL) {
                *(uint16_u *)v30 = 0;
                if (local_158 != (uint64_t)local_258) {
                    sub_14038f780();
                }
            }
            v31 = *(ptr_u *)&g_14250dd38;
            v32 = *(ptr_u *)(sub_14038eaa0(local_148, VCALL(v31, 45)(v31, local_448, "status") /* likely */) + 256);
            v33 = v20 + 248;
            v34 = *(ptr_u *)v33;
            if (v34 != v32) {
                if (*(uint16_u *)v32 == 0) {
                    v35 = 0;
                } else {
                    v35 = (uint32_t)(wcslen(v32) /* likely */ + 1);
                }
                *(uint32_u *)(v20 + 260) = v35;
                v36 = v20 + 256;
                *(uint32_u *)v36 = v35;
                if (v34 != NULL || v35 >= 1) {
                    v37 = sub_140324c10(v34, (uint32_t)(v35 << 1), 8) /* likely */;
                    *(uint64_u *)v33 = v37;
                } else {
                    v37 = 0;
                }
                v38 = *(uint32_u *)v36;
                if (v38 != 0) {
                    memcpy(v37, v32, (int64_t)v38 << 1) /* likely */;
                }
            }
            v39 = (void *)local_48;
            if (v39 != NULL) {
                *(uint16_u *)v39 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
            sub_140d54f00(g_14250e460 + ((int64_t)*(int32_u *)&g_14250e560 << 6), 64, "%u.%u.%u.%u:%i", v12 >> 24, (uint8_t)(v12 >> 16), (uint8_t)(v12 >> 8), (uint8_t)v12, v13) /* likely */;
            v40 = *(uint32_u *)&g_14250e560;
            *(uint32_u *)&g_14250e560 = (uint32_t)(v40 + 1) & 3;
            v41 = ((int64_t)v40 << 6) + (uint64_t)g_14250e460;
            v42 = (uint32_t)lstrlenA(v41) /* likely */;
            v43 = v42 + 1;
            if (v43 < 129) {
                v44 = (uint64_t)local_368;
            } else {
                v44 = sub_14038f5c0(mulhi_u64((uint64_t)v43 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v43 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v41, v42, v44, v43, /*out xmm0*/ &v3) /* likely */;
            *(uint16_u *)(v44 + ((uint64_t)v42 << 1)) = 0;
            local_268 = v44;
            if (v44 == 0 || *(uint16_u *)v44 == 0) {
                v45 = 0;
            } else {
                v46 = wcslen(v44, /*out xmm0*/ &v3) /* likely */;
                v45 = (uint32_t)(v46 + 1);
            }
            local_3f0 = 0;
            *(uint32_u *)local_3e8 = v45;
            *(uint32_u *)&local_3e8[4] = v45;
            if ((int32_t)v45 < 1) {
                v47 = 0;
                v48 = v44;
                v49 = 0;
                v50 = 0;
            } else {
                v47 = sub_140324c10(0, (uint32_t)(v45 << 1), 8, /*out xmm0*/ &v3) /* likely */;
                local_3f0 = v47;
                v48 = local_268;
                v49 = v47;
                v50 = v47;
            }
            if ((uint32_t)v45 != 0) {
                memcpy(v47, v44, (int64_t)(int32_t)v45 << 1, /*out rax*/ &v49, /*out xmm0*/ &v3) /* likely */;
                v48 = local_268;
            }
            if (v48 != 0) {
                *(uint16_u *)v48 = 0;
                if (local_268 == (uint64_t)local_368) {
                    v49 = (uint64_t)local_368;
                } else {
                    sub_14038f780(/*out xmm0*/ &v3, /*out rax*/ &v49);
                }
            }
            if (v10 <= 6) {
                v51 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v10 << 2) + 5382632416) + 0x140000000;
                switch ((int64_t)(int32_t)v10) {
                case 0:
                    break;
                case 1: case 5: case 6:
                    *(uint8_t *)(v20 + 264) = 1;
                    goto L_b55;
                case 2:
                    *(uint8_t *)(v20 + 264) = 3;
                    goto L_b55;
                case 3: case 4:
                    *(uint8_t *)(v20 + 264) = 2;
                    goto L_b55;
                default:
                    __indirect_jump(__undef64(), /*rax*/ v49, /*rcx*/ v51, /*rdx*/ 0x140000000, /*rbx*/ v20, /*rbp*/ &local_398, /*rsi*/ 0, /*rdi*/ v48, /*r12*/ v5, /*r13*/ (int64_t)(int32_t)v10, /*r14*/ v45, /*r15*/ v50);
                }
            }
            *(uint8_t *)(v20 + 264) = 0;
            v52 = *(uint64_u *)v33;
            if (v52 != (uint64_t)&g_141e0f2dc) {
                v53 = v20 + 256;
                *(uint64_u *)v53 = 0;
                if (v52 != 0) {
                    v54 = sub_140324c10(v52, 0, 8, /*out xmm0*/ &v3) /* likely */;
                    *(uint64_u *)v33 = v54;
                } else {
                    v54 = 0;
                }
                v55 = *(uint32_u *)v53;
                if (v55 != 0) {
                    memcpy(v54, &g_141e0f2dc, (int64_t)v55 << 1, /*out xmm0*/ &v3) /* likely */;
                }
            }
        L_b55:
            v56 = v20 + 268;
            v57 = ((int32_t)v10 > 0) | (*(uint32_u *)v56 & 0xfffffffe);
            v58 = ((((uint32_t)local_458 << 1) ^ v57) & 2) ^ v57;
            *(uint32_u *)v56 = v58;
            v59 = *(uint32_u *)local_440 & 0xffffff;
            v60 = *(uint32_u *)&g_14250dda8;
            v61 = (uint32_t)((uint64_t)(v59 == v60) << 2) | (v58 & 0xfffffffb);
            *(uint32_u *)v56 = v61;
            if (v59 != v60) {
                v2 = v61;
            } else {
                v62 = (uint32_t)v45 != 0 ? v50 : (uint64_t)&g_141a682c0;
                sub_140942d80(&local_3c8, 0, v62, 0);
                v63 = *(ptr_u *)(*(uint64_u *)(local_3e0 + 24) + 1056);
                if (v63 != NULL) {
                    v64 = (void *)v63->f0x150_64;
                    if (v64 != NULL) {
                        sub_140398300(&local_410, u"%i.%i.%i.%i", *(uint8_t *)(v64 + 12), *(uint8_t *)(v64 + 13), *(uint8_t *)(v64 + 14), *(uint8_t *)(v64 + 15)) /* likely */;
                        v65 = local_410;
                        v66 = (uint64_t)&local_410;
                        v5 = (uint32_t)v5 | 0x15;
                        goto L_b60;
                    }
                }
                local_420 = 0;
                local_418 = 0;
                v65 = 0;
                v66 = (uint64_t)&local_420;
                v5 = (uint32_t)v5 | 2;
            L_b60:
                local_3d8 = v65;
                *(uint64_u *)v66 = 0;
                v67 = v66 + 8;
                v68 = *(uint32_u *)v67;
                *(uint32_u *)local_3d0 = v68;
                *(uint32_u *)&local_3d0[4] = *(uint32_u *)(v66 + 12);
                *(uint64_u *)v67 = 0;
                if (((uint8_t)v5 & 2) != 0) {
                    v69 = (uint32_t)v5 & 0xfffffffd;
                    local_428 = v69;
                    local_418 = 0;
                    v70 = local_420;
                    if (v70 == 0) {
                        v5 = v69;
                    } else {
                        sub_140324820(v70) /* likely */;
                        local_420 = 0;
                        v5 = v69;
                    }
                }
                if (((uint8_t)v5 & 1) != 0) {
                    v5 = (uint32_t)v5 & 0xfffffffe;
                    local_408 = 0;
                    v71 = local_410;
                    if (v71 != 0) {
                        sub_140324820(v71) /* likely */;
                        local_410 = 0;
                    }
                }
                v72 = *(uint32_u *)local_3b0;
                if ((int32_t)(v72 == 0 ? 0 : v72 - 1) >= 1) {
                    if (v68 == 0 || v68 == 1) {
                        v73 = v72;
                    } else {
                        if (wcsstr(v62, v65) /* likely */ != 0) goto L_b77;
                        v73 = *(uint32_u *)local_3b0;
                    }
                    *(uint128_u *)local_400 = 0;
                    *(uint16_u *)local_400 = 2;
                    sub_140c3cc10(local_400, v73 != 0 ? local_3b8 : (uint64_t)&g_141a682c0, &local_454);
                    v74 = local_454;
                    if (v74 == 0 || *(uint8_t *)&local_400[4] != 0 || *(uint8_t *)&local_400[5] != 0 || *(uint8_t *)&local_400[6] != 0) {
                        v75 = v74;
                    } else {
                        v76 = *(uint8_t *)&local_400[7] == 0 ? 0 : v74;
                        local_454 = v76;
                        v75 = v76;
                    }
                    *(uint32_u *)v56 = *(uint32_u *)v56 & 0xfffffff7;
                    *(uint32_u *)v56 = *(uint32_u *)v56 | ((v75 & 1) << 3);
                }
            L_b77:
                *(uint32_u *)v56 = *(uint32_u *)v56 & 0xffffffef;
                *(uint64_u *)local_3d0 = 0;
                if (v65 != 0) {
                    sub_140324820(v65) /* likely */;
                    local_3d8 = 0;
                }
                local_378 = 0;
                v77 = local_380;
                if (v77 != 0) {
                    sub_140324820(v77) /* likely */;
                    local_380 = 0;
                }
                sub_1402d35a0(local_390, /*out rax*/ &v2, /*out xmm0*/ &v3);
                local_398 = 0;
                v78 = local_3a0;
                if (v78 != 0) {
                    sub_140324820(v78, /*out rax*/ &v2, /*out xmm0*/ &v3) /* likely */;
                    local_3a0 = 0;
                }
                *(uint64_u *)local_3b0 = 0;
                v79 = local_3b8;
                if (v79 != 0) {
                    sub_140324820(v79, /*out rax*/ &v2, /*out xmm0*/ &v3) /* likely */;
                    local_3b8 = 0;
                }
                local_3c0 = 0;
                v80 = local_3c8;
                if (v80 != 0) {
                    sub_140324820(v80, /*out rax*/ &v2, /*out xmm0*/ &v3) /* likely */;
                }
            }
            *(uint64_u *)local_3e8 = 0;
            if (v50 != 0) {
                sub_140324820(v50, /*out rax*/ &v2, /*out xmm0*/ &v3) /* likely */;
                local_3f0 = 0;
            }
            this = (struct class_141e1c7c8 *)local_3e0;
        continue_b90:
            v81 = local_450 + 1;
            local_450 = v81;
            v4 = v81;
        } while ((int32_t)v4 < (int32_t)local_424);
    }
    this->f0x20_32 = 1;
    this->f0x24_32 = 1;
    return __regs(/*rax*/ v2, /*xmm0*/ v3);
}
