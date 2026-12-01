/* class_141d5f628::class_141d5f628 @ 0x140b6caf0
 * name: class_141d5f628::class_141d5f628 (vtable); C name class_141d5f628__ctor
 * 4074 bytes, 68 blocks, 804 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcfb0, unwind sub_1419dcfd0
 * calls:
 *   0x140b6cb5d class_141be4af0::class_141be4af0
 *   0x140b6cc0c sub_1405b0510
 *   0x140b6cc17 sub_1405b0510
 *   0x140b6cc37 sub_1405b0510
 *   0x140b6cc5b sub_1405b0510
 *   0x140b6cebd sub_1405b0510
 *   0x140b6cece sub_1405b0510
 *   0x140b6cf12 sqrt (import)
 *   0x140b6cf25 sub_1405b0510
 *   0x140b6cf66 sqrt (import)
 *   0x140b6cf81 sub_1405b0510
 *   0x140b6d180 sub_140324c10
 *   0x140b6d1f0 sub_1402d7bd0
 *   0x140b6d217 sub_140324c10
 *   0x140b6d43f sub_140375a70
 *   0x140b6da10 sub_14038f5c0
 *   0x140b6da50 (indirect)
 *   0x140b6da7b sub_1405049c0
 * structure: 31 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x141d5f618 g_141d5f618 stored
 *   0x141d5f628 g_141d5f628 stored
 *   0x1422dc5d8 g_1422dc5d8 read 4
 *   0x1422dc5dc g_1422dc5dc read 4
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141d5f628 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5f628__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32, f0x260_32, f0x264_32, f0x268_32, f0x278_64, f0x2b0_32, f0x2d0_64, f0x368_32, f0x36d_8, f0x36f_8, f0x370_8, f0x372_8, f0x375_8, f0x377_8, f0x378_8, … (18 in all) */

struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_64, f0x110_32, f0x114_32, f0x118_64, f0x120_64, f0x128_64, f0x130_32, f0x130_64, … (54 in all) */

struct s_140b6caf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_32) == 176, "");

struct s_140b6caf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_33) == 172, "");

struct s_140b6caf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_34) == 156, "");

struct s_140b6caf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_35) == 868, "");

struct s_140b6caf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_36) == 504, "");

struct s_140b6caf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_37) == 636, "");

struct s_140b6caf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_38) == 636, "");

struct s_140b6caf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_39) == 668, "");

struct s_140b6caf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_40) == 668, "");

struct class_141d5f618; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140b6caf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6caf0_41) == 448, "");

