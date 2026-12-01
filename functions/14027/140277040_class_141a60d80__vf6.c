/* class_141a60d80::vf6 @ 0x140277040
 * name: class_141a60d80::vf6 (vtable); C name class_141a60d80__vf6
 * 3912 bytes, 39 blocks, 879 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b61d0, unwind sub_1419b61f0
 * calls:
 *   0x1402770cc (indirect)
 *   0x1402770e4 (indirect)
 *   0x1402773d6 (indirect)
 *   0x14027741a sub_140278cf0
 *   0x140277425 (indirect)
 *   0x140277484 (indirect)
 *   0x140277492 (indirect)
 *   0x14027749e (indirect)
 *   0x1402774b4 (indirect)
 *   0x1402774e9 (indirect)
 *   0x1402776fd (indirect)
 *   0x140277743 (indirect)
 *   0x140277766 (indirect)
 *   0x140277783 (indirect)
 *   0x14027779c (indirect)
 *   0x1402777ad sub_140278cf0
 *   0x1402777bd (indirect)
 *   0x1402778a3 (indirect)
 *   0x1402779fe (indirect)
 *   0x140277a7d (indirect)
 *   0x140277a8a (indirect)
 *   0x140277ac1 (indirect)
 *   0x140277c26 (indirect)
 *   0x140277c52 (indirect)
 *   0x140277c70 (indirect)
 *   0x140277d98 (indirect)
 *   0x140277db2 (indirect)
 *   0x140277dbd (indirect)
 *   0x140277e09 (indirect)
 *   0x140277e64 (indirect)
 *   0x140277e6f class_141a60eb0::~class_141a60eb0
 *   0x140277e78 class_141a60eb0::~class_141a60eb0
 *   0x140277e98 (indirect)
 *   0x140277f0a (indirect)
 *   0x140277f15 class_141a60eb0::~class_141a60eb0
 *   0x140277f21 class_141a60eb0::~class_141a60eb0
 *   0x140277f30 __security_check_cookie
 * structure: 18 ifs, 1 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141a60f20 g_141a60f20 stored
 *   0x141a60f30 g_141a60f30 stored
 * class: class_141a60d80 (slot 6, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 6 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 6 of 0x141a62640 vtable_141a62640 [code]
 *   slot 6 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a60d80__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60d80::vf6 at 0x1402773d6, through class_141a60d80::vf6
 * virtual caller (likely): class_141a60d80::vf5 at 0x140278231, through class_141a60d80::vf6
 */
struct s_140277040_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[16];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[24];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[28];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64; /* pointer */
            uint8_t _pad_0x90[24];
            uint64_t f0xa8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64; /* struct s_140277040_33 * */
            uint8_t _pad1_0x50[44];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140277040_2) == 176, "");

struct s_140277040_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140277040_1) == 60, "");

struct class_141a60d80; /* likely: a class, its layout is in types.h */

struct s_140277040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140277040_32) == 176, "");

struct s_140278cf0_1; /* likely: accessed elsewhere (types.h) */

struct s_140277040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140277040_33) == 72, "");

