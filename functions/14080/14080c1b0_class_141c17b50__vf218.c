/* class_141c17b50::vf218 @ 0x14080c1b0
 * name: class_141c17b50::vf218 (vtable); C name class_141c17b50__vf218
 * 2118 bytes, 44 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080c2da sub_14073d160
 *   0x14080c374 sub_14073d160
 *   0x14080c417 sub_14073d160
 *   0x14080c4b1 sub_14073d160
 *   0x14080c54f sub_14073d160
 *   0x14080c5e9 sub_14073d160
 *   0x14080c67d sub_14072fcb0
 *   0x14080c7d3 sub_14072fcb0
 *   0x14080c821 sub_14072fcb0
 *   0x14080c91d sub_14072fcb0
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c17b50 (slot 218, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 218 of 0x141c17b50 vtable_141c17b50 [code]
 * interface:
 *   signature: f32@xmm0 class_141c17b50__vf218(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c17b50; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x340_64, f0x388_32, f0x38c_32 */

struct s_14080c1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080c1b0_32) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

// 0x14080c1b0 class_141c17b50__vf218 (2118 bytes)
// likely: the result (heuristic)
float class_141c17b50__vf218(struct class_141c17b50 *this)
{
    struct s_14080c1b0_32 *v1, *v3, *v8, *v14, *v21, *v26, *v32, *v50, *v54, *v55, *v69;
    uint32_t v2, v57, v70, v73;
    struct s_140737860_0 *v4;
    float v5, v6, v9, v11, v12, v15, v17, v18, v19, v23, v24, v27, v29, v30, v33, v35, v36, v38, v39,
        v40, v41, v42, v43, v44, v46, v47, v48, v49, v51, v52, v53, v58, v59, v60, v61, v62, v64, v65,
        v66, v67, v68, v71, v72, v74, v75, v76, v78, v79, v80, v81, v82;
    uint64_t v7, v13, v20, v25, v31, v37, v45, v63, v77;
    struct s_140737860_0 *v10;
    struct s_140737860_0 *v16;
    struct s_140737860_0 *v22;
    struct s_140737860_0 *v28;
    struct s_140737860_0 *v34;
    struct s_140738050_0 *v56;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_fc[8];
    uint32_t local_f4;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;

    *(uint32_u *)(this->f0x340_64 + 600) = this->f0x38c_32;
    v1 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v2 = this->f0x388_32;
    *(uint64_u *)local_108 = 0;
    v1->f0x25c_32 = v2;
    v3 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v4 = *(ptr_u *)&g_1424ffc98;
    *(uint128_u *)local_e8 = 0;
    local_b8 = 0;
    v5 = this->f0x90_f32 - 0.0f;
    local_d8 = 0;
    local_c8 = 0;
    local_c0 = 0x3f800000;
    local_bc = 0xffffffff;
    local_a8 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0xffffffff;
    local_84 = 0;
    local_100 = 0;
    v6 = v3->f0x258_f32;
    *(float_u *)local_fc = v5;
    *(float_u *)&local_fc[4] = this->f0x94_f32 - 0.0f;
    local_f4 = as_u32(this->f0x98_f32 - v6);
    sub_14073d160(v4, local_e8, this, local_fc, (void *)this + 144, 8326, local_108, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v7 = this->f0x340_64 + 600;
        *(float_u *)v7 = as_f32(local_c0) * *(float_u *)v7;
    }
    v8 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v9 = this->f0x90_f32 + 0.0f;
    v10 = *(ptr_u *)&g_1424ffc98;
    v11 = this->f0x94_f32 + 0.0f;
    *(uint64_u *)local_fc = 0;
    local_f4 = 0;
    v12 = v8->f0x258_f32 + this->f0x98_f32;
    *(float_u *)local_108 = v9;
    *(float_u *)&local_108[4] = v11;
    local_100 = as_u32(v12);
    sub_14073d160(v10, local_e8, this, local_108, (void *)this + 144, 8326, local_fc, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v13 = this->f0x340_64 + 600;
        *(float_u *)v13 = as_f32(local_c0) * *(float_u *)v13;
    }
    v14 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v15 = this->f0x90_f32;
    v16 = *(ptr_u *)&g_1424ffc98;
    v17 = this->f0x94_f32 - 0.0f;
    v18 = v14->f0x258_f32;
    *(uint64_u *)local_fc = 0;
    local_f4 = 0;
    v19 = v15 - v14->f0x25c_f32;
    *(float_u *)&local_108[4] = v17;
    *(float_u *)local_108 = v19;
    local_100 = as_u32(this->f0x98_f32 - 0.0f);
    sub_14073d160(v16, local_e8, this, local_108, (void *)this + 144, 8326, local_fc, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v20 = this->f0x340_64 + 604;
        *(float_u *)v20 = as_f32(local_c0) * *(float_u *)v20;
    }
    v21 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v22 = *(ptr_u *)&g_1424ffc98;
    v23 = this->f0x94_f32 + 0.0f;
    *(uint64_u *)local_fc = 0;
    local_f4 = 0;
    v24 = v21->f0x25c_f32 + this->f0x90_f32;
    *(float_u *)&local_108[4] = v23;
    *(float_u *)local_108 = v24;
    local_100 = as_u32(this->f0x98_f32 + 0.0f);
    sub_14073d160(v22, local_e8, this, local_108, (void *)this + 144, 8326, local_fc, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v25 = this->f0x340_64 + 604;
        *(float_u *)v25 = as_f32(local_c0) * *(float_u *)v25;
    }
    v26 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v27 = this->f0x90_f32 - 0.0f;
    v28 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_fc = 0;
    local_f4 = 0;
    v29 = v26->f0x25c_f32;
    *(float_u *)local_108 = v27;
    v30 = this->f0x98_f32 - 0.0f;
    *(float_u *)&local_108[4] = this->f0x94_f32 - v29;
    local_100 = as_u32(v30);
    sub_14073d160(v28, local_e8, this, local_108, (void *)this + 144, 8326, local_fc, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v31 = this->f0x340_64 + 604;
        *(float_u *)v31 = as_f32(local_c0) * *(float_u *)v31;
    }
    v32 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v33 = this->f0x90_f32 + 0.0f;
    v34 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_fc = 0;
    local_f4 = 0;
    v35 = v32->f0x25c_f32 + this->f0x94_f32;
    *(float_u *)local_108 = v33;
    v36 = this->f0x98_f32 + 0.0f;
    *(float_u *)&local_108[4] = v35;
    local_100 = as_u32(v36);
    sub_14073d160(v34, local_e8, this, local_108, (void *)this + 144, 8326, local_fc, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v37 = this->f0x340_64 + 604;
        *(float_u *)v37 = as_f32(local_c0) * *(float_u *)v37;
    }
    v38 = *(float_u *)(this->f0x340_64 + 604);
    *(float_u *)local_118 = v38;
    v39 = v38 * 0.5f;
    *(float_u *)&local_118[4] = v38;
    local_110 = as_u32(v38);
    if (!(v39 > 2.0f)) {
        v40 = v39;
        v41 = v39;
    } else {
        v42 = v39;
        v43 = v39;
        v44 = v39;
        do {
            v45 = sub_14072fcb0(*(uint64_u *)&g_1424ffc98, local_e8, (void *)this + 144, local_118, 0, 0);
            v46 = *(float_u *)local_118;
            if ((uint32_t)v45 == 0) {
                if (v46 >= *(float_u *)(this->f0x340_64 + 604)) {
                    v42 = 0.0f;
                    v47 = v46;
                    goto continue_b20;
                }
                v48 = as_f32(local_110) + v44;
                v49 = *(float_u *)&local_118[4] + v43;
                v47 = v46 + v42;
            } else {
                v48 = as_f32(local_110) - v44;
                v49 = *(float_u *)&local_118[4] - v43;
                v47 = v46 - v42;
            }
            local_110 = as_u32(v48);
            *(float_u *)&local_118[4] = v49;
            *(float_u *)local_118 = v47;
        continue_b20:
            v39 = v42 * 0.5f;
            v40 = v43 * 0.5f;
            v41 = v44 * 0.5f;
            v42 = v39;
            v43 = v40;
            v44 = v41;
        } while (v42 > 2.0f);
        v38 = v47;
    }
    v50 = (struct s_14080c1b0_32 *)this->f0x340_64;
    v51 = v38 - v39 - 2.0f;
    v52 = *(float_u *)&local_118[4] - v40 - 2.0f;
    v53 = as_f32(local_110) - v41 - 2.0f;
    *(float_u *)&local_118[4] = v52;
    local_110 = as_u32(v53);
    *(float_u *)local_118 = v51;
    if (!(2.0f > v51)) {
        v50->f0x25c_f32 = v51;
        v54 = (struct s_14080c1b0_32 *)this->f0x340_64;
        v54->f0x258_32 = v54->f0x25c_32;
        v55 = (struct s_14080c1b0_32 *)this->f0x340_64;
        v56 = *(ptr_u *)&g_1424ffc98;
        v57 = v55->f0x25c_32;
        v58 = v55->f0x258_f32 + 4.0f;
        *(uint32_u *)local_118 = v57;
        *(uint32_u *)&local_118[4] = v57;
        local_110 = as_u32(v58);
        if ((uint32_t)sub_14072fcb0(v56, local_e8, (void *)this + 144, local_118, 0, 0) == 0) {
            v59 = v18 * 0.5f;
            local_110 = as_u32(v18);
            if (v59 > 2.0f) {
                v60 = v59;
                v61 = 0.0f;
                v62 = 0.0f;
                do {
                    v63 = sub_14072fcb0(*(uint64_u *)&g_1424ffc98, local_e8, (void *)this + 144, local_118, 0, 0);
                    v64 = as_f32(local_110);
                    if ((uint32_t)v63 == 0) {
                        if (v64 >= v18) {
                            v60 = 0.0f;
                            v65 = v64;
                            goto continue_b31;
                        }
                        v65 = v64 + v60;
                        v66 = *(float_u *)&local_118[4] + v62;
                        v67 = *(float_u *)local_118 + v61;
                    } else {
                        v65 = v64 - v60;
                        v66 = *(float_u *)&local_118[4] - v62;
                        v67 = *(float_u *)local_118 - v61;
                    }
                    local_110 = as_u32(v65);
                    *(float_u *)&local_118[4] = v66;
                    *(float_u *)local_118 = v67;
                continue_b31:
                    v68 = v60 * 0.5f;
                    v60 = v68;
                    v61 = v61 * 0.5f;
                    v62 = v62 * 0.5f;
                } while (v60 > 2.0f);
                v18 = v65;
            }
            *(float_u *)(this->f0x340_64 + 600) = v18;
        }
        v69 = (struct s_14080c1b0_32 *)this->f0x340_64;
        v70 = v69->f0x258_32;
        local_110 = v70;
        v71 = v69->f0x25c_f32 * 4.0f;
        *(float_u *)local_118 = v71;
        v72 = v71 * 0.5f;
        *(float_u *)&local_118[4] = v71;
        if (!(v72 > 2.0f)) {
            v73 = v70;
            *(float_u *)(this->f0x340_64 + 604) = v71;
            return as_f32(v73);
        }
        v74 = v72;
        v75 = v72;
        v76 = 0.0f;
        do {
            v77 = sub_14072fcb0(*(uint64_u *)&g_1424ffc98, local_e8, (void *)this + 144, local_118, 0, 0);
            v78 = *(float_u *)local_118;
            if ((uint32_t)v77 == 0) {
                v79 = *(float_u *)(this->f0x340_64 + 604) * 6.0f;
                if (v78 >= v79) {
                    v74 = 0.0f;
                    v73 = as_u32(v79);
                    v80 = v78;
                    goto continue_b41;
                }
                v81 = as_f32(local_110) + v76;
                v73 = as_u32(*(float_u *)&local_118[4] + v75);
                v80 = v78 + v74;
            } else {
                v81 = as_f32(local_110) - v76;
                v73 = as_u32(*(float_u *)&local_118[4] - v75);
                v80 = v78 - v74;
            }
            local_110 = as_u32(v81);
            *(uint32_u *)&local_118[4] = v73;
            *(float_u *)local_118 = v80;
        continue_b41:
            v82 = v74 * 0.5f;
            v74 = v82;
            v75 = v75 * 0.5f;
            v76 = v76 * 0.5f;
        } while (v74 > 2.0f);
        v71 = v80;
        *(float_u *)(this->f0x340_64 + 604) = v71;
    } else {
        v50->f0x25c_32 = 0x40000000;
        *(uint32_u *)(this->f0x340_64 + 600) = 0x40000000;
        v73 = as_u32(v52);
    }
    return as_f32(v73);
}
