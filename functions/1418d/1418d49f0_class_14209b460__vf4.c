/* class_14209b460::vf4 @ 0x1418d49f0
 * name: class_14209b460::vf4 (vtable); C name class_14209b460__vf4
 * 2236 bytes, 6 blocks, 456 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d4aea sub_1409c4cc0
 *   0x1418d4af5 (indirect)
 *   0x1418d4b08 (indirect)
 *   0x1418d4b15 (indirect)
 *   0x1418d4bc5 sub_1409c4cc0
 *   0x1418d4c05 sub_1418d7250
 *   0x1418d4d08 sub_14180a360
 *   0x1418d4da9 sub_14180a360
 *   0x1418d4e51 sub_14180a360
 *   0x1418d4eef sub_14180a360
 *   0x1418d4fcc sub_14180ae20
 *   0x1418d505b sub_14180ae20
 *   0x1418d50f6 sub_14180ae20
 *   0x1418d5188 sub_14180ae20
 *   0x1418d520e sub_14180ae20
 *   0x1418d5256 sub_14180ae20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14209b460 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x14209b460 vtable_14209b460 [code]
 * interface:
 *   signature: void class_14209b460__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b460; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x94_32 */

struct s_14180ae20_0; /* likely: accessed elsewhere (types.h) */

struct s_1418d49f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d49f0_32) == 96, "");