// 0x140b6caf0 class_141d5f628__ctor (4074 bytes)
// likely: the result (heuristic)
struct class_141d5f628 *class_141d5f628__ctor(struct class_141d5f628 *this, struct class_141d5b210 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v29, v30, v42, v43, v48, v49, v65, v67, v74, v124;
    uint64_t v3, v5, v47, v54, v56, v58, v62, v71, v72, v73, v89;
    struct s_140b6caf0_32 *v7;
    struct s_140b6caf0_33 *v8;
    struct s_140b6caf0_34 *v9;
    void *v10, *v11, *v91, *v92, *v93, *v94, *v97, *v100, *v103, *v106, *v109, *v116, *v118, *v119, *v120,
        *v127, *v128, *v129, *v130, *v133, *v136, *v139, *v142, *v145, *v155;
    float v12, v13, v14, v15, v21, v24, v25, v26, v32, v34, v35, v50, v51, v52, v53, v55, v57, v59, v60,
        v95, v96, v98, v99, v101, v102, v104, v105, v107, v108, v110, v111, v112, v113, v114, v115, v117,
        v123, v125, v126, v131, v132, v134, v135, v137, v138, v140, v141, v143, v144, v146, v147, v148,
        v149, v150;
    struct class_141d5b210 *v16;
    int32_t v17, v18, v19, v31, v36, v37, v38, v40, v41, v44, v45, v46, v61, v63, v64, v66, v68, v69,
        v70, v151, v152, v153;
    uint128_t v20, v22, v27, v39, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v90, v121, v122;
    double v23, v28;
    bool v33;
    struct class_141d5f618 *v154;
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint128_t local_118;
    uint8_t local_d8[16];

    local_128 = (uint64_t)this;
    *(uint64_u *)local_168 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141d5f628;
    v1 = a2->f0x264_32;
    v2 = v1 + 1;
    if (v1 != -1) {
        v3 = v1 == -1 ? (uint64_t)v2 : (uint64_t)(31 - clz32(v2));
        v4 = 31 - (uint32_t)v3;
    } else {
        v4 = 32;
        v3 = v2;
    }
    if (v1 != 0) {
        v5 = 31 - (uint32_t)(v1 == 0 ? v3 : (uint64_t)(31 - clz32(v1)));
    } else {
        v5 = 32;
    }
    v6 = ((32 - (uint32_t)v5) & ~((int32_t)(v4 << 26) >> 31)) - 1;
    this->f0xe8_32 = v6;
    this->f0xec_32 = a2->f0x260_32;
    this->f0xf0_32 = a2->f0x268_32;
    this->f0xf4_32 = a2->f0x264_32;
    this->f0xf8_32 = a2->f0x264_32 + 1;
    this->f0xfc_32 = a2->f0x258_32;
    this->f0x100_32 = a2->f0x25c_32;
    v7 = (struct s_140b6caf0_32 *)sub_1405b0510(a2);
    v8 = (struct s_140b6caf0_33 *)sub_1405b0510(a2);
    this->f0x104_f32 = v8->f0xa8_f32 * v7->f0xac_f32;
    v9 = (struct s_140b6caf0_34 *)sub_1405b0510(a2);
    this->f0x108_64 = v9->f0x90_64;
    this->f0x110_32 = v9->f0x98_32;
    this->f0x114_32 = *(uint32_u *)(sub_1405b0510(a2) + 864);
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    v10 = (void *)this + 336;
    *(uint128_u *)v10 = *(uint128_u *)((void *)a2 + 672);
    this->f0x160_32 = a2->f0x2b0_32;
    this->f0x168_64 = a2->f0x2d0_64;
    v11 = (void *)this + 368;
    *(uint128_u *)v11 = *(uint128_u *)((void *)a2 + 704);
    this->f0x180_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a2->f0x264_32 + 1))) / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a2->f0x2d0_64 + 496)));
    this->f0x184_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a2->f0x264_32 + 1))) / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a2->f0x2d0_64 + 500)));
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = a2->f0x278_64;
    this->f0x1a8_32 = this->f0x1a8_32 & 0xffffc000;
    this->f0x1b0_64 = a3;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0x3f800000;
    this->f0x1c4_32 = 0x3f800000;
    this->f0x1c8_32 = 0x3f800000;
    this->f0x1cc_32 = 0x3f800000;
    this->f0x1f0_32 = a2->f0x368_32;
    this->f0x1f4_32 = a2->f0x37c_32;
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xf4_32));
    this->f0x1d0_f32 = v12 * 0.5f;
    this->f0x1d4_f32 = v12 * -0.5f;
    v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xf4_32));
    this->f0x1d8_f32 = v13 * -0.5f;
    this->f0x1dc_f32 = v13 * 0.5f;
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xf4_32));
    this->f0x1e0_f32 = v14 * 1.5f;
    this->f0x1e4_f32 = v14 * 0.5f;
    v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xf4_32));
    this->f0x1e8_f32 = v15 * 0.5f;
    this->f0x1ec_f32 = v15 * 1.5f;
    this->f0x1f8_8 = a2->f0x36d_8;
    this->f0x1f9_8 = a2->f0x36f_8;
    this->f0x1fa_8 = a2->f0x370_8;
    this->f0x1fb_8 = a2->f0x372_8;
    this->f0x1fc_8 = a2->f0x375_8;
    this->f0x1fd_8 = a2->f0x377_8;
    this->f0x1fe_8 = a2->f0x378_8;
    this->f0x1ff_8 = a2->f0x37a_8;
    if (*(int32_u *)(sub_1405b0510(a2) + 632) < 0) {
        v16 = a2;
    } else {
        v17 = *(uint32_u *)(sub_1405b0510(a2) + 632);
        v18 = this->f0xe8_32;
        v19 = v18 <= v17 ? v18 : v17;
        this->f0xe8_32 = v19;
        v16 = (struct class_141d5b210 *)(uint64_t)(uint32_t)v19;
    }
    v20 = v_sitof32x4((uint128_t)this->f0xf4_32);
    v21 = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
    v22 = v_fconvert32to64x2((uint64_t)insert128(v20, as_u32(v21 + v21), 0, 32));
    if (0.0 > as_f64((uint64_t)v22)) {
        v23 = as_f64((uint64_t)sqrt(v16, v6, v5, v1) /* likely */);
    } else {
        v23 = as_f64((uint64_t)v_fsqrt64x2(v22));
    }
    v24 = (float)v23;
    this->f0x138_f32 = (v24 + v24) / *(float_u *)(sub_1405b0510(a2) + 664);
    v25 = (float)(int32_t)this->f0xf4_32 * 0.5f;
    v26 = v25 * v25;
    v27 = v_fconvert32to64x2((uint64_t)as_u32(v26 + v26));
    if (0.0 > as_f64((uint64_t)v27)) {
        v28 = as_f64((uint64_t)sqrt(a2) /* likely */);
    } else {
        v28 = as_f64((uint64_t)v_fsqrt64x2(v27));
    }
    this->f0x140_32 = as_u32((float)v28) ^ 0x80000000;
    this->f0x13c_f32 = *(float_u *)(sub_1405b0510(a2) + 664) * 0.33f;
    v29 = this->f0xf0_32;
    v30 = (this->f0xf4_32 + 1) * v29;
    v31 = this->f0xec_32;
    v32 = this->f0x114_f32;
    if (!(0.0f >= v32)) {
        v33 = !(v32 >= 1.0f);
        v34 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&g_1422dc5d8));
        if (!v33) {
            v34 = v34 / v32;
        }
        v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&g_1422dc5dc));
        if (!v33) {
            v35 = v35 / v32;
        }
        v36 = f32_to_i32_trunc(v34);
        v37 = v36 < 2 ? 1 : v36;
        v38 = f32_to_i32_trunc(v35);
        if (v33) {
            v39 = v30;
        } else {
            v39 = (uint32_t)(v31 + 1);
        }
        v40 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v39)) * v32);
        v41 = v40 < 4097 ? v40 : 4096;
        v42 = v37 << 1;
        if (v33) {
            v43 = v42 + v30;
        } else {
            v43 = v42 + 1 + v31;
        }
        v44 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v43)) * v32);
        v45 = v44 < 4097 ? v44 : 4096;
        if (v45 <= v41) {
            v46 = v41;
        } else {
            if (v41 < 1) {
                v47 = (uint32_t)v41;
            } else {
                v48 = v41;
                for (;;) {
                    v49 = v48 & ~(-v48 & v48);
                    if (v49 != 0) {
                        v48 = v49;
                    } else {
                        v47 = v48;
                        break;
                    }
                }
            }
            v46 = v45 * v45 <= (int32_t)(((uint32_t)v47 * (uint32_t)v47) << 1) ? (uint32_t)v47 : (uint32_t)(v47 << 1);
        }
        v50 = (float)v31;
        v51 = v32 * v50;
        v52 = (float)v45;
        v53 = (float)v46;
        v54 = (uint32_t)v37;
        v55 = (float)(int32_t)f32_to_i32_trunc(v53 / v52 * v51) / v51 * v52 / v53;
        v56 = (uint32_t)(v38 < 2 ? 1 : v38);
        v57 = v50;
    } else {
        v54 = 1;
        v55 = 0.0f;
        v56 = 1;
        v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31));
    }
    this->f0x144_32 = v54;
    v58 = (uint32_t)(v31 + 1);
    v59 = v55 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v58 + (v54 << 1))));
    local_160 = as_u32(v59);
    v60 = v55 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v58 + (v56 << 1))));
    *(float_u *)local_168 = v57 * v59;
    local_15c = as_u32(v57 * v60);
    v61 = v29 * v29;
    this->f0x130_32 = 0;
    if (this->f0x134_32 != (uint32_t)v61) {
        this->f0x134_32 = v61;
        v62 = this->f0x128_64;
        if (v62 != 0 || v61 >= 1) {
            this->f0x128_64 = sub_140324c10(v62, (uint32_t)(v61 * 320), 8) /* likely */;
        }
    }
    v63 = this->f0xf0_32;
    if (v63 >= 1) {
        v64 = v63;
        v65 = 0;
        do {
            if (v64 < 1) {
                v66 = v64;
                goto continue_b60;
            }
            v67 = 0;
            do {
                v68 = this->f0x130_32;
                v69 = v68 + 1;
                this->f0x130_32 = v69;
                v70 = this->f0x134_32;
                if (v69 > v70) {
                    v71 = sub_1402d7bd0((uint32_t)v69, (uint32_t)v70, 320);
                    this->f0x134_32 = v71;
                    v72 = this->f0x128_64;
                    if (v72 != 0 || (int32_t)v71 >= 1) {
                        this->f0x128_64 = sub_140324c10(v72, (uint32_t)(v71 * 5) << 6, 8) /* likely */;
                    }
                }
                v73 = (int64_t)v68 * 320 + this->f0x128_64;
                if (v73 != 0) {
                    *(uint64_u *)(v73 + 256) = 0;
                    *(uint32_u *)(v73 + 264) = 0;
                    *(uint64_u *)(v73 + 268) = 0x3f800000;
                    *(uint64_u *)(v73 + 276) = 0;
                    *(uint64_u *)(v73 + 284) = 0x3f800000;
                    *(uint64_u *)(v73 + 292) = 0;
                    *(uint64_u *)(v73 + 300) = 0x3f800000;
                    *(uint64_u *)(v73 + 308) = 0;
                    *(uint32_u *)(v73 + 316) = 0x3f800000;
                }
                v74 = this->f0xf4_32;
                *(uint32_u *)&local_d8[8] = 0;
                *(uint32_u *)&local_d8[12] = 0x3f800000;
                v75 = *(uint128_u *)((void *)a2 + 224);
                v76 = *(uint128_u *)((void *)a2 + 240);
                v77 = *(uint128_u *)((void *)a2 + 256);
                v78 = *(uint128_u *)((void *)a2 + 208);
                v79 = v_fmul32x4(v78, u128(0x3f8000003f800000, 0x3f8000003f800000));
                local_158 = v79;
                local_158 = v_fadd32x4(v79, v_fmul32x4(v75, 0));
                local_158 = v_fadd32x4(v_fadd32x4(local_158, v_fmul32x4(v76, 0)), v_fmul32x4(v77, 0));
                v80 = v_fmul32x4(0, v77);
                local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v78), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75)), v_fmul32x4(0, v76)), v80);
                local_148 = 0;
                v81 = v_fadd32x4(v_fmul32x4(local_148, v78), v_fmul32x4(0, v75));
                local_148 = v81;
                local_148 = v_fadd32x4(v_fadd32x4(v81, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76)), v80);
                v82 = insert128(*(uint128_u *)local_d8, (uint32_t)v_sitof32x4((uint128_t)(v74 * v67)), 0, 32);
                v83 = insert128(v_shuffle32x4(v82, v82, 1, 0, 6, 7), (uint32_t)v_sitof32x4((uint128_t)(v74 * v65)), 0, 32);
                v84 = v_shuffle32x4(v83, v83, 1, 0, 6, 7);
                *(uint128_u *)local_d8 = v84;
                v85 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 4, 4), v78), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v75)), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), v76)), v_fmul32x4(v_shuffle32x4(v84, v84, 3, 3, 7, 7), v77));
                local_118 = v85;
                v86 = local_158;
                v87 = local_148;
                v88 = sub_140375a70(0, local_138, v87, v85);
                v89 = (int64_t)(int32_t)(v65 * this->f0xf0_32 + v67) * 320 + this->f0x128_64;
                *(uint128_u *)v89 = v86;
                v90 = local_138;
                *(uint128_u *)(v89 + 16) = v90;
                *(uint128_u *)(v89 + 32) = v87;
                *(uint128_u *)(v89 + 48) = v85;
                *(uint128_u *)(v89 + 64) = v88;
                *(uint128_u *)(v89 + 80) = __clobbered_xmm1;
                *(uint128_u *)(v89 + 96) = __clobbered_xmm2;
                *(uint128_u *)(v89 + 112) = __clobbered_xmm3;
                v91 = (void *)(v89 + 192);
                *(uint128_u *)v91 = v88;
                v92 = (void *)(v89 + 208);
                *(uint128_u *)v92 = __clobbered_xmm1;
                v93 = (void *)(v89 + 224);
                *(uint128_u *)v93 = __clobbered_xmm2;
                *(uint128_u *)(v89 + 240) = __clobbered_xmm3;
                v94 = (void *)(v89 + 196);
                v95 = *(float_u *)v94;
                v96 = *(float_u *)v91;
                v97 = (void *)(v89 + 200);
                v98 = *(float_u *)v97;
                v99 = v96 * v96 + v95 * v95 + v98 * v98;
                v100 = (void *)(v89 + 212);
                v101 = *(float_u *)v100;
                v102 = *(float_u *)v92;
                v103 = (void *)(v89 + 216);
                v104 = *(float_u *)v103;
                v105 = v102 * v102 + v101 * v101 + v104 * v104;
                v106 = (void *)(v89 + 228);
                v107 = *(float_u *)v106;
                v108 = *(float_u *)v93;
                v109 = (void *)(v89 + 232);
                v110 = *(float_u *)v109;
                v111 = v108 * v108 + v107 * v107 + v110 * v110;
                if (v99 - 1e-8f >= 0.0f) {
                    v112 = 1.0f / f32_sqrt(v99);
                } else {
                    v112 = 1.0f;
                }
                if (v105 - 1e-8f >= 0.0f) {
                    v113 = 1.0f / f32_sqrt(v105);
                } else {
                    v113 = 1.0f;
                }
                if (v111 - 1e-8f >= 0.0f) {
                    v114 = 1.0f / f32_sqrt(v111);
                } else {
                    v114 = 1.0f;
                }
                *(float_u *)v91 = v112 * v96;
                *(float_u *)v94 = v112 * *(float_u *)v94;
                *(float_u *)v97 = v112 * *(float_u *)v97;
                *(float_u *)v92 = v113 * *(float_u *)v92;
                *(float_u *)v100 = v113 * *(float_u *)v100;
                *(float_u *)v103 = v113 * *(float_u *)v103;
                *(float_u *)v93 = v114 * *(float_u *)v93;
                *(float_u *)v106 = v114 * *(float_u *)v106;
                *(float_u *)v109 = v114 * *(float_u *)v109;
                *(uint128_u *)(v89 + 256) = *(uint128_u *)v11;
                v115 = as_f32((uint32_t)v_sitof32x4((uint128_t)v67));
                v116 = (void *)(v89 + 264);
                *(float_u *)v116 = v115 * this->f0x180_f32 + *(float_u *)v116;
                v117 = as_f32((uint32_t)v_sitof32x4((uint128_t)v65));
                v118 = (void *)(v89 + 268);
                *(float_u *)v118 = v117 * this->f0x184_f32 + *(float_u *)v118;
                *(uint128_u *)(v89 + 272) = *(uint128_u *)v10;
                v119 = (void *)(v89 + 280);
                *(float_u *)v119 = v115 * this->f0x160_f32 + *(float_u *)v119;
                v120 = (void *)(v89 + 284);
                *(float_u *)v120 = v117 * this->f0x160_f32 + *(float_u *)v120;
                v121 = v_sitof32x4((uint128_t)this->f0x144_32);
                v122 = v_sitof32x4((uint128_t)this->f0xf0_32);
                v123 = as_f32(local_160);
                *(float_u *)(v89 + 288) = v123;
                *(float_u *)(v89 + 292) = v60;
                *(float_u *)(v89 + 296) = v117 / as_f32((uint32_t)v122) * as_f32(local_15c) + as_f32((uint32_t)v121) * v60;
                *(float_u *)(v89 + 300) = v115 / as_f32((uint32_t)v122) * *(float_u *)local_168 + as_f32((uint32_t)v121) * v123;
                v124 = this->f0xf4_32;
                v125 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v124 * v67))) + as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xfc_32));
                v126 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v124 * v65))) + as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x100_32));
                *(uint32_u *)(v89 + 304) = v_sitof32x4((uint128_t)this->f0xf8_32);
                *(float_u *)(v89 + 308) = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v124));
                *(float_u *)(v89 + 312) = v125;
                *(float_u *)(v89 + 316) = v126;
                v127 = (void *)(v89 + 128);
                *(uint128_u *)v127 = local_158;
                v128 = (void *)(v89 + 144);
                *(uint128_u *)v128 = v90;
                v129 = (void *)(v89 + 160);
                *(uint128_u *)v129 = v87;
                *(uint128_u *)(v89 + 176) = local_118;
                v130 = (void *)(v89 + 132);
                v131 = *(float_u *)v130;
                v132 = *(float_u *)v127;
                v133 = (void *)(v89 + 136);
                v134 = *(float_u *)v133;
                v135 = v132 * v132 + v131 * v131 + v134 * v134;
                v136 = (void *)(v89 + 148);
                v137 = *(float_u *)v136;
                v138 = *(float_u *)v128;
                v139 = (void *)(v89 + 152);
                v140 = *(float_u *)v139;
                v141 = v138 * v138 + v137 * v137 + v140 * v140;
                v142 = (void *)(v89 + 164);
                v143 = *(float_u *)v142;
                v144 = *(float_u *)v129;
                v145 = (void *)(v89 + 168);
                v146 = *(float_u *)v145;
                v147 = v144 * v144 + v143 * v143 + v146 * v146;
                if (v135 - 1e-8f >= 0.0f) {
                    v148 = 1.0f / f32_sqrt(v135);
                } else {
                    v148 = 1.0f;
                }
                if (v141 - 1e-8f >= 0.0f) {
                    v149 = 1.0f / f32_sqrt(v141);
                } else {
                    v149 = 1.0f;
                }
                if (v147 - 1e-8f >= 0.0f) {
                    v150 = 1.0f / f32_sqrt(v147);
                } else {
                    v150 = 1.0f;
                }
                *(float_u *)v127 = v148 * v132;
                *(float_u *)v130 = v148 * *(float_u *)v130;
                *(float_u *)v133 = v148 * *(float_u *)v133;
                *(float_u *)v128 = v149 * *(float_u *)v128;
                *(float_u *)v136 = v149 * *(float_u *)v136;
                *(float_u *)v139 = v149 * *(float_u *)v139;
                *(float_u *)v129 = v150 * *(float_u *)v129;
                *(float_u *)v142 = v150 * *(float_u *)v142;
                *(float_u *)v145 = v150 * *(float_u *)v145;
                v151 = v67 + 1;
                v152 = this->f0xf0_32;
                v67 = v151;
            } while ((int32_t)v67 < v152);
            v66 = v152;
        continue_b60:
            v153 = v65 + 1;
            v64 = v66;
            v65 = v153;
        } while ((int32_t)v65 < v64);
    }
    v154 = (struct class_141d5f618 *)sub_14038f5c0(16) /* likely */;
    *(ptr_u *)local_168 = v154;
    if (v154 != NULL) {
        v154->vt = (void *)&g_141d5f618;
        v154->f0x8_64 = (uint64_t)a2;
    }
    this->f0x1b8_64 = (uint64_t)v154;
    v155 = (void *)this->f0x1a0_64;
    if (v155 == NULL) {
        this->f0x1a0_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
    } else if ((uint32_t)VCALL(v155, 102)(v155, 21, 0) /* likely */ == 0) {
        this->f0x1a0_64 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    this->f0x1a8_32 = *(uint32_u *)sub_1405049c0(this->f0x1a0_64, local_168);
    return this;
}
