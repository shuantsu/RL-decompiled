/* sub_1417632b0 @ 0x1417632b0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\PenetrationMap.cpp
 * 2451 bytes, 83 blocks, 613 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb720, unwind sub_1419fb72c, unwind sub_1419fb738
 * calls:
 *   0x141763338 (indirect)
 *   0x141763363 sub_141762390
 *   0x141763373 sub_141762390
 *   0x141763383 sub_141762390
 *   0x141763393 sub_141762390
 *   0x14176339f sub_1417623f0
 *   0x1417633d3 (indirect)
 *   0x1417633fd sub_141748260
 *   0x141763405 sub_1417623f0
 *   0x141763442 (indirect)
 *   0x141763457 sub_141763c50
 *   0x14176346d sub_141764a20
 *   0x141763479 sub_141764c60
 *   0x141763499 sub_141770440
 *   0x1417634b9 sub_141770470
 *   0x1417634c2 sub_141770700
 *   0x1417634e8 class_142073f90::class_142073f90
 *   0x1417634f6 class_142073f90::vf2
 *   0x141763528 (indirect)
 *   0x141763535 class_142074168::class_142074168
 *   0x141763555 (indirect)
 *   0x141763568 memset (import)
 *   0x141763644 sub_141765890
 *   0x141763689 sub_141788980
 *   0x141763bc8 (indirect)
 *   0x141763bd2 sub_141763e50
 *   0x141763be0 sub_141764610
 *   0x141763be8 sub_141764c60
 *   0x141763bf3 class_142074168::class_142074168 (2)
 *   0x141763bfd class_142073f90::class_142073f90 (2)
 *   0x141763c07 sub_141770460
 * structure: 47 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420727a0 "..\\..\\Core\\Common\\src\\PenetrationMap.cpp"
 *   0x1420727d0 "PenetrationMap::Create: no triangle mesh"
 *   0x142072800 "PenetrationMap::Create: the pmap file is invalid (bad header..."
 *   0x142072840 "PenetrationMap::Create: the pmap file is invalid (bad versio..."
 *   0x142072888 "NxCreatePMap: PMaps are legacy objects and should not be use..."
 *   0x1420728c8 "PenetrationMap::Create: Opcode tree creation failed"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142072798 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1417632b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417632b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417632b0_1) == 32, "");

struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x70_64, f0x78_64 */

struct s_141762390_0; /* likely: accessed elsewhere (types.h) */