// 0x140277040 class_141a60d80__vf6 (3912 bytes)
// likely: that there is no result (heuristic)
void class_141a60d80__vf6(struct class_141a60d80 *this, struct s_140277040_1 *a2, struct s_140277040_2 *a3, void *a4)
{
    void *v1, *v5, *v10, *v58, *v62, *v63, *v74, *v76, *v77, *v85, *v94, *v99, *v115, *v154;
    uint64_t v2, v4, v6, v8, v11, v47, v48, v49, v60, v69, v72, v73, v75, v95, v100, v113, v114, v117,
        v119, v155;
    uint32_t v3, v51, v65;
    int32_t v7, v45, v59, v61, v64, v70, v71, v89, v112, v116;
    int64_t v9, v118;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v43,
        v44, v52, v53, v54, v55, v56, v57, v66, v67, v68, v78, v79, v80, v81, v82, v83, v84, v86, v87,
        v88, v90, v91, v92, v93, v96, v97, v98, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v137,
        v138, v152, v153;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v120, v121, v122,
        v135, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151;
    struct s_140277040_33 *v50;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint8_t local_2f8[16];
    uint8_t local_2e8[8];
    uint8_t local_2e0[8];
    uint8_t local_2d8[16];
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;

    *(ptr_u *)local_2c8 = a4;
    *(ptr_u *)local_2e8 = a3;
    v1 = (void *)this->vt->vf4(this) /* likely */;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 112);
    ((fn_t)v2)(v1, a2, v2) /* likely */;
    v3 = a3->f0x8_32;
    if (v3 != 31) {
        if (v3 <= 28) {
            v4 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)((int64_t)(int32_t)v3 + 5371297704) << 2) + 0x140277f88) + 0x140000000;
            switch ((int64_t)(int32_t)v3) {
            case 0:
                sub_140278cf0(a3, local_2e8);
                goto L_b8;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 12: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
                goto L_b19;
            case 8:
                VCALL(a3, 12)(a3, v4, 0x140000000) /* likely */;
                v5 = (void *)this->vt->vf4(this) /* likely */;
                v6 = *(uint64_u *)(*(uint64_u *)v5 + 32);
                ((fn_t)v6)(v5, v6, a2, a4) /* likely */;
                return;
            case 9:
                v7 = a3->f0x7c_32 - 1;
                if (v7 < 0) {
                    return;
                }
                v8 = (int64_t)v7 << 4;
                v9 = v7;
                do {
                    *(uint128_u *)local_2f8 = *(uint128_u *)(v8 + a3->f0x88_64);
                    v10 = (void *)this->vt->vf4(this) /* likely */;
                    v11 = *(uint64_u *)(*(uint64_u *)v10 + 32);
                    v12 = a2->f0x4_f32;
                    v13 = a2->f0x0_f32;
                    v14 = a2->f0x8_f32;
                    v15 = a2->f0x10_f32;
                    v16 = a2->f0x24_f32 * 0.0f;
                    v17 = a2->f0x20_f32 * 0.0f;
                    v18 = a2->f0x28_f32 * 0.0f;
                    v19 = a2->f0x14_f32 * 0.0f;
                    v20 = v15 * 0.0f;
                    v21 = a2->f0x18_f32 * 0.0f;
                    v22 = v12 * 0.0f;
                    v23 = v13 * 0.0f;
                    v24 = v14 * 0.0f;
                    *(uint32_u *)&local_268[12] = 0;
                    v25 = v20 + a2->f0x14_f32 + v21;
                    v26 = v20 + v19 + a2->f0x18_f32;
                    *(uint32_u *)&local_258[12] = 0;
                    v27 = v16 + a2->f0x20_f32 + v18;
                    v28 = v17 + a2->f0x24_f32 + v18;
                    v29 = v17 + v16 + a2->f0x28_f32;
                    *(uint32_u *)&local_248[12] = 0;
                    v30 = insert128(*(uint128_u *)local_268, as_u32(v22 + v13 + v24), 0, 32);
                    v31 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), as_u32(v23 + v12 + v24), 0, 32);
                    v32 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), as_u32(v23 + v22 + v14), 0, 32);
                    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                    *(uint128_u *)local_268 = v33;
                    local_238 = v33;
                    v34 = insert128(*(uint128_u *)local_258, as_u32(v19 + v15 + v21), 0, 32);
                    v35 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32(v25), 0, 32);
                    v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(v26), 0, 32);
                    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                    *(uint128_u *)local_258 = v37;
                    local_228 = v37;
                    v38 = insert128(*(uint128_u *)local_248, as_u32(v27), 0, 32);
                    v39 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), as_u32(v28), 0, 32);
                    v40 = insert128(v_shuffle32x4(v39, v39, 2, 1, 4, 7), as_u32(v29), 0, 32);
                    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    *(uint128_u *)local_248 = v41;
                    local_218 = v41;
                    v42 = *(uint128_u *)local_2f8;
                    v43 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 5, 5));
                    v44 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 2, 2, 6, 6));
                    local_208 = as_u32(as_f32((uint32_t)v42) * v13 + v43 * v12 + v44 * v14 + a2->f0x30_f32);
                    local_204 = as_u32(as_f32((uint32_t)v42) * a2->f0x10_f32 + v43 * a2->f0x14_f32 + v44 * a2->f0x18_f32 + a2->f0x34_f32);
                    local_200 = as_u32(as_f32((uint32_t)v42) * a2->f0x20_f32 + v43 * a2->f0x24_f32 + v44 * a2->f0x28_f32 + a2->f0x38_f32);
                    local_1fc = 0;
                    ((fn_t)v11)(v10, v11, &local_238, a4) /* likely */;
                    v9 = v9 - 1;
                    v8 = v8 - 16;
                } while (v9 > -1);
                return;
            case 10:
                v45 = a3->f0x48_32;
                v46 = *(uint32_u *)((void *)a3 + ((int64_t)v45 << 2) + 48);
                v47 = this->vt->vf4(this, (uint32_t)((v45 + 2) / 3), 0x140000000) /* likely */;
                v48 = v45;
                v49 = *(uint64_u *)(*(uint64_u *)v47 + 152);
                break;
            case 11:
                v46 = a3->f0x50_32;
                v48 = a3->f0x58_32;
                v47 = this->vt->vf4(this) /* likely */;
                v49 = *(uint64_u *)(*(uint64_u *)v47 + 168);
                break;
            case 13:
                v48 = (int32_t)a3->f0x48_32;
                VCALL(a3, 23)(a3, v4, 0x140000000) /* likely */;
                v46 = *(uint32_u *)(sub_140278cf0(a3, local_2f8) + (v48 << 2));
                v47 = this->vt->vf4(this) /* likely */;
                v49 = *(uint64_u *)(*(uint64_u *)v47 + 160);
                break;
            case 28:
                *(uint32_u *)local_2e8 = a3->f0x20_32;
                *(uint32_u *)&local_2e8[4] = a3->f0x24_32;
                *(uint64_u *)local_2e0 = 0x3a83126f;
                goto L_b8;
            default:
                __unreachable();
            }
            ((fn_t)v49)(v47, v49, v46, (uint32_t)v48, a2, a4) /* likely */;
            return;
        }
    L_b19:
        if ((int32_t)v3 <= 6) {
            v50 = (struct s_140277040_33 *)a3->f0x48_64;
            if (v50 == NULL) {
                if ((int32_t)VCALL(a3, 25)(a3) /* likely */ >= 1) {
                    v51 = 0;
                    for (;;) {
                        VCALL(a3, 26)(a3, v51, &local_298, &local_2a8) /* likely */;
                        v52 = as_f32(local_298);
                        v53 = as_f32(local_294);
                        v54 = as_f32(local_290);
                        *(float_u *)local_2d8 = v52 * a2->f0x0_f32 + v53 * a2->f0x4_f32 + v54 * a2->f0x8_f32 + a2->f0x30_f32;
                        *(float_u *)&local_2d8[4] = v52 * a2->f0x10_f32 + v53 * a2->f0x14_f32 + v54 * a2->f0x18_f32 + a2->f0x34_f32;
                        *(float_u *)&local_2d8[8] = v52 * a2->f0x20_f32 + v53 * a2->f0x24_f32 + v54 * a2->f0x28_f32 + a2->f0x38_f32;
                        *(uint32_u *)&local_2d8[12] = 0;
                        v55 = as_f32(local_2a8);
                        v56 = as_f32(local_2a4);
                        v57 = as_f32(local_2a0);
                        *(float_u *)local_2f8 = v55 * a2->f0x0_f32 + v56 * a2->f0x4_f32 + v57 * a2->f0x8_f32 + a2->f0x30_f32;
                        *(float_u *)&local_2f8[4] = v55 * a2->f0x10_f32 + v56 * a2->f0x14_f32 + v57 * a2->f0x18_f32 + a2->f0x34_f32;
                        *(float_u *)&local_2f8[8] = v55 * a2->f0x20_f32 + v56 * a2->f0x24_f32 + v57 * a2->f0x28_f32 + a2->f0x38_f32;
                        *(uint32_u *)&local_2f8[12] = 0;
                        v58 = (void *)this->vt->vf4(this) /* likely */;
                        VCALL(v58, 2)(v58, local_2d8, local_2f8, a4) /* likely */;
                        v59 = v51 + 1;
                        if (v59 < (int32_t)VCALL(a3, 25)(a3) /* likely */) {
                            v51 = v59;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                local_2fc = 0;
                if ((int32_t)v50->f0x34_32 >= 1) {
                    v60 = 0;
                    v61 = 0;
                    do {
                        v62 = (void *)v50->f0x40_64;
                        v63 = v62 + v60;
                        v64 = *(uint32_u *)(v63 + 4);
                        local_288 = v64;
                        if (v64 == 0) {
                            v65 = v64;
                            v66 = 0.0f;
                            v67 = 0.0f;
                            v68 = 0.0f;
                        } else {
                            local_2b8 = *(uint32_u *)(*(uint64_u *)(v63 + 16) + ((int64_t)v64 << 2) - 4);
                            if (v64 < 1) {
                                v65 = v64;
                                v66 = 0.0f;
                                v67 = 0.0f;
                                v68 = 0.0f;
                            } else {
                                *(uint64_u *)local_278 = 0;
                                v69 = 0;
                                v66 = 0.0f;
                                v67 = 0.0f;
                                v68 = 0.0f;
                                v70 = 0;
                                do {
                                    v71 = *(uint32_u *)(v69 + *(uint64_u *)(v62 + v60 + 16));
                                    v72 = (int64_t)v71 << 4;
                                    v73 = v50->f0x20_64 + v72;
                                    local_308 = as_u32(v66 + *(float_u *)v73);
                                    local_304 = as_u32(v67 + *(float_u *)(v73 + 4));
                                    local_300 = as_u32(v68 + *(float_u *)(v73 + 8));
                                    v74 = (void *)this->vt->vf4(this) /* likely */;
                                    v75 = *(uint64_u *)(*(uint64_u *)v74 + 16);
                                    v76 = (void *)v50->f0x20_64;
                                    v77 = v76 + v72;
                                    v78 = *(float_u *)(v77 + 4);
                                    v79 = *(float_u *)v77;
                                    v80 = a2->f0x20_f32;
                                    v81 = *(float_u *)(v77 + 8);
                                    v82 = a2->f0x14_f32;
                                    v83 = a2->f0x10_f32;
                                    v84 = a2->f0x18_f32;
                                    local_2a8 = as_u32(v79 * a2->f0x0_f32 + v78 * a2->f0x4_f32 + v81 * a2->f0x8_f32 + a2->f0x30_f32);
                                    local_2a4 = as_u32(v83 * v79 + v82 * v78 + v84 * v81 + a2->f0x34_f32);
                                    local_2a0 = as_u32(v80 * v79 + v78 * a2->f0x24_f32 + v81 * a2->f0x28_f32 + a2->f0x38_f32);
                                    local_29c = 0;
                                    v85 = v76 + ((int64_t)(int32_t)local_2b8 << 4);
                                    v86 = *(float_u *)(v85 + 4);
                                    v87 = *(float_u *)v85;
                                    v88 = *(float_u *)(v85 + 8);
                                    local_298 = as_u32(v87 * a2->f0x0_f32 + v86 * a2->f0x4_f32 + v88 * a2->f0x8_f32 + a2->f0x30_f32);
                                    local_294 = as_u32(v87 * v83 + v86 * v82 + v88 * v84 + a2->f0x34_f32);
                                    local_290 = as_u32(v87 * v80 + v86 * a2->f0x24_f32 + v88 * a2->f0x28_f32 + a2->f0x38_f32);
                                    local_28c = 0;
                                    ((fn_t)v75)(v74, &local_298, &local_2a8, *(uint64_u *)local_2c8) /* likely */;
                                    local_2b8 = v71;
                                    v89 = v70 + 1;
                                    v69 = *(uint64_u *)local_278 + 4;
                                    *(uint64_u *)local_278 = v69;
                                    v62 = (void *)v50->f0x40_64;
                                    v66 = as_f32(local_308);
                                    v67 = as_f32(local_304);
                                    v68 = as_f32(local_300);
                                    v70 = v89;
                                } while (v70 < *(int32_u *)(v62 + v60 + 4));
                                v65 = local_288;
                                v61 = local_2fc;
                            }
                        }
                        v90 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v65));
                        v91 = v66 * v90;
                        local_308 = as_u32(v91);
                        v92 = v67 * v90;
                        local_304 = as_u32(v92);
                        v93 = v68 * v90;
                        local_300 = as_u32(v93);
                        v94 = (void *)this->vt->vf4(this) /* likely */;
                        if ((VCALL(v94, 11)(v94) /* likely */ >> 14) & 1) {
                            *(uint64_u *)local_278 = 0x3f8000003f800000;
                            *(uint64_u *)&local_278[8] = 0;
                            v95 = v50->f0x40_64 + v60;
                            v96 = *(float_u *)(v95 + 32);
                            v97 = *(float_u *)(v95 + 36);
                            v98 = *(float_u *)(v95 + 40);
                            v99 = (void *)this->vt->vf4(this) /* likely */;
                            v100 = *(uint64_u *)(*(uint64_u *)v99 + 16);
                            v101 = v93 + v98;
                            v102 = v92 + v97;
                            v103 = v91 + v96;
                            v104 = a2->f0x14_f32;
                            v105 = a2->f0x10_f32;
                            v106 = a2->f0x18_f32;
                            *(float_u *)local_2d8 = v103 * a2->f0x0_f32 + v102 * a2->f0x4_f32 + v101 * a2->f0x8_f32 + a2->f0x30_f32;
                            *(float_u *)&local_2d8[4] = v105 * v103 + v104 * v102 + v106 * v101 + a2->f0x34_f32;
                            v107 = a2->f0x24_f32;
                            v108 = a2->f0x28_f32;
                            *(float_u *)&local_2d8[8] = a2->f0x20_f32 * v103 + v107 * v102 + v108 * v101 + a2->f0x38_f32;
                            *(uint32_u *)&local_2d8[12] = 0;
                            v109 = as_f32(local_308);
                            v110 = as_f32(local_304);
                            v111 = as_f32(local_300);
                            *(float_u *)local_2f8 = v109 * a2->f0x0_f32 + v110 * a2->f0x4_f32 + v111 * a2->f0x8_f32 + a2->f0x30_f32;
                            *(float_u *)&local_2f8[4] = v105 * v109 + v104 * v110 + v106 * v111 + a2->f0x34_f32;
                            *(float_u *)&local_2f8[8] = a2->f0x20_f32 * v109 + v107 * v110 + v108 * v111 + a2->f0x38_f32;
                            *(uint32_u *)&local_2f8[12] = 0;
                            ((fn_t)v100)(v99, local_2f8, local_2d8, local_278) /* likely */;
                        }
                        v112 = v61 + 1;
                        local_2fc = v112;
                        v60 = v60 + 48;
                        v61 = v112;
                    } while (v61 < (int32_t)v50->f0x34_32);
                    a3 = *(ptr_u *)local_2e8;
                    a4 = *(ptr_u *)local_2c8;
                }
            }
        }
        if (a3->f0x8_32 - 21 <= 8) {
            *(uint64_u *)local_2f8 = 0x5d5e0b6b5d5e0b6b;
            *(uint64_u *)&local_2f8[8] = 0x5d5e0b6b;
            *(uint64_u *)local_2d8 = 0xdd5e0b6bdd5e0b6b;
            *(uint64_u *)&local_2d8[8] = 0xdd5e0b6b;
            v113 = this->vt->vf4(this) /* likely */;
            local_1f8 = (uint64_t)&g_141a60f20;
            local_1f0 = (uint64_t)&g_141a60f30;
            local_1e8 = v113;
            local_1d8 = *(uint128_u *)a4;
            local_1c8 = *(uint128_u *)a2;
            local_1b8 = *(uint128_u *)&a2->f0x10_32;
            local_1a8 = *(uint128_u *)&a2->f0x20_32;
            local_198 = *(uint128_u *)&a2->f0x30_32;
            local_188 = (uint64_t)a3;
            VCALL(a3, 16)(a3, &local_1f8, local_2d8, local_2f8) /* likely */;
            class_141a60eb0__dtor((struct class_141a60eb0 *)&local_1f0);
            class_141a60eb0__dtor((struct class_141a60eb0 *)&local_1f8);
        }
        if (a3->f0x8_32 == 3) {
            *(uint64_u *)local_2f8 = 0x5d5e0b6b5d5e0b6b;
            *(uint64_u *)&local_2f8[8] = 0x5d5e0b6b;
            *(uint64_u *)local_2d8 = 0xdd5e0b6bdd5e0b6b;
            *(uint64_u *)&local_2d8[8] = 0xdd5e0b6b;
            v114 = this->vt->vf4(this) /* likely */;
            local_178 = (uint64_t)&g_141a60f20;
            local_170 = (uint64_t)&g_141a60f30;
            local_168 = v114;
            local_158 = *(uint128_u *)a4;
            local_148 = *(uint128_u *)a2;
            local_138 = *(uint128_u *)&a2->f0x10_32;
            local_128 = *(uint128_u *)&a2->f0x20_32;
            local_118 = *(uint128_u *)&a2->f0x30_32;
            local_108 = 0;
            v115 = (void *)a3->f0x78_64;
            VCALL(v115, 1)(v115, &local_170, local_2d8, local_2f8) /* likely */;
            class_141a60eb0__dtor((struct class_141a60eb0 *)&local_170);
            class_141a60eb0__dtor((struct class_141a60eb0 *)&local_178);
        }
    } else {
        v116 = a3->f0x1c_32 - 1;
        if (v116 >= 0) {
            v117 = (int64_t)v116 * 96;
            v118 = v116;
            do {
                v119 = v117 + a3->f0x28_64;
                v120 = *(uint128_u *)v119;
                v121 = *(uint128_u *)(v119 + 16);
                v122 = *(uint128_u *)(v119 + 32);
                v123 = a2->f0x4_f32;
                v124 = a2->f0x0_f32;
                v125 = a2->f0x8_f32;
                local_2fc = a2->f0x20_32;
                v126 = as_f32((uint32_t)v_shuffle32x4(v120, v120, 1, 1, 5, 5));
                v127 = as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 5, 5));
                v128 = as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 5, 5));
                v129 = as_f32((uint32_t)v_shuffle32x4(v120, v120, 2, 2, 6, 6));
                v130 = as_f32((uint32_t)v_shuffle32x4(v121, v121, 2, 2, 6, 6));
                v131 = as_f32((uint32_t)v_shuffle32x4(v122, v122, 2, 2, 6, 6));
                *(uint32_u *)&local_268[12] = 0;
                v132 = as_f32((uint32_t)v120) * a2->f0x10_f32 + as_f32((uint32_t)v121) * a2->f0x14_f32 + as_f32((uint32_t)v122) * a2->f0x18_f32;
                v133 = v126 * a2->f0x10_f32 + v127 * a2->f0x14_f32 + v128 * a2->f0x18_f32;
                v134 = v129 * a2->f0x10_f32 + v130 * a2->f0x14_f32 + v131 * a2->f0x18_f32;
                *(uint32_u *)&local_258[12] = 0;
                v135 = *(uint128_u *)v119;
                v136 = as_f32(local_2fc);
                *(uint128_u *)local_2f8 = insert128(v135, as_u32(as_f32((uint32_t)v135) * v136 + as_f32((uint32_t)v121) * a2->f0x24_f32 + as_f32((uint32_t)v122) * a2->f0x28_f32), 0, 32);
                v137 = a2->f0x24_f32;
                v138 = a2->f0x28_f32;
                *(uint32_u *)&local_248[12] = 0;
                v139 = insert128(*(uint128_u *)local_268, as_u32(as_f32((uint32_t)v120) * v124 + as_f32((uint32_t)v121) * v123 + as_f32((uint32_t)v122) * v125), 0, 32);
                v140 = insert128(v_shuffle32x4(v139, v139, 1, 0, 6, 7), as_u32(v126 * v124 + v127 * v123 + v128 * v125), 0, 32);
                v141 = insert128(v_shuffle32x4(v140, v140, 2, 1, 4, 7), as_u32(v129 * v124 + v130 * v123 + v131 * v125), 0, 32);
                v142 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                *(uint128_u *)local_268 = v142;
                local_238 = v142;
                v143 = insert128(*(uint128_u *)local_258, as_u32(v132), 0, 32);
                v144 = insert128(v_shuffle32x4(v143, v143, 1, 0, 6, 7), as_u32(v133), 0, 32);
                v145 = insert128(v_shuffle32x4(v144, v144, 2, 1, 4, 7), as_u32(v134), 0, 32);
                v146 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
                *(uint128_u *)local_258 = v146;
                local_228 = v146;
                v147 = insert128(*(uint128_u *)local_248, (uint32_t)*(uint128_u *)local_2f8, 0, 32);
                v148 = insert128(v_shuffle32x4(v147, v147, 1, 0, 6, 7), as_u32(v126 * v136 + v127 * v137 + v128 * v138), 0, 32);
                v149 = insert128(v_shuffle32x4(v148, v148, 2, 1, 4, 7), as_u32(v129 * v136 + v130 * v137 + v131 * v138), 0, 32);
                v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                *(uint128_u *)local_248 = v150;
                local_218 = v150;
                v151 = *(uint128_u *)(v119 + 48);
                v152 = as_f32((uint32_t)v_shuffle32x4(v151, v151, 1, 1, 5, 5));
                v153 = as_f32((uint32_t)v_shuffle32x4(v151, v151, 2, 2, 6, 6));
                local_208 = as_u32(as_f32((uint32_t)v151) * a2->f0x0_f32 + v152 * a2->f0x4_f32 + v153 * a2->f0x8_f32 + a2->f0x30_f32);
                local_204 = as_u32(as_f32((uint32_t)v151) * a2->f0x10_f32 + v152 * a2->f0x14_f32 + v153 * a2->f0x18_f32 + a2->f0x34_f32);
                local_200 = as_u32(as_f32((uint32_t)v151) * a2->f0x20_f32 + v152 * v137 + v153 * v138 + a2->f0x38_f32);
                local_1fc = 0;
                this->vt->vf6(this, &local_238, *(uint64_u *)(v119 + 64), a4) /* likely */;
                v118 = v118 - 1;
                v117 = v117 - 96;
            } while (v118 > -1);
        }
    }
    return;
L_b8:
    v154 = (void *)this->vt->vf4(this) /* likely */;
    v155 = *(uint64_u *)(*(uint64_u *)v154 + 136);
    *(uint32_u *)local_2c8 = *(uint32_u *)local_2e8 ^ 0x80000000;
    *(uint32_u *)&local_2c8[4] = (uint128_t)*(uint32_u *)&local_2e8[4] ^ 0x80000000;
    local_2c0 = (uint128_t)*(uint32_u *)local_2e0 ^ 0x80000000;
    local_2bc = 0;
    ((fn_t)v155)(v154, local_2c8, local_2e8, a2, a4) /* likely */;
    return;
}
