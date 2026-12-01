/* class_141c97790::vf90 @ 0x140775700
 * name: class_141c97790::vf90 (vtable); C name class_141c97790__vf90
 * 3997 bytes, 43 blocks, 831 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140775747 sub_1408de020
 *   0x140775760 sub_1408de020
 *   0x14077598c sub_1402d2e70
 *   0x140775b5c (indirect)
 *   0x140775b88 sub_1402d2e70
 *   0x140775d58 (indirect)
 *   0x140775d7c sub_1402d2e70
 *   0x140775f4b (indirect)
 *   0x140775fc4 sqrt (import)
 *   0x1407761cb sub_1402d2e70
 *   0x1407762eb sub_140374fc0
 *   0x1407764f9 sub_1402d2e70
 *   0x1407765df (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424fdd10 g_1424fdd10 read 16
 *   0x1424fdd20 g_1424fdd20 read 16
 *   0x1424fdd30 g_1424fdd30 read 16
 *   0x1424fdd40 g_1424fdd40 read 16
 *   0x1424fdd50 g_1424fdd50 read 16
 * class: class_141c97790 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x141c97790 vtable_141c97790 [code]
 * interface:
 *   signature: void class_141c97790__vf90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c97790; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb8_64, f0xc0_8, f0xc1_8, f0xc4_8, f0xc8_64 */

struct s_140775700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_140775700_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[332];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775700_32) == 1156, "");

struct s_140775700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[96];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775700_33) == 312, "");

struct s_140775700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775700_34) == 60, "");

