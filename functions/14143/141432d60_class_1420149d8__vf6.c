/* class_1420149d8::vf6 @ 0x141432d60
 * name: class_1420149d8::vf6 (vtable); C name class_1420149d8__vf6
 * 2564 bytes, 81 blocks, 600 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141432d80 sub_1414303c0
 *   0x141432dfc sub_141437140
 *   0x141432ebe sub_1414353f0
 *   0x141432ef6 sub_1414353f0
 *   0x141432f9f sub_1414353f0
 *   0x141432fce sub_1414341e0
 *   0x141432fe4 sub_1414368d0
 *   0x141432ffe sub_141435d00
 *   0x141433286 sub_1414361f0
 *   0x14143329f sub_141434c90
 *   0x1414333ea sub_1414353f0
 *   0x141433499 sub_1414353f0
 *   0x1414334c8 sub_1414341e0
 *   0x1414334de sub_1414368d0
 *   0x1414334f8 sub_141435d00
 *   0x1414335c2 sub_1414353f0
 *   0x1414335f1 sub_1414341e0
 *   0x141433607 sub_1414368d0
 *   0x141433621 sub_141435d00
 *   0x14143368b sub_141435100
 *   0x14143370d sub_1414361f0
 *   0x141433726 sub_141434c90
 *   0x14143372f class_141f1fa10::vf2
 * structure: 45 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420149d8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x1420149d8 vtable_1420149d8 [code]
 * interface:
 *   signature: void class_1420149d8__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x20_32, f0x24_32, f0x38_8, f0x48_64, f0x60_64, f0x98_64, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc0_64, f0xc4_32 */

struct s_141432d60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432d60_32) == 20, "");

