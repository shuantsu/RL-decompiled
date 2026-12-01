/* class_141eecc20::vf79 @ 0x140f14ca0
 * name: class_141eecc20::vf79 (vtable); C name class_141eecc20__vf79
 * 2261 bytes, 62 blocks, 458 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f14d65 sub_1408de020
 *   0x140f14da1 sub_140324c10
 *   0x140f14dc8 memcpy (import)
 *   0x140f14e03 sub_140324c10
 *   0x140f14e26 memcpy (import)
 *   0x140f14e36 sub_1403c4d50
 *   0x140f14e7d sub_140324c10
 *   0x140f14ea0 memcpy (import)
 *   0x140f14ecf sub_140324c10
 *   0x140f14ef2 memcpy (import)
 *   0x140f14f02 sub_1403c4d50
 *   0x140f14f1e sub_1403c4d50
 *   0x140f14f46 sub_1403963c0
 *   0x140f14f5b sub_140324820
 *   0x140f14f74 sub_140324820
 *   0x140f14f8e (indirect)
 *   0x140f14fa3 (indirect)
 *   0x140f15078 (indirect)
 *   0x140f15172 sub_140901380
 *   0x140f15370 sub_1402c34c0
 *   0x140f1537f sub_14036d810
 *   0x140f1538e sub_14036d810
 *   0x140f1539d sub_14036d810
 *   0x140f153ac sub_14036d810
 *   0x140f153bb sub_14036d810
 *   0x140f1545a sub_140324c10
 *   0x140f1547d memcpy (import)
 *   0x140f154ac sub_140324c10
 *   0x140f154cf memcpy (import)
 *   0x140f154df sub_1403c4d50
 *   0x140f15505 sub_1403963c0
 *   0x140f1551a sub_140324820
 * structure: 31 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e98580 u"UWheel_TA::Init: Bone (%s) not found in Vehicle (%s) Skeleta..."
 *   0x141e986b0 u"UWheel_TA::Init: SkeletalMesh (%s) does not have a body setu..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141eecc20 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141eecc20 vtable_141eecc20 [code]
 * interface:
 *   signature: void class_141eecc20__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eecc20; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x118_64, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x12c_64, f0x130_32, f0x134_32, … (25 in all) */