// 0x1418d49f0 class_14209b460__vf4 (2236 bytes)
// likely: that there is no result (heuristic)
void class_14209b460__vf4(struct class_14209b460 *this, struct s_14180ae20_0 *a2)
{
    struct s_1418d49f0_32 *v1, *v11;
    uint128_t v2, v3, v29, v30, v40, v48, v49;
    float v4, v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47;
    void *v6, *v12;
    uint32_t v22, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint128_t local_170;
    uint128_t local_160;
    uint128_t local_150;
    uint128_t local_140;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = (struct s_1418d49f0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = *(uint128_u *)((void *)this + 24);
        v3 = *(uint128_u *)((void *)this + 40);
        local_130 = this->f0x38_32;
        local_160 = v2;
        local_170 = v3;
    } else {
        v4 = this->f0x40_f32;
        v5 = this->f0x3c_f32;
        v6 = (void *)this + 24;
        v7 = this->f0x44_f32;
        v8 = v5 * v1->f0x48_f32 + v4 * v1->f0x4c_f32 + v7 * v1->f0x50_f32;
        v9 = v5 * v1->f0x3c_f32 + v4 * v1->f0x40_f32 + v7 * v1->f0x44_f32;
        local_12c = as_u32(v4 * v1->f0x34_f32 + v5 * v1->f0x30_f32 + v7 * v1->f0x38_f32 + v1->f0x54_f32);
        v10 = v9 + v1->f0x58_f32;
        local_124 = as_u32(v8 + v1->f0x5c_f32);
        local_128 = as_u32(v10);
        sub_1409c4cc0(&local_150, (void *)v1 + 48, v6);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v6) /* likely */ != 0) {
            v11 = (struct s_1418d49f0_32 *)this->f0x48_64;
            v12 = (void *)VCALL(v11, 4)(v11) /* likely */;
            VCALL(v12, 9)(v12, &local_118) /* likely */;
            v13 = as_f32(local_12c);
            v14 = as_f32(local_128);
            v15 = as_f32(local_124);
            v16 = as_f32(local_108) * v14 + as_f32(local_10c) * v13 + as_f32(local_104) * v15;
            v17 = as_f32(local_fc) * v14 + as_f32(local_100) * v13;
            v18 = as_f32(local_f8) * v15;
            v19 = as_f32(local_ec);
            local_12c = as_u32(as_f32(local_f4) + (v14 * as_f32(local_114) + as_f32(local_118) * v13 + v15 * as_f32(local_110)));
            local_128 = as_u32(as_f32(local_f0) + v16);
            local_124 = as_u32(v19 + (v17 + v18));
            sub_1409c4cc0(&local_150, &local_118, &local_150);
        }
        v3 = local_140;
        v2 = local_150;
        local_170 = v3;
        local_160 = v2;
    }
    sub_1418d7250(this, &local_188);
    v20 = this->f0x94_f32;
    v21 = as_f32(local_17c);
    v22 = local_130;
    v23 = as_f32(local_178);
    v24 = as_f32(local_174);
    v25 = as_f32(local_188);
    v26 = as_f32(local_184);
    v27 = as_f32(local_180);
    v28 = as_f32((uint32_t)v2) * v20;
    *(uint64_u *)local_1b0 = 0;
    v29 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v30 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v31 = as_f32((uint32_t)v29) * v20;
    local_1b4 = 0;
    local_1b8 = v22;
    v32 = as_f32((uint32_t)v30) * v20;
    local_d8 = v29;
    local_1a0 = as_u32(v21 + v28);
    *(uint128_u *)local_b8 = v30;
    local_19c = as_u32(v23 + v31);
    local_198 = as_u32(v24 + v32);
    *(uint128_u *)local_1d8 = v2;
    *(uint128_u *)local_1c8 = v3;
    local_194 = as_u32(v25 + v28);
    local_190 = as_u32(v26 + v31);
    local_18c = as_u32(v27 + v32);
    sub_14180a360(a2, &local_194, &local_1a0, 0xff8000ff);
    v33 = this->f0x94_f32;
    v34 = as_f32((uint32_t)v2) * v33;
    v35 = as_f32((uint32_t)v29) * v33;
    v36 = as_f32((uint32_t)v30) * v33;
    local_194 = as_u32(v21 - v34);
    local_190 = as_u32(v23 - v35);
    local_18c = as_u32(v24 - v36);
    local_1a0 = as_u32(v25 - v34);
    local_198 = as_u32(v27 - v36);
    local_19c = as_u32(v26 - v35);
    sub_14180a360(a2, &local_1a0, &local_194, 0xff8000ff);
    v37 = this->f0x94_f32;
    v38 = as_f32((uint32_t)v_shuffle32x4(v3, local_170, 1, 1, 5, 5));
    v39 = v37 * v38;
    v40 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    v41 = as_f32(local_130);
    v42 = v37 * v41;
    v43 = v37 * as_f32((uint32_t)v40);
    local_c8 = v40;
    local_190 = as_u32(v39 + v23);
    local_18c = as_u32(v42 + v24);
    local_194 = as_u32(v43 + v21);
    local_19c = as_u32(v39 + v26);
    local_1a0 = as_u32(v43 + v25);
    local_198 = as_u32(v42 + v27);
    sub_14180a360(a2, &local_1a0, &local_194, 0xff8000ff);
    v44 = this->f0x94_f32;
    v45 = v44 * as_f32((uint32_t)v40);
    v46 = v44 * v38;
    v47 = v44 * v41;
    local_194 = as_u32(v21 - v45);
    local_190 = as_u32(v23 - v46);
    local_18c = as_u32(v24 - v47);
    local_1a0 = as_u32(v25 - v45);
    local_19c = as_u32(v26 - v46);
    local_198 = as_u32(v27 - v47);
    sub_14180a360(a2, &local_1a0, &local_194, 0xff8000ff);
    v48 = local_160;
    v49 = local_170;
    v50 = *(uint32_u *)local_b8;
    v51 = (uint32_t)local_d8 ^ 0x80000000;
    *(uint32_u *)local_1c8 = v51;
    v52 = v50 ^ 0x80000000;
    *(uint32_u *)&local_1c8[12] = v52;
    v53 = (uint32_t)v49 ^ 0x80000000;
    *(uint32_u *)&local_1d8[12] = v53;
    *(float_u *)&local_1c8[4] = v38;
    v54 = (uint32_t)v48 ^ 0x80000000;
    *(uint32_u *)&local_1d8[4] = v54;
    local_1b8 = as_u32(v41);
    v55 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
    v56 = v55 ^ 0x80000000;
    *(uint32_u *)local_1d8 = v56;
    *(uint32_u *)&local_1d8[8] = local_c8;
    local_1b4 = local_188;
    *(uint32_u *)local_1b0 = local_184;
    *(uint32_u *)&local_1b0[4] = local_180;
    v57 = this->f0x94_32;
    v58 = v_shuffle32x4(v49, v49, 3, 3, 7, 7);
    v59 = v58 ^ 0x80000000;
    *(uint32_u *)&local_1c8[8] = v59;
    sub_14180ae20(a2, 20, local_1d8, 0xff8000ff, v57, 1);
    v60 = local_170;
    *(uint32_u *)&local_1c8[12] = v52;
    v61 = local_c8;
    *(uint32_u *)&local_1d8[12] = v60;
    local_1b4 = local_17c;
    *(uint32_u *)local_1b0 = local_178;
    *(uint32_u *)&local_1b0[4] = local_174;
    v62 = this->f0x94_32;
    *(uint32_u *)local_1d8 = v55;
    *(uint32_u *)&local_1c8[8] = v58;
    *(uint32_u *)&local_1d8[4] = v54;
    *(uint32_u *)local_1c8 = v51;
    *(uint32_u *)&local_1d8[8] = v61;
    *(float_u *)&local_1c8[4] = v38;
    local_1b8 = as_u32(v41);
    sub_14180ae20(a2, 20, local_1d8, 0xff8000ff, v62, 1);
    v63 = local_160;
    *(uint32_u *)local_1d8 = v56;
    v64 = local_d8;
    *(uint32_u *)&local_1d8[12] = v53;
    v65 = *(uint128_u *)local_b8;
    *(uint32_u *)&local_1d8[8] = v63;
    *(uint32_u *)&local_1c8[8] = v59;
    *(uint32_u *)&local_1d8[4] = v61;
    *(float_u *)local_1c8 = v38;
    *(float_u *)&local_1c8[12] = v41;
    *(uint32_u *)&local_1c8[4] = v64;
    local_1b8 = v65;
    v66 = this->f0x94_32;
    v67 = local_188;
    v68 = local_184;
    v69 = local_180;
    local_1b4 = v67;
    *(uint32_u *)local_1b0 = v68;
    *(uint32_u *)&local_1b0[4] = v69;
    sub_14180ae20(a2, 20, local_1d8, 0xff8000ff, v66, 1);
    v70 = local_170;
    *(uint32_u *)&local_1c8[4] = v64;
    v71 = local_174;
    *(uint32_u *)&local_1d8[12] = v70;
    v72 = local_160;
    *(uint32_u *)local_1d8 = v55;
    *(uint32_u *)&local_1d8[8] = v72;
    local_1b4 = local_17c;
    *(uint32_u *)local_1b0 = local_178;
    v73 = this->f0x94_32;
    *(uint32_u *)&local_1c8[8] = v58;
    *(uint32_u *)&local_1d8[4] = v61;
    *(float_u *)local_1c8 = v38;
    *(float_u *)&local_1c8[12] = v41;
    local_1b8 = v65;
    *(uint32_u *)&local_1b0[4] = v71;
    sub_14180ae20(a2, 20, local_1d8, 0xff8000ff, v73, 1);
    v74 = local_d8;
    *(uint32_u *)&local_1d8[4] = local_160;
    v75 = local_170;
    *(uint32_u *)local_1d8 = v61;
    *(uint32_u *)&local_1c8[4] = v75;
    v76 = this->f0x94_32;
    *(float_u *)&local_1d8[12] = v38;
    *(float_u *)&local_1c8[8] = v41;
    *(uint32_u *)local_1c8 = v74;
    *(uint32_u *)&local_1c8[12] = v65;
    *(uint32_u *)&local_1d8[8] = v55;
    local_1b8 = v58;
    local_1b4 = v67;
    *(uint32_u *)local_1b0 = v68;
    *(uint32_u *)&local_1b0[4] = v69;
    sub_14180ae20(a2, 20, local_1d8, 0xff8000ff, v76, 0);
    local_1b4 = local_17c;
    *(uint32_u *)local_1b0 = local_178;
    v77 = this->f0x94_32;
    *(uint32_u *)&local_1b0[4] = v71;
    sub_14180ae20(a2, 20, local_1d8, 0xff8000ff, v77, 0);
    return;
}