// 0x141432d60 class_1420149d8__vf6 (2564 bytes)
// likely: that there is no result (heuristic)
void class_1420149d8__vf6(struct class_1420149d8 *this)
{
    uint8_t v1;
    float v2, v4, v5, v6, v7, v13, v17, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v47, v48, v51;
    struct s_141432d60_32 *v3, *v18, *v26, *v75;
    uint64_t v8, v10, v11, v12, v14, v21, v37, v38, v39, v42, v45, v46, v49, v50, v55, v57, v58, v60,
        v61, v63, v64, v66, v71, v73, v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v88, v89;
    void *v9, *v15, *v16, *v40, *v41, *v44, *v52, *v56, *v59, *v62, *v65, *v68, *v69, *v72, *v76, *v86,
        *v90, *v91;
    int32_t v19, v43, v54, v70, v87;
    uint32_t v20, v53, v67;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint16_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[8];
    uint8_t local_70[2];
    uint8_t local_6e;

    if (this->f0x38_8 == 0) {
        this->f0x38_8 = (uint8_t)sub_1414303c0((void *)this + 64);
    }
    local_168 = 0;
    this->f0xb8_32 = 0xfffffffc;
    this->f0xbc_32 = 0xfffffffd;
    this->f0xc0_64 = 0xfffffffffffffffe;
    *(uint128_u *)local_198 = 0;
    local_164 = 0;
    *(uint128_u *)local_188 = 0;
    local_160 = 0;
    local_178 = 0;
    sub_141437140(this, local_198);
    v1 = this->f0x38_8;
    local_148 = 0;
    local_138 = 0;
    *(uint128_u *)local_128 = 0;
    local_118 = 0;
    local_108 = 0;
    *(uint128_u *)local_f8 = 0;
    local_e8 = 0;
    local_d8 = 0;
    local_c8 = 0;
    local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint16_u *)local_70 = 0;
    local_6e = 0;
    if (v1 == 0) {
        if (this->f0x48_64 >= 2) {
            v2 = (this->f0x24_f32 + this->f0x20_f32) * 0.5f;
            if (this->f0xc_32 == 1) {
                v3 = *(ptr_u *)this->f0x60_64;
                v4 = v3->f0x0_f32;
                v5 = v3->f0x8_f32;
                v3->f0x0_f32 = v4 - (v3->f0xc_f32 - v4) * v2 / v5;
                v6 = v3->f0x4_f32;
                v7 = v6 - (v3->f0x10_f32 - v6) * v2 / v5;
                v3->f0x8_f32 = v5 + v2;
                v3->f0x4_f32 = v7;
            }
            if (this->f0x10_32 == 1) {
                v8 = this->f0x48_64;
                v9 = (void *)this->f0x60_64;
                v10 = v8 - 2;
                v11 = v8 - 1;
                v12 = *(uint64_u *)(v9 + (v11 >> 4 << 3)) + (uint64_t)((uint32_t)v11 & 0xf) * 12;
                v13 = *(float_u *)v12;
                v14 = *(uint64_u *)(v9 + (v10 >> 4 << 3)) + (uint64_t)((uint32_t)v10 & 0xf) * 12;
                v15 = (void *)(v14 + 8);
                v16 = (void *)(v12 + 4);
                v17 = *(float_u *)v16;
                *(float_u *)v12 = (v13 - *(float_u *)v14) * v2 / *(float_u *)v15 + v13;
                *(float_u *)v16 = (v17 - *(float_u *)(v14 + 4)) * v2 / *(float_u *)v15 + v17;
                *(float_u *)v15 = v2 + *(float_u *)v15;
            }
            v18 = *(ptr_u *)this->f0x60_64;
            v19 = this->f0xc_32;
            v20 = v18->f0x8_32;
            if (v19 >= 0) {
                if (v19 < 2) {
                    sub_141434c90(this, v18, (void *)v18 + 12, v20, local_198, 0);
                } else if (v19 == 2) {
                    sub_1414361f0(this, v18, (void *)v18 + 12, v20, local_198, 0);
                }
            }
            v21 = this->f0x48_64;
            if (v21 >= 3) {
                v22 = *(float_u *)local_198;
                v23 = *(float_u *)&local_198[4];
                v24 = *(float_u *)local_188;
                v25 = *(float_u *)&local_198[12];
                v26 = *(ptr_u *)this->f0x60_64;
                v27 = v26->f0x0_f32;
                v28 = v26->f0x4_f32;
                v29 = v27 - v26->f0xc_f32;
                v30 = v26->f0x10_f32 - v28;
                *(float_u *)local_98 = v25;
                *(float_u *)&local_98[4] = v24;
                local_6e = 0;
                v31 = v29 / v26->f0x8_f32;
                *(uint8_t *)local_70 = 0;
                *(uint16_u *)&local_78[4] = 0;
                v32 = v30 / v26->f0x8_f32;
                *(float_u *)&local_128[4] = v22 * v31;
                v33 = v25 * v32;
                *(float_u *)local_128 = v22 * v32;
                *(float_u *)&local_f8[4] = v23 * v31;
                v34 = v24 * v31;
                *(float_u *)local_f8 = v23 * v32;
                v35 = v25 * v31;
                v36 = v24 * v32;
                *(float_u *)&local_128[8] = v33;
                *(float_u *)&local_128[12] = v35;
                *(float_u *)&local_f8[8] = v36;
                *(float_u *)&local_f8[12] = v34;
                *(float_u *)local_a8 = v27 - v33;
                *(float_u *)&local_a8[12] = v28 + v34;
                *(float_u *)&local_a8[4] = v28 - v35;
                *(float_u *)&local_a8[8] = v27 + v36;
                sub_1414353f0(this, v26, (void *)v26 + 12, (void *)v26 + 24, local_198, &local_148);
                v37 = v21 - 2;
                if (v37 < 2) {
                    v38 = 1;
                } else {
                    v38 = 1;
                    v39 = 2;
                    do {
                        v40 = (void *)this->f0x60_64;
                        v41 = (void *)(*(uint64_u *)(v40 + (v38 >> 4 << 3)) + (uint64_t)((uint32_t)v38 & 0xf) * 12);
                        v42 = v39 + 1;
                        sub_1414353f0(this, v41, *(uint64_u *)(v40 + (v39 >> 4 << 3)) + (uint64_t)((uint32_t)v39 & 0xf) * 12, *(uint64_u *)(v40 + (v42 >> 4 << 3)) + (uint64_t)((uint32_t)v42 & 0xf) * 12, local_198, &local_148);
                        v43 = this->f0x8_32;
                        if (v43 < 0) goto continue_1414334fd;
                        if (v43 < 2) {
                            sub_141435d00(this, v41, local_198, &local_148, v43);
                        } else if (v43 == 2) {
                            sub_1414368d0(this, v41, local_198, &local_148);
                        } else if (v43 == 3) {
                            sub_1414341e0(this, v41, local_198, &local_148, v43);
                        }
                    continue_1414334fd:
                        v38 = v38 + 1;
                        v39 = v42;
                    } while (v38 < v37);
                }
                v44 = (void *)this->f0x60_64;
                v45 = v21 - 1;
                v46 = *(uint64_u *)(v44 + (v45 >> 4 << 3)) + (uint64_t)((uint32_t)v45 & 0xf) * 12;
                v47 = *(float_u *)v46;
                v48 = *(float_u *)(v46 + 4);
                v49 = v38 + 1;
                v50 = *(uint64_u *)(v44 + (v37 >> 4 << 3)) + (uint64_t)((uint32_t)v37 & 0xf) * 12;
                v51 = v48 + v48 - *(float_u *)(v50 + 4);
                v52 = (void *)(*(uint64_u *)(v44 + (v38 >> 4 << 3)) + (uint64_t)((uint32_t)v38 & 0xf) * 12);
                local_158 = as_u32(v47 + v47 - *(float_u *)v50);
                v53 = *(uint32_u *)(v50 + 8);
                local_154 = as_u32(v51);
                local_150 = v53;
                sub_1414353f0(this, v52, *(uint64_u *)(v44 + (v49 >> 4 << 3)) + (uint64_t)((uint32_t)v49 & 0xf) * 12, &local_158, local_198, &local_148);
                v54 = this->f0x8_32;
                if (v54 >= 0) {
                    if (v54 < 2) {
                        sub_141435d00(this, v52, local_198, &local_148, v54);
                    } else if (v54 == 2) {
                        sub_1414368d0(this, v52, local_198, &local_148);
                    } else if (v54 == 3) {
                        sub_1414341e0(this, v52, local_198, &local_148, v54);
                    }
                }
            }
            v55 = this->f0x48_64;
            v56 = (void *)this->f0x60_64;
            v57 = v55 - 2;
            v58 = v55 - 1;
            v59 = v56 + (v57 >> 4 << 3);
            v60 = (uint64_t)((uint32_t)v57 & 0xf) * 12;
            sub_141435100(this, *(uint64_u *)v59 + v60, *(uint64_u *)(v56 + (v58 >> 4 << 3)) + (uint64_t)((uint32_t)v58 & 0xf) * 12, *(uint32_u *)(*(uint64_u *)v59 + v60 + 8), local_198);
            v61 = this->f0x48_64;
            v62 = (void *)this->f0x60_64;
            v63 = v61 - 2;
            v64 = v61 - 1;
            v65 = v62 + (v63 >> 4 << 3);
            v66 = (uint64_t)((uint32_t)v63 & 0xf) * 12;
            v67 = *(uint32_u *)(*(uint64_u *)v65 + v66 + 8);
            v68 = (void *)(*(uint64_u *)v65 + v66);
            v69 = (void *)(*(uint64_u *)(v62 + (v64 >> 4 << 3)) + (uint64_t)((uint32_t)v64 & 0xf) * 12);
            v70 = this->f0x10_32;
            if (v70 >= 0) {
                if (v70 < 2) {
                    sub_141434c90(this, v69, v68, v67, local_198, 1);
                } else if (v70 == 2) {
                    sub_1414361f0(this, v69, v68, v67, local_198, 1);
                }
            }
        }
    } else {
        v71 = this->f0x48_64;
        if (v71 >= 3) {
            v72 = (void *)this->f0x60_64;
            v73 = v71 - 2;
            v74 = v71 - 1;
            v75 = *(ptr_u *)v72;
            v76 = v72 + (v74 >> 4 << 3);
            v77 = (uint64_t)((uint32_t)v74 & 0xf) * 12;
            sub_1414353f0(this, *(uint64_u *)(v72 + (v73 >> 4 << 3)) + (uint64_t)((uint32_t)v73 & 0xf) * 12, *(uint64_u *)v76 + v77, v75, local_198, &local_148);
            sub_1414353f0(this, *(uint64_u *)v76 + v77, v75, (void *)v75 + 12, local_198, &local_148);
            v78 = this->f0x98_64;
            if (v71 != 0) {
                v79 = 1;
                for (;;) {
                    v80 = this->f0x48_64;
                    v81 = v79 + 1;
                    if (v81 < v80) {
                        v82 = v81;
                    } else {
                        v82 = v81 - v80;
                    }
                    v83 = this->f0x48_64;
                    if (v79 < v83) {
                        v84 = v79;
                    } else {
                        v84 = v79 - v83;
                    }
                    v85 = v79 - 1;
                    v86 = (void *)(*(uint64_u *)(this->f0x60_64 + (v85 >> 4 << 3)) + (uint64_t)((uint32_t)v85 & 0xf) * 12);
                    sub_1414353f0(this, v86, *(uint64_u *)(this->f0x60_64 + (v84 >> 4 << 3)) + (uint64_t)((uint32_t)v84 & 0xf) * 12, *(uint64_u *)(this->f0x60_64 + (v82 >> 4 << 3)) + (uint64_t)((uint32_t)v82 & 0xf) * 12, local_198, &local_148);
                    v87 = this->f0x8_32;
                    if (v87 < 0) goto continue_b17;
                    if (v87 < 2) {
                        sub_141435d00(this, v86, local_198, &local_148, v87);
                    } else if (v87 == 2) {
                        sub_1414368d0(this, v86, local_198, &local_148);
                    } else if (v87 == 3) {
                        sub_1414341e0(this, v86, local_198, &local_148, v87);
                    }
                continue_b17:
                    if (v79 < this->f0x48_64) {
                        v79 = v81;
                    } else {
                        break;
                    }
                }
            }
            v88 = v78;
            while (v88 < this->f0x98_64) {
                v89 = *(uint64_u *)(this->f0xb0_64 + (v88 >> 4 << 3)) + (uint64_t)((uint32_t)v88 & 0xf) * 12;
                if (*(uint32_u *)v89 == -4) {
                    *(uint32_u *)v89 = this->f0xb8_32;
                }
                if (*(uint32_u *)v89 == -3) {
                    *(uint32_u *)v89 = this->f0xbc_32;
                }
                if (*(uint32_u *)v89 == -2) {
                    *(uint32_u *)v89 = this->f0xc0_32;
                }
                if (*(uint32_u *)v89 == -1) {
                    *(uint32_u *)v89 = this->f0xc4_32;
                }
                v90 = (void *)(v89 + 4);
                if (*(uint32_u *)v90 == -4) {
                    *(uint32_u *)v90 = this->f0xb8_32;
                }
                if (*(uint32_u *)v90 == -3) {
                    *(uint32_u *)v90 = this->f0xbc_32;
                }
                if (*(uint32_u *)v90 == -2) {
                    *(uint32_u *)v90 = this->f0xc0_32;
                }
                if (*(uint32_u *)v90 == -1) {
                    *(uint32_u *)v90 = this->f0xc4_32;
                }
                v91 = (void *)(v89 + 8);
                if (*(uint32_u *)v91 == -4) {
                    *(uint32_u *)v91 = this->f0xb8_32;
                }
                if (*(uint32_u *)v91 == -3) {
                    *(uint32_u *)v91 = this->f0xbc_32;
                }
                if (*(uint32_u *)v91 == -2) {
                    *(uint32_u *)v91 = this->f0xc0_32;
                }
                if (*(uint32_u *)v91 == -1) {
                    *(uint32_u *)v91 = this->f0xc4_32;
                }
                v88 = v88 + 1;
                if (v88 - v78 >= 6) break;
            }
        }
    }
    class_141f1fa10__vf2((struct class_141f1fa10 *)((uint64_t)this + 64));
    this->f0x38_8 = 0;
    return;
}