struct s_140f14ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f14ca0_32 * */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[132];
    uint64_t f0x130_64; /* struct s_140f14ca0_42 * */
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64; /* struct s_140f14ca0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_1) == 328, "");

struct s_140f14ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140f14ca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_32) == 528, "");

struct s_140f14ca0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_140f14ca0_35 * */
    uint8_t _pad_0x98[416];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[56];
    uint64_t f0x280_64; /* struct s_140f14ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_33) == 648, "");

struct s_140f14ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_34) == 60, "");

struct s_140f14ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_35) == 184, "");

struct s_140f14ca0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f14ca0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_37) == 140, "");

struct s_140f14ca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f14ca0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_38) == 136, "");

struct s_140f14ca0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_39) == 76, "");

struct s_140f14ca0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_40) == 60, "");

struct s_140f14ca0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_41) == 104, "");

struct s_140f14ca0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1944];
    uint64_t f0x798_64; /* struct s_140f14ca0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_42) == 1952, "");

struct s_140f14ca0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14ca0_43) == 496, "");

// 0x140f14ca0 class_141eecc20__vf79 (2261 bytes)
// likely: that there is no result (heuristic)
void class_141eecc20__vf79(struct class_141eecc20 *this, struct s_140f14ca0_1 *a2)
{
    uint64_t v1, v2, v10, v12, v14, v17, v19, v21, v23, v24, v25, v59, v62, v64, v66;
    uint32_t v3, v6, v7, v9, v16, v61;
    void *v4;
    struct s_140f14ca0_33 *v5;
    struct s_140f14ca0_34 *v8, *v60;
    int32_t v11, v13, v18, v20, v63, v65;
    struct s_140f14ca0_35 *v15, *v26;
    struct s_140f14ca0_36 *v22;
    float v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v58;
    struct s_140f14ca0_39 *v32;
    struct s_140f14ca0_40 *v49;
    struct s_140f14ca0_41 *v57;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[64];

    this->f0x150_64 = (uint64_t)a2;
    v1 = a2->f0xa0_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0xa8_32 << 3);
    if (v1 >= v2) {
        v3 = 0xffffffff;
    } else {
        v4 = (void *)v1;
        while (*(uint64_u *)v4 != (uint64_t)this) {
            v4 = v4 + 8;
            if ((uint64_t)v4 >= v2) {
                v3 = 0xffffffff;
                goto L_b4;
            }
        }
        v3 = (int64_t)((uint64_t)v4 - v1) >> 3;
    }
L_b4:
    this->f0x158_32 = v3;
    v5 = *(ptr_u *)(a2->f0x90_64 + 520);
    if (this->f0x118_64 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = (uint32_t)sub_1408de020(v5, this->f0x118_64);
        if (v7 == -1) {
            v8 = (struct s_140f14ca0_34 *)v5->f0x280_64;
            if (v8 != NULL) {
                if (v8->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v8 + 72, local_138);
                    v9 = *(uint32_u *)local_130;
                } else {
                    *(uint64_u *)local_138 = 0;
                    *(uint32_u *)local_130 = 16;
                    *(uint32_u *)&local_130[4] = 16;
                    v10 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_138 = v10;
                    v11 = *(uint32_u *)local_130;
                    if (v11 == 0) {
                        v9 = v11;
                    } else {
                        memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                        v9 = *(uint32_u *)local_130;
                    }
                }
            } else {
                *(uint64_u *)local_138 = 0;
                *(uint32_u *)local_130 = 5;
                *(uint32_u *)&local_130[4] = 5;
                v12 = sub_140324c10(v8, 10, 8) /* likely */;
                *(uint64_u *)local_138 = v12;
                v13 = *(uint32_u *)local_130;
                if (v13 == 0) {
                    v9 = v13;
                } else {
                    memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    v9 = *(uint32_u *)local_130;
                }
            }
            v14 = v9 != 0 ? *(uint64_u *)local_138 : (uint64_t)&g_141a682c0;
            v15 = (struct s_140f14ca0_35 *)v5->f0x90_64;
            if (v15 != NULL) {
                if (v15->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v15 + 72, local_118);
                    v16 = *(uint32_u *)local_110;
                } else {
                    *(uint64_u *)local_118 = 0;
                    *(uint32_u *)local_110 = 16;
                    *(uint32_u *)&local_110[4] = 16;
                    v17 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_118 = v17;
                    v18 = *(uint32_u *)local_110;
                    if (v18 == 0) {
                        v16 = v18;
                    } else {
                        memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                        v16 = *(uint32_u *)local_110;
                    }
                }
            } else {
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)local_110 = 5;
                *(uint32_u *)&local_110[4] = 5;
                v19 = sub_140324c10(v15, 10, 8) /* likely */;
                *(uint64_u *)local_118 = v19;
                v20 = *(uint32_u *)local_110;
                if (v20 == 0) {
                    v16 = v20;
                } else {
                    memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
                    v16 = *(uint32_u *)local_110;
                }
            }
            v21 = v16 != 0 ? *(uint64_u *)local_118 : (uint64_t)&g_141a682c0;
            v22 = (struct s_140f14ca0_36 *)sub_1403c4d50((void *)this + 280, local_108);
            if (v22->f0x8_32 == 0) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = v22->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UWheel_TA::Init: Bone (%s) not found in Vehicle (%s) SkeletalMesh (%s)", v23, v21, v14) /* likely */;
            *(uint64_u *)local_100 = 0;
            v24 = *(uint64_u *)local_108;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                *(uint64_u *)local_108 = 0;
            }
            *(uint64_u *)local_110 = 0;
            v25 = *(uint64_u *)local_118;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)local_118 = 0;
            }
            *(uint64_u *)local_130 = 0;
            goto L_b59;
        }
        v6 = v7;
    }
    if (VCALL(v5, 108)(v5) /* likely */ != 0) {
        if (*(uint32_u *)(VCALL(v5, 108)(v5) /* likely */ + 136) != 0) {
            v26 = (struct s_140f14ca0_35 *)v5->f0x90_64;
            v27 = v26->f0xa8_f32;
            v28 = v5->f0x238_f32;
            v29 = v27 * v26->f0xac_f32 * v28 * v5->f0x23c_f32;
            v30 = v27 * v26->f0xb0_f32 * v28 * v5->f0x240_f32;
            v31 = v27 * v26->f0xb4_f32 * v28 * v5->f0x244_f32;
            this->f0x74_f32 = v31 * this->f0x74_f32;
            this->f0x84_f32 = v31 * this->f0x84_f32;
            this->f0x120_f32 = v29 * this->f0x120_f32;
            this->f0x124_f32 = v30 * this->f0x124_f32;
            this->f0x128_f32 = v31 * this->f0x128_f32;
            v32 = *(ptr_u *)(VCALL(v5, 108)(v5) /* likely */ + 128);
            v33 = v29 * v32->f0x30_f32;
            v34 = v30 * v32->f0x34_f32;
            v35 = v31 * v32->f0x38_f32;
            v36 = v31 * v32->f0x48_f32 * 0.5f;
            v37 = v29 * v32->f0x40_f32 * 0.5f - 2.0f;
            v38 = v30 * v32->f0x44_f32 * 0.5f - 2.0f;
            v39 = v33 - v37;
            v40 = v34 - v38;
            v41 = v37 + v33;
            v42 = v38 + v34;
            if (v6 == -1) {
                v43 = this->f0x12c_f32;
                v44 = *(float_u *)&g_1423e7980;
                if (!f32_unordered(v43, v44) && !f32_lessgreater(v43, v44)) {
                    v45 = this->f0x130_f32;
                    v46 = *(float_u *)&g_1423e7984;
                    if (!f32_unordered(v45, v46) && !f32_lessgreater(v45, v46)) {
                        v47 = this->f0x134_f32;
                        v48 = *(float_u *)&g_1423e7988;
                        if (!f32_unordered(v47, v48) && !f32_lessgreater(v47, v48)) goto L_140f15163;
                    }
                }
                this->f0x144_64 = this->f0x12c_64;
                this->f0x14c_32 = this->f0x134_32;
                goto L_140f15241;
            }
        L_140f15163:
            v49 = (struct s_140f14ca0_40 *)sub_140901380(v5->f0x280_64, local_f8, v6);
            v50 = v30 * v49->f0x34_f32 + this->f0x124_f32;
            v51 = v31 * v49->f0x38_f32 + this->f0x128_f32;
            this->f0x144_f32 = v29 * v49->f0x30_f32 + this->f0x120_f32;
            this->f0x148_f32 = v50;
            this->f0x14c_f32 = v51;
            v52 = this->f0x144_f32 * 100.0f;
            v53 = v50 * 100.0f;
            v54 = v51 * 100.0f;
            this->f0x144_f32 = (float)((int32_t)f32_to_i32_nearest(v52 + v52 + 0.5f) >> 1) / 100.0f;
            this->f0x148_f32 = (float)((int32_t)f32_to_i32_nearest(v53 + v53 + 0.5f) >> 1) / 100.0f;
            this->f0x14c_f32 = (float)((int32_t)f32_to_i32_nearest(v54 + v54 + 0.5f) >> 1) / 100.0f;
        L_140f15241:
            *(uint64_u *)local_118 = this->f0x144_64;
            v55 = this->f0x144_f32;
            if (!(v39 > v55)) {
                if (!(v55 > v41)) {
                    v39 = *(float_u *)local_118;
                } else {
                    v39 = v41;
                }
            }
            v56 = this->f0x148_f32;
            if (!(v40 > v56)) {
                if (!(v56 > v42)) {
                    v40 = *(float_u *)&local_118[4];
                } else {
                    v40 = v42;
                }
            }
            this->f0x138_f32 = v39;
            this->f0x13c_f32 = v40;
            this->f0x140_f32 = v35;
            v57 = *(ptr_u *)(this->f0x150_64 + 320);
            *(float_u *)local_108 = this->f0x138_f32 * 0.02f;
            *(float_u *)&local_108[4] = v40 * 0.02f;
            *(float_u *)local_100 = v35 * 0.02f;
            *(uint32_u *)&local_100[4] = 0;
            *(float_u *)local_138 = (v35 - this->f0x14c_f32) * 0.02f;
            *(float_u *)&local_138[4] = this->f0x84_f32 * 0.02f;
            *(float_u *)local_130 = this->f0x88_f32 * 0.02f;
            *(uint32_u *)&local_130[4] = this->f0x78_32;
            local_128 = this->f0x7c_32;
            local_124 = this->f0x80_32;
            sub_1402c34c0(v57, local_108, this->f0x74_f32 * 0.02f, local_138, this->f0x8c_f32 * 0.02f);
            sub_14036d810((void *)this + 152, 0.0f);
            sub_14036d810((void *)this + 176, 0.0f);
            sub_14036d810((void *)this + 200, 0.0f);
            sub_14036d810((void *)this + 224, 0.0f);
            sub_14036d810((void *)this + 248, 0.0f);
            v58 = (v36 - 1.0f) * 0.02f;
            v59 = *(uint64_u *)(*(uint64_u *)(this->f0x150_64 + 320) + 96) + (int64_t)(int32_t)this->f0x158_32 * 240;
            *(float_u *)(v59 + 84) = v58 * v58;
            *(float_u *)(v59 + 208) = *(float_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x150_64 + 304) + 1944) + 492) * this->f0x90_f32;
            return;
        }
    }
    v60 = (struct s_140f14ca0_34 *)v5->f0x280_64;
    if (v60 != NULL) {
        if (v60->f0x38_32 != -1) {
            sub_1403c4d50((void *)v60 + 72, local_138);
            v61 = *(uint32_u *)local_130;
        } else {
            *(uint64_u *)local_138 = 0;
            *(uint32_u *)local_130 = 16;
            *(uint32_u *)&local_130[4] = 16;
            v62 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_138 = v62;
            v63 = *(uint32_u *)local_130;
            if (v63 == 0) {
                v61 = v63;
            } else {
                memcpy(v62, u"<uninitialized>", (int64_t)v63 << 1) /* likely */;
                v61 = *(uint32_u *)local_130;
            }
        }
    } else {
        *(uint64_u *)local_138 = 0;
        *(uint32_u *)local_130 = 5;
        *(uint32_u *)&local_130[4] = 5;
        v64 = sub_140324c10(v60, 10, 8) /* likely */;
        *(uint64_u *)local_138 = v64;
        v65 = *(uint32_u *)local_130;
        if (v65 == 0) {
            v61 = v65;
        } else {
            memcpy(v64, u"None", (int64_t)v65 << 1) /* likely */;
            v61 = *(uint32_u *)local_130;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UWheel_TA::Init: SkeletalMesh (%s) does not have a body setup with a box element", v61 != 0 ? *(uint64_u *)local_138 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_130 = 0;
L_b59:
    v66 = *(uint64_u *)local_138;
    if (v66 == 0) {
        return;
    }
    sub_140324820(v66) /* likely */;
    return;
}