// 0x140775700 class_141c97790__vf90 (3997 bytes)
// likely: that there is no result (heuristic)
void class_141c97790__vf90(struct class_141c97790 *this, uint64_t a2, void *a3)
{
    struct s_140775700_32 *v1, *v4, *v6, *v14, *v23, *v39, *v55, *v72, *v94, *v103, *v129;
    uint64_t v2, v3, v9, v15, v18, v25, v38, v41, v54, v57, v77, v93, v100, v101, v114;
    int32_t v5, v7, v12, v135;
    struct s_140775700_34 *v8;
    uint32_t v10, v11, v69, v70;
    uint8_t v13, v74, v112;
    void *v16, *v37, *v53, *v92, *v104, *v105, *v128;
    uint128_t v17, v24, v26, v27, v28, v29, v30, v31, v40, v42, v43, v44, v45, v46, v47, v56, v58, v59,
        v60, v61, v62, v63, v73, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91, v110,
        v113, v115, v116, v117, v119, v120, v121, v122, v123, v126, v127;
    float v19, v20, v21, v22, v32, v33, v34, v35, v36, v48, v49, v50, v51, v52, v64, v65, v66, v67, v68,
        v71, v76, v87, v88, v95, v96, v97, v98, v99, v102, v106, v107, v108, v109, v118, v124, v125, v130,
        v131, v132, v133, v134;
    double v111;
    uint8_t local_1a8;
    uint16_t local_1a7;
    uint8_t local_1a5;
    uint8_t local_1a4;
    uint16_t local_1a3;
    uint8_t local_1a1;
    uint8_t local_1a0;
    uint16_t local_19f;
    uint8_t local_19d;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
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
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint16_t shadow_3_1; // in the caller's frame: entry sp + 33
    uint8_t shadow_3_3; // in the caller's frame: entry sp + 35

    v1 = (struct s_140775700_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x280_64 == 0) {
        return;
    }
    v2 = sub_1408de020(v1, this->f0xb8_64);
    v3 = this->f0xc8_64;
    v4 = (struct s_140775700_32 *)this->f0x88_64;
    local_198 = v2;
    v5 = (uint32_t)sub_1408de020(v4, v3);
    local_19c = v5;
    if ((uint32_t)v2 == -1 || v5 == -1) {
        return;
    }
    v6 = (struct s_140775700_32 *)this->f0x88_64;
    v7 = v6->f0x330_32;
    if (v7 <= (int32_t)v2 || v7 <= v5) {
        return;
    }
    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x280_64 + 304) + ((int64_t)(int32_t)v6->f0x480_32 << 3));
    local_138 = (uint64_t)v8;
    if ((int32_t)v8->f0x38_32 < 1) {
        return;
    }
    local_180 = 0;
    v9 = 0;
    v10 = v2;
    v11 = v5;
    v12 = 0;
    do {
        v13 = *(uint8_t *)(v9 + v8->f0x30_64);
        if (v13 != v10 && v13 != v11) goto continue_b36;
        v14 = (struct s_140775700_32 *)this->f0x88_64;
        shadow_0_1 = 0xff00;
        v15 = (uint64_t)v13 << 5;
        shadow_0 = 0;
        v16 = (void *)v14->f0x328_64;
        shadow_0_3 = 255;
        v17 = *(uint128_u *)(v16 + v15 + 16);
        v18 = *(uint64_u *)(*(uint64_u *)a3 + 48);
        v19 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
        v20 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
        v21 = v19 * v14->f0xe8_f32 + as_f32((uint32_t)v17) * v14->f0xd8_f32 + v20 * v14->f0xf8_f32 + v14->f0x108_f32;
        v22 = v19 * v14->f0xe0_f32 + as_f32((uint32_t)v17) * v14->f0xd0_f32 + v20 * v14->f0xf0_f32 + v14->f0x100_f32;
        local_18c = as_u32(v19 * v14->f0xe4_f32 + as_f32((uint32_t)v17) * v14->f0xd4_f32 + v20 * v14->f0xf4_f32 + v14->f0x104_f32);
        local_188 = as_u32(v21);
        local_190 = as_u32(v22);
        sub_1402d2e70(local_130, &shadow_0);
        v23 = (struct s_140775700_32 *)this->f0x88_64;
        v24 = *(uint128_u *)&g_1424fdd10;
        v25 = v23->f0x328_64 + v15;
        v26 = *(uint128_u *)v25;
        v27 = *(uint128_u *)(v25 + 16);
        v28 = v_fmul32x4(v26, *(uint128_u *)&g_1424fdd50);
        v29 = v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v24, v24, 3, 0, 4, 4));
        v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_shuffle32x4(v26, v26, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v29)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 2, 3, 4, 5), v_shuffle32x4(v26, v26, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_shuffle32x4(v26, v26, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
        v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v_shuffle32x4(v28, v28, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v28)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v28, v28, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
        v32 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5)) * 3.75f + v19;
        v33 = as_f32((uint32_t)v31) * 3.75f + as_f32((uint32_t)v17);
        v34 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6)) * 3.75f + v20;
        v35 = v32 * v23->f0xe0_f32 + v33 * v23->f0xd0_f32 + v34 * v23->f0xf0_f32 + v23->f0x100_f32;
        v36 = v32 * v23->f0xe8_f32 + v33 * v23->f0xd8_f32 + v34 * v23->f0xf8_f32 + v23->f0x108_f32;
        local_174 = as_u32(v32 * v23->f0xe4_f32 + v33 * v23->f0xd4_f32 + v34 * v23->f0xf4_f32 + v23->f0x104_f32);
        local_178 = as_u32(v35);
        local_170 = as_u32(v36);
        ((fn_t)v18)(a3, &local_190, &local_178, local_130, 2, 0) /* likely */;
        v37 = *(ptr_u *)a3;
        shadow_3_1 = 255;
        shadow_3 = 0;
        shadow_3_3 = 255;
        v38 = *(uint64_u *)(v37 + 48);
        sub_1402d2e70(local_120, &shadow_3);
        v39 = (struct s_140775700_32 *)this->f0x88_64;
        v40 = *(uint128_u *)&g_1424fdd10;
        v41 = v39->f0x328_64 + v15;
        v42 = *(uint128_u *)v41;
        v43 = *(uint128_u *)(v41 + 16);
        v44 = v_fmul32x4(v42, *(uint128_u *)&g_1424fdd50);
        v45 = v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v40, v40, 0, 3, 4, 4));
        v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_shuffle32x4(v42, v42, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v45)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 2, 3, 4, 5), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_shuffle32x4(v42, v42, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
        v47 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v_shuffle32x4(v44, v44, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v44)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v44, v44, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
        v48 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5)) * 3.75f + v19;
        v49 = as_f32((uint32_t)v47) * 3.75f + as_f32((uint32_t)v17);
        v50 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6)) * 3.75f + v20;
        v51 = v48 * v39->f0xe0_f32 + v49 * v39->f0xd0_f32 + v50 * v39->f0xf0_f32 + v39->f0x100_f32;
        v52 = v48 * v39->f0xe8_f32 + v49 * v39->f0xd8_f32 + v50 * v39->f0xf8_f32 + v39->f0x108_f32;
        local_168 = as_u32(v48 * v39->f0xe4_f32 + v49 * v39->f0xd4_f32 + v50 * v39->f0xf4_f32 + v39->f0x104_f32);
        local_16c = as_u32(v51);
        local_164 = as_u32(v52);
        ((fn_t)v38)(a3, &local_190, &local_16c, local_120, 2, 0) /* likely */;
        v53 = *(ptr_u *)a3;
        local_1a7 = 0;
        local_1a8 = 255;
        local_1a5 = 255;
        v54 = *(uint64_u *)(v53 + 48);
        sub_1402d2e70(local_110, &local_1a8);
        v55 = (struct s_140775700_32 *)this->f0x88_64;
        v56 = *(uint128_u *)&g_1424fdd10;
        v57 = v55->f0x328_64 + v15;
        v58 = *(uint128_u *)v57;
        v59 = *(uint128_u *)(v57 + 16);
        v60 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 7, 4), v_shuffle32x4(v59, v59, 3, 3, 7, 7));
        v61 = v_fmul32x4(v58, *(uint128_u *)&g_1424fdd50);
        v62 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v_shuffle32x4(v60, v60, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v60)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v60, v60, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
        v63 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v62, v62, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v62, v62, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v61, v61, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
        v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 5, 5)) * 3.75f + v19;
        v65 = as_f32((uint32_t)v63) * 3.75f + as_f32((uint32_t)v17);
        v66 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 2, 2, 6, 6)) * 3.75f + v20;
        v67 = v64 * v55->f0xe8_f32 + v65 * v55->f0xd8_f32 + v66 * v55->f0xf8_f32 + v55->f0x108_f32;
        v68 = v64 * v55->f0xe0_f32 + v65 * v55->f0xd0_f32 + v66 * v55->f0xf0_f32 + v55->f0x100_f32;
        local_15c = as_u32(v64 * v55->f0xe4_f32 + v65 * v55->f0xd4_f32 + v66 * v55->f0xf4_f32 + v55->f0x104_f32);
        local_158 = as_u32(v67);
        local_160 = as_u32(v68);
        ((fn_t)v54)(a3, &local_190, &local_160, local_110, 2, 0) /* likely */;
        v69 = local_198;
        if (v13 != v69) {
            v70 = local_19c;
            if (v13 != v70) {
                v10 = v69;
                v11 = v70;
                goto continue_b36;
            }
            if ((this->f0xc4_8 & 2) == 0) {
                v71 = 1.0f;
            } else {
                v71 = -1.0f;
            }
            v72 = (struct s_140775700_32 *)this->f0x88_64;
            v73 = sub_140374fc0((uint64_t)v13 * 80 + (*(uint64_u *)(v72->f0x280_64 + 200) + 32));
            v74 = this->f0xc1_8;
            v75 = *(uint128_u *)&g_1424fdd10;
            v76 = as_f32((uint32_t)v73) * v71;
            v77 = v72->f0x328_64 + v15;
            v78 = *(uint128_u *)v77;
            v79 = *(uint128_u *)(v77 + 16);
            v80 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
            v81 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
            if (v74 != 1) {
                v82 = v_fmul32x4(v78, *(uint128_u *)&g_1424fdd50);
                if (v74 != 2) {
                    v83 = v_shuffle32x4(v75, v75, 0, 0, 7, 4);
                } else {
                    v83 = v_shuffle32x4(v75, v75, 0, 3, 4, 4);
                }
                v84 = v_fmul32x4(v81, v83);
                v85 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v_shuffle32x4(v84, v84, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v84)), v_fmul32x4(v_fmul32x4(v80, v_shuffle32x4(v84, v84, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
                v86 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 4, 4), v_shuffle32x4(v82, v82, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v82)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle32x4(v82, v82, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v82, v82, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
                v87 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 2, 2, 6, 6));
                v88 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 5, 5));
            } else {
                v89 = v_fmul32x4(v78, *(uint128_u *)&g_1424fdd50);
                v90 = v_fmul32x4(v81, v_shuffle32x4(v75, v75, 3, 0, 4, 4));
                v91 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v_shuffle32x4(v90, v90, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v90)), v_fmul32x4(v_fmul32x4(v80, v_shuffle32x4(v90, v90, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v90, v90, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
                v86 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 4, 4), v_shuffle32x4(v89, v89, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v89)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v89, v89, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v89, v89, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
                v87 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 2, 2, 6, 6));
                v88 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 5, 5));
            }
            v92 = *(ptr_u *)a3;
            local_19f = 0xffff;
            local_1a0 = 255;
            local_19d = 255;
            v93 = *(uint64_u *)(v92 + 48);
            sub_1402d2e70(local_f0, &local_1a0);
            v94 = (struct s_140775700_32 *)this->f0x88_64;
            v95 = as_f32((uint32_t)v86) * v76 + as_f32((uint32_t)v17);
            v96 = v76 * v87 + v20;
            v97 = v76 * v88 + v19;
            v98 = v97 * v94->f0xe0_f32 + v95 * v94->f0xd0_f32 + v96 * v94->f0xf0_f32 + v94->f0x100_f32;
            v99 = v97 * v94->f0xe8_f32 + v95 * v94->f0xd8_f32 + v96 * v94->f0xf8_f32 + v94->f0x108_f32;
            local_144 = as_u32(v97 * v94->f0xe4_f32 + v95 * v94->f0xd4_f32 + v96 * v94->f0xf4_f32 + v94->f0x104_f32);
            local_148 = as_u32(v98);
            local_140 = as_u32(v99);
            v100 = (uint64_t)&local_148;
            v101 = (uint64_t)local_f0;
        } else {
            if ((this->f0xc4_8 & 1) == 0) {
                v102 = 1.0f;
            } else {
                v102 = -1.0f;
            }
            v103 = (struct s_140775700_32 *)this->f0x88_64;
            v104 = *(ptr_u *)(v103->f0x280_64 + 200);
            v105 = v104 + (uint64_t)v13 * 80;
            v106 = *(float_u *)(v105 + 32);
            v107 = *(float_u *)(v105 + 36);
            v108 = *(float_u *)(v105 + 40);
            v109 = v108 * v108;
            v110 = v_fconvert32to64x2((uint64_t)as_u32(v107 * v107 + v106 * v106 + v109));
            if (0.0 > as_f64((uint64_t)v110)) {
                v111 = as_f64((uint64_t)sqrt(v104, (uint64_t)v13 * 10, v109) /* likely */);
            } else {
                v111 = as_f64((uint64_t)v_fsqrt64x2(v110));
            }
            v112 = this->f0xc0_8;
            v113 = *(uint128_u *)&g_1424fdd10;
            v114 = v103->f0x328_64 + v15;
            v115 = *(uint128_u *)v114;
            v116 = *(uint128_u *)(v114 + 16);
            v117 = v_fmul32x4(v115, *(uint128_u *)&g_1424fdd50);
            v118 = (float)v111 * v102;
            v119 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
            if (v112 != 1) {
                if (v112 != 2) {
                    v120 = v_shuffle32x4(v113, v113, 0, 0, 7, 4);
                } else {
                    v120 = v_shuffle32x4(v113, v113, 0, 3, 4, 4);
                }
                v121 = v_fmul32x4(v119, v120);
                v122 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 3, 2, 5, 4), v_shuffle32x4(v115, v115, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v115, v115, 3, 3, 7, 7), v121)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 2, 3, 4, 5), v_shuffle32x4(v115, v115, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v121, 1, 0, 7, 6), v_shuffle32x4(v115, v115, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
                v123 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 4, 4), v_shuffle32x4(v117, v117, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v122, v122, 3, 3, 7, 7), v117)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_shuffle32x4(v117, v117, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_shuffle32x4(v117, v117, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
                v124 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 2, 2, 6, 6));
                v125 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 5, 5));
            } else {
                v126 = v_fmul32x4(v119, v_shuffle32x4(v113, v113, 3, 0, 4, 4));
                v127 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_shuffle32x4(v115, v115, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v115, v115, 3, 3, 7, 7), v126)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 2, 3, 4, 5), v_shuffle32x4(v115, v115, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_shuffle32x4(v115, v115, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
                v123 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 4, 4), v_shuffle32x4(v117, v117, 3, 2, 5, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v127, v127, 3, 3, 7, 7), v117)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_shuffle32x4(v117, v117, 2, 3, 4, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v117, v117, 1, 0, 7, 6)), *(uint128_u *)&g_1424fdd20));
                v124 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 2, 2, 6, 6));
                v125 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 5, 5));
            }
            v128 = *(ptr_u *)a3;
            local_1a3 = 0xffff;
            local_1a4 = 255;
            local_1a1 = 255;
            v93 = *(uint64_u *)(v128 + 48);
            sub_1402d2e70(local_100, &local_1a4);
            v129 = (struct s_140775700_32 *)this->f0x88_64;
            v130 = as_f32((uint32_t)v123) * v118 + as_f32((uint32_t)v17);
            v131 = v118 * v124 + v20;
            v132 = v118 * v125 + v19;
            v133 = v132 * v129->f0xe0_f32 + v130 * v129->f0xd0_f32 + v131 * v129->f0xf0_f32 + v129->f0x100_f32;
            v134 = v132 * v129->f0xe8_f32 + v130 * v129->f0xd8_f32 + v131 * v129->f0xf8_f32 + v129->f0x108_f32;
            local_150 = as_u32(v132 * v129->f0xe4_f32 + v130 * v129->f0xd4_f32 + v131 * v129->f0xf4_f32 + v129->f0x104_f32);
            local_154 = as_u32(v133);
            local_14c = as_u32(v134);
            v100 = (uint64_t)&local_154;
            v101 = (uint64_t)local_100;
        }
        ((fn_t)v93)(a3, &local_190, v100, v101, 2, 0) /* likely */;
        v10 = local_198;
        v11 = local_19c;
    continue_b36:
        v135 = v12 + 1;
        v8 = (struct s_140775700_34 *)local_138;
        v9 = local_180 + 1;
        local_180 = v9;
        v12 = v135;
    } while (v12 < (int32_t)v8->f0x38_32);
    return;
}
