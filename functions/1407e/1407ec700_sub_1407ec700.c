/* sub_1407ec700 @ 0x1407ec700
 * 2983 bytes, 80 blocks, 667 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdfa0
 * calls:
 *   0x1407ec778 sub_1407d2f40
 *   0x1407ec9c7 sub_140779f00
 *   0x1407eca09 sub_140324c10
 *   0x1407eca1f memcpy (import)
 *   0x1407eca39 sub_140324820
 *   0x1407eca4f sub_140324820
 *   0x1407eca7a sub_1402d7bd0
 *   0x1407eca98 sub_140324c10
 *   0x1407ecb53 sub_1407e9090
 *   0x1407ecd2f sub_1402d7bd0
 *   0x1407ecd58 sub_140324c10
 *   0x1407ed078 sub_140779f00
 *   0x1407ed0ae sub_140324c10
 *   0x1407ed0c4 memcpy (import)
 *   0x1407ed0e1 sub_140324820
 *   0x1407ed0ff sub_140324820
 *   0x1407ed15f sub_1402d7bd0
 *   0x1407ed184 sub_140324c10
 *   0x1407ed221 sub_1407e9090
 *   0x1407ed238 sub_140324820
 *   0x1407ed248 sub_140324820
 * structure: 41 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407ec700(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407ec700_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec700_2) == 12, "");

struct s_1407ec700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[136];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[452];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec700_0) == 924, "");

struct s_1407ec700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[132];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[452];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec700_32) == 924, "");

struct s_1407ec700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec700_33) == 104, "");

struct s_1407ec700_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec700_34) == 12, "");

// 0x1407ec700 sub_1407ec700 (2983 bytes)
// likely: that there is no result (heuristic)
void sub_1407ec700(struct s_1407ec700_0 *a1, uint16_t a2, struct s_1407ec700_2 *a3, float a4)
{
    struct s_1407ec700_32 *v1;
    uint64_t v2, v4, v17, v18, v19, v20, v25, v26, v27, v30, v31, v32, v33, v35, v36, v49, v51, v52, v79,
        v96, v109, v111, v114, v115, v117, v124, v126, v130;
    void *v3, *v21, *v24, *v28, *v39, *v41, *v42, *v43, *v44, *v45, *v59, *v60, *v61, *v62, *v63, *v64,
        *v68, *v69, *v70, *v71, *v74, *v82, *v93, *v94, *v103, *v106, *v110, *v112, *v116, *v120, *v127,
        *v128;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v23, v46, v47, v48, v53, v54, v55, v56, v57,
        v58, v65, v66, v67, v73, v76, v83, v84, v86, v87, v98, v99, v100, v101, v102, v104, v105;
    uint128_t v14, v15, v40, v89, v90, v91, v107, v108, v129;
    int32_t v29, v38, v50, v72, v75, v77, v78, v80, v92, v113, v118, v121, v122, v123, v125;
    uint32_t v34, v37, v85;
    int64_t v81, v95;
    bool v88;
    struct s_1407ec700_34 *v97;
    uint16_t v119;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[20];
    uint8_t local_180[4];
    uint8_t local_178[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[20];
    uint8_t local_d0[4];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_1407ec700_32 *)sub_1407d2f40(a1);
    local_168 = (uint64_t)v1;
    if (v1 == NULL || (void *)v1 == a1) {
        return;
    }
    v2 = (uint64_t)a2 * 56;
    *(uint64_u *)local_1c8 = v2;
    v3 = (void *)a1->f0x60_64;
    local_160 = (uint64_t)v3;
    if (a1->f0x2bc_32 != 0) {
        v4 = v2 + (uint64_t)v3;
        v5 = *(float_u *)(v4 + 8);
        v6 = *(float_u *)(v4 + 4);
        v7 = *(float_u *)v4;
        v8 = a3->f0x8_f32;
        v9 = a3->f0x4_f32;
        v10 = a3->f0x0_f32;
        v11 = v9 * a1->f0x374_f32 + v10 * a1->f0x364_f32 + v8 * a1->f0x384_f32 + a1->f0x394_f32;
        v12 = v9 * a1->f0x378_f32 + v10 * a1->f0x368_f32 + v8 * a1->f0x388_f32 + a1->f0x398_f32;
        v13 = v9 * a1->f0x370_f32 + v10 * a1->f0x360_f32 + v8 * a1->f0x380_f32 + a1->f0x390_f32;
        v14 = (uint128_t)as_u32(v7 * a1->f0x324_f32 + v6 * a1->f0x334_f32 + v5 * a1->f0x344_f32 + a1->f0x354_f32);
        v15 = (uint128_t)as_u32(v6 * a1->f0x330_f32 + v7 * a1->f0x320_f32 + v5 * a1->f0x340_f32 + a1->f0x350_f32);
        v16 = v7 * a1->f0x328_f32 + v6 * a1->f0x338_f32 + v5 * a1->f0x348_f32 + a1->f0x358_f32;
    } else {
        v17 = v2 + (uint64_t)v3;
        v18 = *(uint64_u *)v17;
        v19 = a3->f0x0_64;
        v16 = *(float_u *)(v17 + 8);
        *(uint64_u *)local_1b8 = v18;
        v15 = *(uint32_u *)local_1b8;
        v12 = a3->f0x8_f32;
        *(uint64_u *)local_178 = v19;
        v11 = as_f32((uint32_t)(v19 >> 32));
        v13 = as_f32((uint32_t)v19);
        v14 = ((uint128_t)(uint32_t)(v18 >> 32) << 96) | (((uint128_t)(uint32_t)(v18 >> 32) << 64) | (((uint64_t)(uint32_t)(v18 >> 32) << 32) | (uint32_t)(v18 >> 32)));
    }
    v20 = v2 + (uint64_t)v3;
    *(float_u *)(v20 + 4) = v11;
    v21 = (void *)(v20 + 8);
    *(float_u *)v21 = v12;
    v22 = v13 * 0.2f;
    v23 = v11 * 0.2f;
    v24 = (void *)(v20 + 48);
    *(uint32_u *)v24 = ((f32_to_i32_nearest(v23 + v23 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v22 + v22 + 0.5f) >> 1);
    v25 = insert128((uint128_t)*(uint64_u *)v20, as_u32(v13), 0, 32);
    *(uint64_u *)v20 = v25;
    local_158 = v25;
    local_150 = *(uint32_u *)v21;
    sub_140779f00(&local_148, v3 + 16 + v2);
    local_1d8 = (uint64_t)&local_138;
    v26 = (uint64_t)v3 + 32 + v2;
    *(uint64_u *)local_1b8 = v26;
    local_138 = 0;
    if ((uint64_t)&local_138 == v26) {
        v27 = 0;
    } else {
        v28 = (void *)(v26 + 8);
        v29 = *(uint32_u *)v28;
        if (v29 < 1) {
            v27 = 0;
        } else {
            *(uint32_u *)local_130 = 0;
            *(uint32_u *)&local_130[4] = v29;
            v30 = sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
            local_138 = v30;
            memcpy(v30, *(uint64_u *)v26, (int64_t)*(int32_u *)v28 << 1) /* likely */;
            v27 = local_138;
        }
    }
    local_128 = *(uint32_u *)v24;
    *(uint64_u *)local_130 = 0;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_138 = 0;
    }
    local_140 = 0;
    v31 = local_148;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    local_1d8 = 0;
    local_1a8 = 0;
    *(uint64_u *)local_1a0 = 1;
    v32 = sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_1a0[4] = v32;
    if ((int32_t)v32 < 1) {
        v33 = local_1d8;
    } else {
        v33 = sub_140324c10(0, (uint32_t)(v32 << 2), 8) /* likely */;
        local_1d8 = v33;
        local_1a8 = v33;
    }
    *(uint32_u *)v33 = 0;
    if (*(int32_u *)(v20 + 40) < 1) {
        v34 = 1;
    } else {
        *(uint64_u *)local_1d0 = 0;
        v35 = *(uint64_u *)local_1c8;
        v36 = 0;
        v34 = 1;
        v37 = v32;
        v38 = 0;
        do {
            v39 = (void *)((uint64_t)*(uint16_u *)(*(uint64_u *)*(uint64_u *)local_1b8 + v36) * 176 + a1->f0xf0_64);
            *(uint64_u *)local_1c8 = 0;
            local_1c0 = 0x3f800000;
            *(uint64_u *)&local_198[12] = 0;
            *(uint32_u *)&local_198[8] = 0;
            *(uint8_t *)local_180 = 0;
            v40 = insert128(*(uint128_u *)local_198, 0, 0, 64);
            *(uint128_u *)local_198 = v40;
            v41 = v39 + 88;
            *(uint128_u *)v41 = v40;
            v42 = v39 + 104;
            *(uint64_u *)v42 = 0;
            v43 = v39 + 112;
            *(uint32_u *)v43 = *(uint32_u *)local_180;
            sub_1407e9090(v39, local_1c8);
            v44 = v39 + 160;
            v45 = v39 + 24;
            if (*(int32_u *)v45 >= 1) {
                v46 = as_f32(local_1c0);
                v47 = *(float_u *)&local_1c8[4];
                v48 = *(float_u *)local_1c8;
                v49 = 0;
                v50 = 0;
                do {
                    v51 = (uint64_t)*(uint16_u *)(*(uint64_u *)(v39 + 16) + v49) * 56 + *(uint64_u *)(*(uint64_u *)v39 + 96);
                    v52 = *(uint64_u *)v51;
                    v53 = *(float_u *)v44;
                    v54 = *(float_u *)(v51 + 8);
                    v55 = v53 * v46 + v54;
                    *(uint64_u *)local_178 = v52;
                    v56 = v53 * v47 + as_f32((uint32_t)(v52 >> 32));
                    v57 = *(float_u *)local_178;
                    v58 = v53 * v48 + v57;
                    if (*(uint8_t *)v43 == 0) {
                        v59 = v39 + 100;
                        *(float_u *)v59 = v58;
                        *(float_u *)v42 = v56;
                        v60 = v39 + 108;
                        *(float_u *)v60 = v55;
                        *(uint64_u *)v41 = *(uint64_u *)v59;
                        *(uint32_u *)(v39 + 96) = *(uint32_u *)v60;
                        *(uint8_t *)v43 = 1;
                    } else {
                        *(float_u *)v41 = f32_min_x86(*(float_u *)v41, v58);
                        v61 = v39 + 92;
                        *(float_u *)v61 = f32_min_x86(*(float_u *)v61, v56);
                        v62 = v39 + 96;
                        *(float_u *)v62 = f32_min_x86(*(float_u *)v62, v55);
                        v63 = v39 + 100;
                        *(float_u *)v63 = f32_max_x86(*(float_u *)v63, v58);
                        *(float_u *)v42 = f32_max_x86(*(float_u *)v42, v56);
                        v64 = v39 + 108;
                        *(float_u *)v64 = f32_max_x86(*(float_u *)v64, v55);
                    }
                    v65 = v54 - a4 * v46;
                    v66 = v57 - a4 * v48;
                    v67 = as_f32((uint32_t)(v52 >> 32)) - a4 * v47;
                    *(float_u *)v41 = f32_min_x86(*(float_u *)v41, v66);
                    v68 = v39 + 92;
                    *(float_u *)v68 = f32_min_x86(*(float_u *)v68, v67);
                    v69 = v39 + 96;
                    *(float_u *)v69 = f32_min_x86(*(float_u *)v69, v65);
                    v70 = v39 + 100;
                    *(float_u *)v70 = f32_max_x86(*(float_u *)v70, v66);
                    *(float_u *)v42 = f32_max_x86(*(float_u *)v42, v67);
                    v71 = v39 + 108;
                    *(float_u *)v71 = f32_max_x86(*(float_u *)v71, v65);
                    v72 = v50 + 1;
                    v49 = v49 + 2;
                    v50 = v72;
                } while (v50 < *(int32_u *)v45);
            }
            v33 = local_1d8;
            if ((int32_t)v34 >= 1) {
                v73 = *(float_u *)v44;
                v74 = (void *)v33;
                v75 = 0;
                do {
                    v76 = *(float_u *)v74;
                    if (!f32_unordered(v76, v73) && !f32_lessgreater(v76, v73)) goto continue_b33;
                    v77 = v75 + 1;
                    v74 = v74 + 4;
                    v75 = v77;
                } while (v75 < (int32_t)v34);
            }
            v78 = v34 + 1;
            *(uint32_u *)local_1a0 = v78;
            if (v78 > (int32_t)v37) {
                v79 = sub_1402d7bd0((uint32_t)v78, v37, 4);
                v37 = v79;
                *(uint32_u *)&local_1a0[4] = v79;
                v33 = local_1d8;
                if (v33 != 0 || (int32_t)v79 >= 1) {
                    v33 = sub_140324c10(v33, (uint32_t)(v79 << 2), 8) /* likely */;
                    local_1d8 = v33;
                    local_1a8 = v33;
                }
            }
            *(uint32_u *)(v33 + ((int64_t)(int32_t)v34 << 2)) = *(uint32_u *)v44;
            v34 = v78;
        continue_b33:
            v80 = v38 + 1;
            v36 = *(uint64_u *)local_1d0 + 2;
            *(uint64_u *)local_1d0 = v36;
            v38 = v80;
        } while (v38 < *(int32_u *)(v35 + local_160 + 40));
        v1 = (struct s_1407ec700_32 *)local_168;
    }
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)&local_198[8] = 0;
    if ((int32_t)v34 < 1) {
        v81 = 0;
        v82 = NULL;
    } else {
        v83 = as_f32((uint32_t)v14) + 0.0f;
        v84 = as_f32((uint32_t)v15) + 0.0f;
        *(uint64_u *)local_1b8 = v33;
        *(uint64_u *)local_1c8 = v34;
        v81 = 0;
        v82 = NULL;
        v85 = 0;
        do {
            v86 = *(float_u *)v33;
            v87 = v86 + v16;
            v88 = v1->f0x2bc_32 != 0;
            if (v88) {
                v89 = insert128(v14, as_u32(v83 * v1->f0x370_f32 + v84 * v1->f0x360_f32 + v87 * v1->f0x380_f32 + v1->f0x390_f32), 0, 32);
                v90 = insert128(v15, as_u32(v84 * v1->f0x364_f32 + v83 * v1->f0x374_f32 + v87 * v1->f0x384_f32 + v1->f0x394_f32), 0, 32);
                v91 = insert128(v15, as_u32(v84 * v1->f0x368_f32 + v83 * v1->f0x378_f32 + v87 * v1->f0x388_f32 + v1->f0x398_f32), 0, 32);
            } else {
                v89 = insert128(v15, as_u32(v84), 0, 32);
                v90 = insert128(v14, as_u32(v83), 0, 32);
                v91 = (uint128_t)as_u32(v87);
            }
            v92 = v1->f0x68_32;
            if (v92 < 1) goto continue_b71;
            v93 = (void *)v1->f0x60_64;
            v94 = v93 + 8;
            v95 = 0;
            do {
                if (!(5.0f > as_f32((uint32_t)(insert128(v89, as_u32(as_f32((uint32_t)v89) - *(float_u *)(v94 - 8)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b45;
                if (!(5.0f > as_f32((uint32_t)(insert128(v90, as_u32(as_f32((uint32_t)v90) - *(float_u *)(v94 - 4)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b45;
                if (!(5.0f > as_f32((uint32_t)(insert128(v91, as_u32(as_f32((uint32_t)v91) - *(float_u *)v94), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b45;
                v96 = v95 * 56 + (uint64_t)v93;
                v97 = (struct s_1407ec700_34 *)shadow_2;
                v98 = v97->f0x0_f32 + 0.0f;
                v99 = v97->f0x4_f32 + 0.0f;
                v100 = v86 + v97->f0x8_f32;
                if (v88) {
                    v101 = v99 * v1->f0x374_f32 + v98 * v1->f0x364_f32 + v100 * v1->f0x384_f32 + v1->f0x394_f32;
                    v102 = v99 * v1->f0x370_f32 + v98 * v1->f0x360_f32 + v100 * v1->f0x380_f32 + v1->f0x390_f32;
                    v100 = v99 * v1->f0x378_f32 + v98 * v1->f0x368_f32 + v100 * v1->f0x388_f32 + v1->f0x398_f32;
                    v99 = v101;
                } else {
                    v102 = v98;
                    v101 = v99;
                }
                v103 = (void *)(v96 + 8);
                *(float_u *)v103 = v100;
                v104 = v102 * 0.2f;
                v105 = v99 * 0.2f;
                v106 = (void *)(v96 + 48);
                *(uint32_u *)v106 = ((f32_to_i32_nearest(v105 + v105 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v104 + v104 + 0.5f) >> 1);
                v107 = insert128((uint128_t)*(uint64_u *)v96, as_u32(v102), 0, 32);
                v108 = insert128(v_shuffle32x4(v107, v107, 1, 0, 6, 7), as_u32(v101), 0, 32);
                v109 = v_shuffle32x4(v108, v108, 1, 0, 6, 7);
                *(uint64_u *)v96 = v109;
                local_120 = v109;
                local_118 = *(uint32_u *)v103;
                sub_140779f00(&local_110, v96 + 16);
                local_160 = (uint64_t)&local_100;
                v110 = (void *)(v96 + 32);
                local_100 = 0;
                if ((void *)&local_100 == v110) {
                    v111 = 0;
                } else {
                    v112 = (void *)(v96 + 40);
                    v113 = *(uint32_u *)v112;
                    if (v113 < 1) {
                        v111 = 0;
                    } else {
                        *(uint32_u *)local_f8 = 0;
                        *(uint32_u *)&local_f8[4] = v113;
                        v114 = sub_140324c10(0, (uint32_t)(v113 << 1), 8) /* likely */;
                        local_100 = v114;
                        memcpy(v114, *(uint64_u *)v110, (int64_t)*(int32_u *)v112 << 1) /* likely */;
                        v111 = local_100;
                    }
                }
                local_f0 = *(uint32_u *)v106;
                *(uint64_u *)local_f8 = 0;
                if (v111 != 0) {
                    sub_140324820(v111) /* likely */;
                    local_100 = 0;
                }
                local_108 = 0;
                v115 = local_110;
                if (v115 != 0) {
                    sub_140324820(v115) /* likely */;
                }
                *(uint32_u *)local_1d0 = 0;
                v116 = (void *)(v96 + 40);
                if (*(int32_u *)v116 < 1) goto continue_b71;
                v117 = 0;
                v118 = 0;
                do {
                    v119 = *(uint16_u *)(v117 + *(uint64_u *)v110);
                    if ((int32_t)v81 >= 1) {
                        v120 = v82;
                        v121 = 0;
                        do {
                            if (*(uint32_u *)v120 == v119) goto continue_b69;
                            v122 = v121 + 1;
                            v120 = v120 + 4;
                            v121 = v122;
                        } while (v121 < (int32_t)v81);
                    }
                    v123 = (uint32_t)v81 + 1;
                    *(uint32_u *)&local_198[8] = v123;
                    if (v123 > (int32_t)v85) {
                        v124 = sub_1402d7bd0((uint32_t)v123, v85, 4);
                        *(uint32_u *)&local_198[12] = v124;
                        if (v82 != NULL || (int32_t)v124 >= 1) {
                            v82 = (void *)sub_140324c10(v82, (uint32_t)(v124 << 2), 8) /* likely */;
                            *(ptr_u *)local_198 = v82;
                        }
                        v118 = *(uint32_u *)local_1d0;
                        v85 = v124;
                    }
                    *(uint32_u *)(v82 + ((int64_t)(int32_t)v81 << 2)) = v119;
                    v81 = (uint32_t)v123;
                continue_b69:
                    v125 = v118 + 1;
                    *(uint32_u *)local_1d0 = v125;
                    v117 = v117 + 2;
                    v118 = v125;
                } while (v118 < *(int32_u *)v116);
                v1 = (struct s_1407ec700_32 *)local_168;
                goto continue_b71;
            continue_b45:
                v95 = v95 + 1;
                v94 = v94 + 56;
            } while (v95 < v92);
        continue_b71:
            v33 = *(uint64_u *)local_1b8 + 4;
            *(uint64_u *)local_1b8 = v33;
            v126 = *(uint64_u *)local_1c8;
            *(uint64_u *)local_1c8 = v126 - 1;
        } while (v126 != 1);
    }
    if ((int32_t)v81 >= 1) {
        v127 = v82;
        do {
            v128 = (void *)((int64_t)*(int32_u *)v127 * 176 + v1->f0xf0_64);
            *(uint64_u *)&local_e8[12] = 0;
            *(uint32_u *)&local_e8[8] = 0;
            *(uint8_t *)local_d0 = 0;
            v129 = insert128(*(uint128_u *)local_e8, 0, 0, 64);
            *(uint128_u *)local_e8 = v129;
            *(uint128_u *)(v128 + 88) = v129;
            *(uint64_u *)(v128 + 104) = 0;
            *(uint32_u *)(v128 + 112) = *(uint32_u *)local_d0;
            sub_1407e9090(v128, local_178);
            v127 = v127 + 4;
            v81 = v81 - 1;
        } while (v81 != 0);
    }
    if (v82 != NULL) {
        sub_140324820(v82) /* likely */;
    }
    v130 = local_1d8;
    if (v130 != 0) {
        sub_140324820(v130) /* likely */;
    }
    return;
}
