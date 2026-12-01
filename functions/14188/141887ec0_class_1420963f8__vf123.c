/* class_1420963f8::vf123 @ 0x141887ec0
 * name: class_1420963f8::vf123 (vtable); C name class_1420963f8__vf123
 * 2296 bytes, 26 blocks, 456 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141887f43 sub_1417bd820
 *   0x141887f51 class_1420931d0::vf123
 *   0x141888177 sub_14180a360
 *   0x141888190 sub_14177ace0
 *   0x141888363 sub_14180a360
 *   0x14188854f sub_14180a360
 *   0x141888721 sub_14180a360
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac3c g_14255ac3c read 4
 *   0x14255ac48 g_14255ac48 read 4
 *   0x14255ac4c g_14255ac4c read 4
 * class: class_1420963f8 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: void class_1420963f8__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1d8_64 */

struct s_141887ec0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887ec0_32) == 48, "");

struct s_141887ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[12];
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887ec0_33) == 296, "");

// 0x141887ec0 class_1420963f8__vf123 (2296 bytes)
// likely: that there is no result (heuristic)
void class_1420963f8__vf123(struct class_1420963f8 *this, void *a2)
{
    struct s_141887ec0_32 *v1;
    float v2, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v37, v38, v39, v48, v49, v50, v51, v52, v54, v56, v58, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_141887ec0_33 *v3, *v82;
    uint32_t v6, v30, v42, v45, v83;
    uint64_t v7, v9, v19, v31, v32, v34, v40, v46, v53, v55, v75, v84, v86, v96;
    void *v8, *v33, *v36, *v41, *v43, *v44, *v47, *v57, *v65, *v85;
    uint16_t v35;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if ((this->f0x1a8_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_141887ec0_32 *)sub_1417bd820(this);
    class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
    v2 = *(float_u *)&g_14255abc4;
    v3 = (struct s_141887ec0_33 *)this->f0x1d8_64;
    v4 = v2 * *(float_u *)&g_14255ac48;
    v5 = *(float_u *)&g_14255ac4c * v2;
    shadow_3 = as_u32(v4);
    local_13c = as_u32(v5);
    if ((uint64_t)v3 == 0xffffffffffffff18) {
        if (f32_lessgreater(v4, 0.0f)) {
            v6 = v3->f0xfc_32;
            v7 = v3->f0x108_64;
            if (v6 != 0) {
                v8 = (void *)(v7 + 8);
                v9 = v6;
                do {
                    v10 = v1->f0x4_f32;
                    v11 = v1->f0x0_f32;
                    v12 = v1->f0x8_f32;
                    v13 = v1->f0x10_f32;
                    v14 = v1->f0xc_f32;
                    v15 = v1->f0x14_f32;
                    v16 = v1->f0x1c_f32;
                    v17 = v1->f0x18_f32;
                    v18 = v1->f0x20_f32;
                    v19 = *(uint64_u *)(this->f0x1d8_64 + 256) + (0xfffffffffffffff8 - v7) + (uint64_t)v8;
                    v20 = *(float_u *)v19;
                    v21 = *(float_u *)(v19 + 4);
                    v22 = *(float_u *)(v19 + 8);
                    v23 = *(float_u *)(v8 - 8);
                    v24 = *(float_u *)v8;
                    v25 = v20 * v11 + v21 * v10 + v22 * v12 + v1->f0x24_f32;
                    v26 = as_f32(shadow_3);
                    v27 = v21 * v16 + v20 * v17 + v22 * v18 + v1->f0x2c_f32;
                    v28 = *(float_u *)(v8 - 4);
                    v29 = v21 * v13 + v20 * v14 + v22 * v15 + v1->f0x28_f32;
                    local_160 = as_u32(v25);
                    local_15c = as_u32(v29);
                    local_158 = as_u32(v27);
                    local_150 = as_u32(v25 + (v11 * v23 + v10 * v28 + v12 * v24) * v26);
                    local_14c = as_u32(v29 + (v14 * v23 + v13 * v28 + v15 * v24) * v26);
                    local_148 = as_u32(v27 + (v17 * v23 + v16 * v28 + v18 * v24) * v26);
                    sub_14180a360(a2, &local_160, &local_150, 0x2266aa);
                    v8 = v8 + 12;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
        }
    } else {
        v30 = v3->f0x11c_32;
        if (v30 != 0) {
            local_138 = 0;
            local_130 = v30;
            v31 = 0;
            v32 = v30;
            do {
                v33 = (void *)v3->f0x120_64;
                local_140 = 0;
                shadow_2 = 0;
                local_168 = 0;
                v34 = v31 + (uint64_t)v33;
                v35 = *(uint16_u *)v34;
                v36 = *(ptr_u *)(v34 + 4);
                local_f8 = (uint64_t)v36;
                if (v35 == 0) {
                    v37 = 0.0f;
                    v38 = 0.0f;
                    v39 = 0.0f;
                    v40 = v32;
                } else {
                    v41 = (void *)shadow_1;
                    v42 = 0;
                    v43 = v36;
                    do {
                        v44 = (void *)v3->f0x100_64;
                        v45 = v42 + 1;
                        v46 = (uint64_t)*(uint8_t *)v36 * 12;
                        v47 = v44 + v46;
                        v48 = *(float_u *)v47;
                        v49 = *(float_u *)(v47 + 4);
                        v50 = *(float_u *)(v47 + 8);
                        v51 = v49 * v1->f0x10_f32 + v48 * v1->f0xc_f32;
                        v52 = v50 * v1->f0x14_f32;
                        v53 = v45 % v35;
                        v54 = v49 * v1->f0x1c_f32 + v48 * v1->f0x18_f32 + v50 * v1->f0x20_f32;
                        local_118 = as_u32(v49 * v1->f0x4_f32 + v48 * v1->f0x0_f32 + v50 * v1->f0x8_f32 + v1->f0x24_f32);
                        v55 = *(uint8_t *)(v43 + v53);
                        v56 = v51 + v52 + v1->f0x28_f32;
                        local_110 = as_u32(v54 + v1->f0x2c_f32);
                        local_114 = as_u32(v56);
                        v57 = v44 + v55 * 12;
                        v58 = *(float_u *)v57;
                        v59 = *(float_u *)(v57 + 4);
                        v60 = *(float_u *)(v57 + 8);
                        v61 = *(float_u *)&g_14255ac3c;
                        v62 = v59 * v1->f0x10_f32 + v58 * v1->f0xc_f32 + v60 * v1->f0x14_f32;
                        v63 = v59 * v1->f0x1c_f32 + v58 * v1->f0x18_f32 + v60 * v1->f0x20_f32;
                        local_128 = as_u32(v58 * v1->f0x0_f32 + v59 * v1->f0x4_f32 + v60 * v1->f0x8_f32 + v1->f0x24_f32);
                        v64 = v63 + v1->f0x2c_f32;
                        local_124 = as_u32(v62 + v1->f0x28_f32);
                        local_120 = as_u32(v64);
                        if (f32_lessgreater(v61, 0.0f)) {
                            sub_14180a360(v41, &local_118, &local_128, 0xff8040);
                        }
                        sub_14177ace0(v3->f0x100_64 + v46, &local_108, 1.0f);
                        v43 = (void *)local_f8;
                        v37 = as_f32(local_140) + as_f32(local_108);
                        v38 = as_f32(shadow_2) + as_f32(local_104);
                        v39 = as_f32(local_168) + as_f32(local_100);
                        local_140 = as_u32(v37);
                        shadow_2 = as_u32(v38);
                        local_168 = as_u32(v39);
                        v36 = v36 + 1;
                        v42 = v45;
                    } while (v42 < v35);
                    v5 = as_f32(local_13c);
                    a2 = (void *)shadow_1;
                    v31 = local_138;
                    v40 = local_130;
                }
                if (f32_lessgreater(v5, 0.0f)) {
                    v65 = (void *)v3->f0x120_64;
                    v5 = as_f32(local_13c);
                    v66 = 1.0f / (float)(int64_t)(uint64_t)v35;
                    v67 = v37 * v66;
                    v68 = v38 * v66;
                    v69 = v39 * v66;
                    v70 = v67 * v1->f0x0_f32 + v68 * v1->f0x4_f32 + v69 * v1->f0x8_f32 + v1->f0x24_f32;
                    v71 = v68 * v1->f0x1c_f32 + v67 * v1->f0x18_f32 + v69 * v1->f0x20_f32;
                    v72 = v68 * v1->f0x10_f32 + v67 * v1->f0xc_f32 + v69 * v1->f0x14_f32;
                    local_150 = as_u32(v70);
                    v73 = v71 + v1->f0x2c_f32;
                    local_168 = as_u32(v70);
                    v74 = v72 + v1->f0x28_f32;
                    local_148 = as_u32(v73);
                    shadow_2 = as_u32(v73);
                    local_14c = as_u32(v74);
                    v75 = v31 + (uint64_t)v65;
                    v76 = *(float_u *)(v75 + 24);
                    v77 = *(float_u *)(v75 + 20);
                    v78 = *(float_u *)(v75 + 28);
                    v79 = (v76 * v1->f0x1c_f32 + v77 * v1->f0x18_f32 + v78 * v1->f0x20_f32) * v5;
                    v80 = (v76 * v1->f0x10_f32 + v77 * v1->f0xc_f32 + v78 * v1->f0x14_f32) * v5 + v74;
                    local_160 = as_u32((v77 * v1->f0x0_f32 + v76 * v1->f0x4_f32 + v78 * v1->f0x8_f32) * v5 + as_f32(local_168));
                    v81 = v79 + as_f32(shadow_2);
                    local_15c = as_u32(v80);
                    local_158 = as_u32(v81);
                    sub_14180a360(a2, &local_150, &local_160, 0x4080ff);
                }
                v31 = v31 + 44;
                v32 = v40 - 1;
                local_138 = v31;
                local_130 = v32;
            } while (v40 != 1);
            v4 = as_f32(shadow_3);
            this = (struct class_1420963f8 *)shadow_0;
        }
        if (!f32_lessgreater(v4, 0.0f)) {
            return;
        }
        v82 = (struct s_141887ec0_33 *)this->f0x1d8_64;
        v83 = v82->f0xfc_32;
        v84 = v82->f0x108_64;
        if (v83 != 0) {
            v85 = (void *)(v84 + 8);
            v86 = v83;
            do {
                v87 = v1->f0x4_f32;
                v88 = v1->f0x0_f32;
                v89 = v1->f0x8_f32;
                v90 = v1->f0x10_f32;
                v91 = v1->f0xc_f32;
                v92 = v1->f0x14_f32;
                v93 = v1->f0x1c_f32;
                v94 = v1->f0x18_f32;
                v95 = v1->f0x20_f32;
                v96 = *(uint64_u *)(this->f0x1d8_64 + 256) + (0xfffffffffffffff8 - v84) + (uint64_t)v85;
                v97 = *(float_u *)v96;
                v98 = *(float_u *)(v96 + 4);
                v99 = *(float_u *)(v96 + 8);
                v100 = *(float_u *)(v85 - 8);
                v101 = *(float_u *)v85;
                v102 = v97 * v88 + v98 * v87 + v99 * v89 + v1->f0x24_f32;
                v103 = as_f32(shadow_3);
                v104 = v98 * v93 + v97 * v94 + v99 * v95 + v1->f0x2c_f32;
                v105 = *(float_u *)(v85 - 4);
                v106 = v98 * v90 + v97 * v91 + v99 * v92 + v1->f0x28_f32;
                local_160 = as_u32(v102);
                local_15c = as_u32(v106);
                local_158 = as_u32(v104);
                local_150 = as_u32(v102 + (v88 * v100 + v87 * v105 + v89 * v101) * v103);
                local_14c = as_u32(v106 + (v91 * v100 + v90 * v105 + v92 * v101) * v103);
                local_148 = as_u32(v104 + (v94 * v100 + v93 * v105 + v95 * v101) * v103);
                sub_14180a360(a2, &local_160, &local_150, 0xffffffff);
                v85 = v85 + 12;
                v86 = v86 - 1;
            } while (v86 != 0);
        }
    }
    return;
}