struct s_141765bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417632b0 sub_1417632b0 (2451 bytes)
// likely: the result (heuristic)
int8_t sub_1417632b0(struct class_142072798 *this, struct s_1417632b0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v5, v12, v13, v46, v55, v56, v57, v93;
    uint8_t v2, v23, v25, v99;
    struct s_141762390_0 *v3;
    uint64_t v4, v9, v14, v16, v17, v18, v22, v24, v60, v66, v67, v69, v70, v87;
    void *v6, *v7, *v8, *v10, *v68, *v71, *v78, *v82, *v86, *v98, *v100, *v101;
    int32_t v11, v15, v28, v30, v32, v35, v37, v40, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52,
        v53, v54, v58, v59, v61, v62, v64, v91, v92, v94, v95, v96, v97;
    float v19, v20, v21, v26, v27, v31, v33, v36, v38, v41, v72, v73, v74, v75, v76, v77, v79, v80, v81,
        v83, v84, v85, v88, v89, v90;
    bool v29, v34, v39;
    int64_t v63, v65;
    uint64_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[52];
    uint32_t local_a4;
    uint32_t local_98;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_110 = 0xfffffffffffffffe;
    v1 = a3;
    if (a2 != NULL) {
        v2 = a6;
        v3 = (struct s_141762390_0 *)a5;
        if (v3 != NULL) {
            if (v2 != 0) {
                v4 = sub_141762390(v3);
                if ((uint8_t)v4 == 80) {
                    v4 = sub_141762390(v3);
                    if ((uint8_t)v4 == 77) {
                        v4 = sub_141762390(v3);
                        if ((uint8_t)v4 == 65) {
                            v4 = sub_141762390(v3);
                            if ((uint8_t)v4 == 80) {
                                v4 = sub_1417623f0(v3);
                                if ((uint32_t)v4 == 4) {
                                    sub_141748260(206, "..\\..\\Core\\Common\\src\\PenetrationMap.cpp", 1019, 0, "NxCreatePMap: PMaps are legacy objects and should not be used.");
                                    v5 = (uint32_t)sub_1417623f0(v3);
                                    shadow_2 = v5;
                                    v1 = v5;
                                    goto L_b16;
                                }
                                v6 = (void *)a7;
                                if (v6 == NULL) {
                                    return 0;
                                }
                                VCALL(v6, 0)(v6, 4, "PenetrationMap::Create: the pmap file is invalid (bad version number)", "..\\..\\Core\\Common\\src\\PenetrationMap.cpp", 1015) /* likely */;
                                return 0;
                            }
                        }
                    }
                }
                v7 = (void *)a7;
                if (v7 == NULL) {
                    return 0;
                }
                VCALL(v7, 0)(v7, 4, "PenetrationMap::Create: the pmap file is invalid (bad header)", "..\\..\\Core\\Common\\src\\PenetrationMap.cpp", 1008) /* likely */;
                return 0;
            }
        }
    L_b16:
        sub_141763c50(this, v1, (void *)a2 + 204);
        this->f0x78_64 = (uint64_t)a2;
        if (v2 != 0) {
            if ((uint8_t)sub_141764a20(this, a4, v3) != 0) {
                sub_141764c60(this);
                return 1;
            }
        }
        local_19c = 0;
        local_188 = 0xffffffff;
        sub_141770440(local_138);
        local_124 = a2->f0x8_32;
        local_128 = a2->f0xc_32;
        sub_141770470(local_138, a2->f0x18_64, a2->f0x10_64);
        sub_141770700(&local_158);
        local_158 = (uint64_t)local_138;
        local_13c = 1;
        local_150 = 1;
        local_14c = 34;
        class_142073f90__ctor((struct class_142073f90 *)local_108);
        if ((uint8_t)class_142073f90__vf2((struct class_142073f90 *)local_108, &local_158) != 0) {
            class_142074168__ctor((struct class_142074168 *)local_d8);
            v8 = *(ptr_u *)&g_1425578d0;
            v9 = v1 * v1 * v1;
            v10 = (void *)VCALL(v8, 2)(v8, v9, 1) /* likely */;
            local_190 = (uint64_t)v10;
            memset(v10, 0, v9) /* likely */;
            local_1a8 = 0;
            v11 = shadow_2;
            if (v11 < 1) {
            } else {
                v12 = v11 - 1;
                local_1a4 = v12;
                v13 = 0;
                v14 = 0;
                v15 = v12;
                do {
                    local_194 = 0;
                    v16 = 0;
                    do {
                        local_198 = 0;
                        v17 = 0;
                        v18 = v16;
                        do {
                            v19 = (float)(int64_t)(uint64_t)(uint32_t)v17 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32;
                            v20 = (float)(int64_t)(uint64_t)(uint32_t)v16 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32;
                            v21 = (float)(int64_t)(uint64_t)v13 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32;
                            v22 = (uint32_t)v14;
                            v23 = *(uint8_t *)(v10 + v14);
                            if (v23 != 0) {
                                v24 = (v14 & 0xffffffffffffff00) | (uint8_t)(v23 != 1);
                            } else {
                                local_174 = as_u32(v19);
                                local_170 = as_u32(v20);
                                local_16c = as_u32(v21);
                                v25 = (uint8_t)sub_141765890(shadow_1, &local_174, 3);
                                *(uint8_t *)(v10 + v22) = v25 + 1;
                                v24 = v25;
                            }
                            local_168 = as_u32(v19);
                            local_164 = as_u32(v20);
                            local_160 = as_u32(v21);
                            local_1b8 = (uint64_t)&local_188;
                            sub_141788980(local_d8, &local_168, local_108);
                            if ((uint8_t)v24 != 0) {
                                *(uint32_u *)(this->f0x70_64 + (v22 << 2)) = local_98;
                            }
                            v26 = as_f32(local_a4);
                            v27 = v26 * this->f0x44_f32;
                            v28 = f32_to_i32_trunc(v27);
                            if (v28 != INT32_MIN) {
                                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v28)), v27)) {
                                    v29 = (int32_t)as_u32(v27) < 0;
                                    v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v28 + (((uint32_t)(((uint8_t)v29 << 1) | v29) & 1) ^ 1))));
                                }
                            }
                            v30 = f32_to_i32_trunc(v27);
                            v31 = v26 * this->f0x48_f32;
                            v32 = f32_to_i32_trunc(v31);
                            if (v32 == INT32_MIN) {
                                v33 = v31;
                            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32)), v31)) {
                                v33 = v31;
                            } else {
                                v34 = (int32_t)as_u32(v31) < 0;
                                v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v32 + (((uint32_t)(((uint8_t)v34 << 1) | v34) & 1) ^ 1))));
                            }
                            v35 = f32_to_i32_trunc(v33);
                            v36 = v26 * this->f0x4c_f32;
                            v37 = f32_to_i32_trunc(v36);
                            if (v37 == INT32_MIN) {
                                v38 = v36;
                            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v37)), v36)) {
                                v38 = v36;
                            } else {
                                v39 = (int32_t)as_u32(v36) < 0;
                                v38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v37 + (((uint32_t)(((uint8_t)v39 << 1) | v39) & 1) ^ 1))));
                            }
                            v40 = f32_to_i32_trunc(v38);
                            v41 = v26 * v26;
                            v42 = (uint32_t)v17 - v30;
                            v43 = v42 > -1 ? v42 : 0;
                            local_1a0 = v43;
                            v44 = (uint32_t)v18 - v35;
                            v45 = v44 > -1 ? v44 : 0;
                            local_178 = v45;
                            v46 = local_1a8;
                            v47 = v46 - v40;
                            v48 = (uint32_t)v30 + v17;
                            v49 = v48 <= v15 ? v48 : v15;
                            local_17c = v49;
                            v50 = (uint32_t)v35 + v18;
                            v51 = v50 <= v15 ? v50 : v15;
                            local_184 = v51;
                            v52 = v40 + v46;
                            v53 = v52 <= v15 ? v52 : v15;
                            local_180 = v53;
                            v54 = v47 > -1 ? v47 : 0;
                            if (v54 > v53) {
                                v55 = v46;
                                goto continue_b74;
                            }
                            v56 = v54;
                            v57 = v45;
                            v58 = v51;
                            v59 = v49;
                            v60 = (uint32_t)v43;
                            v61 = v53;
                            do {
                                v62 = this->f0x60_32 * v56;
                                if ((int32_t)v57 > v58) goto continue_b72;
                                v63 = v59;
                                do {
                                    v64 = this->f0x5c_32 * v57;
                                    v65 = (int32_t)v60;
                                    if ((int32_t)v60 <= v59) {
                                        v66 = v63 - v65;
                                        if ((int64_t)(v66 + 1) >= 4) {
                                            v67 = ((v66 - 3) >> 2) + 1;
                                            v68 = (void *)(local_190 + 1 + (v64 + (int64_t)v62 + v65));
                                            v69 = (uint32_t)(v60 + 2);
                                            v70 = v67;
                                            do {
                                                v71 = v68 - 1;
                                                if (*(uint8_t *)v71 == 0) {
                                                    v72 = (float)(int64_t)(uint64_t)(uint32_t)v60 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32 - v19;
                                                    v73 = (float)(int64_t)(uint64_t)v57 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32 - v20;
                                                    v74 = (float)(int64_t)(uint64_t)v56 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32 - v21;
                                                    if (!(v73 * v73 + v72 * v72 + v74 * v74 >= v41)) {
                                                        *(uint8_t *)v71 = v24 + 1;
                                                    }
                                                }
                                                if (*(uint8_t *)v68 == 0) {
                                                    v75 = (float)(int64_t)(uint64_t)(uint32_t)(v69 - 1) * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32 - v19;
                                                    v76 = (float)(int64_t)(uint64_t)v57 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32 - v20;
                                                    v77 = (float)(int64_t)(uint64_t)v56 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32 - v21;
                                                    if (!(v76 * v76 + v75 * v75 + v77 * v77 >= v41)) {
                                                        *(uint8_t *)v68 = v24 + 1;
                                                    }
                                                }
                                                v78 = v68 + 1;
                                                if (*(uint8_t *)v78 == 0) {
                                                    v79 = (float)(int64_t)(uint64_t)(uint32_t)v69 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32 - v19;
                                                    v80 = (float)(int64_t)(uint64_t)v57 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32 - v20;
                                                    v81 = (float)(int64_t)(uint64_t)v56 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32 - v21;
                                                    if (!(v80 * v80 + v79 * v79 + v81 * v81 >= v41)) {
                                                        *(uint8_t *)v78 = v24 + 1;
                                                    }
                                                }
                                                v82 = v68 + 2;
                                                if (*(uint8_t *)v82 != 0) goto continue_b60;
                                                v83 = (float)(int64_t)(uint64_t)(uint32_t)(v69 + 1) * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32 - v19;
                                                v84 = (float)(int64_t)(uint64_t)v57 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32 - v20;
                                                v85 = (float)(int64_t)(uint64_t)v56 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32 - v21;
                                                if (!(v84 * v84 + v83 * v83 + v85 * v85 >= v41)) {
                                                    *(uint8_t *)v82 = v24 + 1;
                                                }
                                            continue_b60:
                                                v60 = (uint32_t)v60 + 4;
                                                v68 = v68 + 4;
                                                v69 = (uint32_t)v69 + 4;
                                                v70 = v70 - 1;
                                            } while (v70 != 0);
                                            v65 = v65 + (v67 << 2);
                                            v58 = local_184;
                                        }
                                        if (v65 <= v63) {
                                            v10 = (void *)local_190;
                                            v86 = v10 + (v62 + (int64_t)v64 + v65);
                                            v87 = v63 - v65 + 1;
                                            do {
                                                if (*(uint8_t *)v86 != 0) goto continue_b67;
                                                v88 = (float)(int64_t)(uint64_t)(uint32_t)v60 * this->f0x50_f32 - this->f0x2c_f32 + this->f0x20_f32 - v19;
                                                v89 = (float)(int64_t)(uint64_t)v57 * this->f0x54_f32 - this->f0x30_f32 + this->f0x24_f32 - v20;
                                                v90 = (float)(int64_t)(uint64_t)v56 * this->f0x58_f32 - this->f0x34_f32 + this->f0x28_f32 - v21;
                                                if (!(v89 * v89 + v88 * v88 + v90 * v90 >= v41)) {
                                                    *(uint8_t *)v86 = v24 + 1;
                                                }
                                            continue_b67:
                                                v86 = v86 + 1;
                                                v60 = (uint32_t)v60 + 1;
                                                v87 = v87 - 1;
                                            } while (v87 != 0);
                                            goto continue_b70;
                                        }
                                    }
                                    v10 = (void *)local_190;
                                continue_b70:
                                    v91 = v57 + 1;
                                    v60 = local_1a0;
                                    v57 = v91;
                                } while ((int32_t)v57 <= v58);
                                v61 = local_180;
                                v59 = local_17c;
                            continue_b72:
                                v92 = v56 + 1;
                                v56 = v92;
                                v57 = local_178;
                            } while ((int32_t)v56 <= v61);
                            v17 = local_198;
                            v18 = local_194;
                            v55 = local_1a8;
                        continue_b74:
                            v93 = local_19c + 1;
                            local_19c = v93;
                            v94 = (uint32_t)v17 + 1;
                            local_198 = v94;
                            v95 = shadow_2;
                            v15 = local_1a4;
                            v17 = (uint32_t)v94;
                            v14 = v93;
                        } while (v94 < v95);
                        v96 = (uint32_t)v18 + 1;
                        local_194 = v96;
                        v16 = (uint32_t)v96;
                        v14 = v93;
                    } while (v96 < v95);
                    v97 = v55 + 1;
                    local_1a8 = v97;
                    v13 = v97;
                    v14 = v93;
                } while ((int32_t)v13 < v95);
                v3 = (struct s_141762390_0 *)a5;
                a4 = (void *)shadow_3;
            }
            if (v10 != NULL) {
                v98 = *(ptr_u *)&g_1425578d0;
                VCALL(v98, 5)(v98, v10) /* likely */;
            }
            sub_141763e50(this, local_108);
            sub_141764610(this, a4, v3);
            sub_141764c60(this);
            class_142074168__ctor_2((struct class_142074168 *)local_d8);
            v99 = 1;
        } else {
            v100 = (void *)a7;
            if (v100 != NULL) {
                VCALL(v100, 0)(v100, 4, "PenetrationMap::Create: Opcode tree creation failed", "..\\..\\Core\\Common\\src\\PenetrationMap.cpp", 1093) /* likely */;
            }
            v99 = 0;
        }
        class_142073f90__ctor_2((struct class_142073f90 *)local_108);
        sub_141770460();
        return v99;
    }
    v101 = (void *)a7;
    if (v101 == NULL) {
        v4 = (uint64_t)ret_addr;
    } else {
        VCALL(v101, 0)(v101, (uint32_t)((uint64_t)a2 + 1), "PenetrationMap::Create: no triangle mesh", "..\\..\\Core\\Common\\src\\PenetrationMap.cpp", 997, /*out rax*/ &v4) /* likely */;
    }
    return 0;
}
