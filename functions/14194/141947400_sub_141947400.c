/* sub_141947400 @ 0x141947400
 * 2244 bytes, 45 blocks, 490 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a019c0
 * calls:
 *   0x141947491 (indirect)
 *   0x14194749a (indirect)
 *   0x1419476fc sub_1419462b0
 *   0x14194772d (indirect)
 *   0x141947802 sub_14193c1f0
 *   0x141947ad5 (indirect)
 *   0x141947ae4 sub_14174f580
 *   0x141947b1c sub_14174eb80
 *   0x141947c3d (indirect)
 *   0x141947c62 (indirect)
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141947400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141946e80_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141947400_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947400_3) == 12, "");

struct s_141947400_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947400_1) == 12, "");

struct s_141947400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[84];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947400_0) == 100, "");

// 0x141947400 sub_141947400 (2244 bytes)
// likely: the result (heuristic)
int8_t sub_141947400(struct s_141947400_0 *a1, struct s_141947400_1 *a2, uint32_t a3, struct s_141947400_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v2, *v8, *v12, *v27, *v29, *v30, *v82, *v83, *v90, *v91, *v92, *v94;
    uint128_t v3, v45, v46, v52, v76;
    float v4, v5, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48, v49, v50, v51, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v77, v78, v79, v80;
    uint8_t v6;
    uint32_t v7, v9, v11, v88, v93;
    uint64_t v28, v81, v85, v86, v87, v89;
    int64_t v84;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1a8;
    uint32_t local_1a4;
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
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[16];
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_e8 = 0xfffffffffffffffe;
    local_178 = (uint64_t)a2;
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    v3 = VCALL(v2, 14)(v2) /* likely */;
    shadow_0 = v3;
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f)) {
        return 0;
    }
    v4 = 1.0f / as_f32((uint32_t)v3);
    *(uint64_u *)local_150 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_150[8] = 0xff7fffff7f7fffff;
    local_140 = 0xff7fffff;
    local_13c = 0xff7fffff;
    *(uint128_u *)local_168 = 0;
    local_158 = 0;
    v5 = a1->f0x60_f32;
    local_190 = as_u32(v5 * v5);
    v6 = 0;
    if (a1->f0x8_32 != 0) {
        v7 = 0;
        do {
            v8 = (void *)a1 + (uint64_t)v7 * 24;
            *(uint64_u *)(v8 + 0x21448) = *(uint64_u *)(v8 + 0x21440);
            v9 = v7 + 1;
            v7 = v9;
        } while (v7 < a1->f0x8_32);
    }
    v10 = v4 * a1->f0x60_f32;
    local_188 = as_u32(v10 * v10);
    v11 = a6;
    if (v11 == 0) {
        v12 = *(ptr_u *)local_168;
    } else {
        local_120 = a3;
        local_170 = v11;
        v13 = as_f32((uint32_t)v3);
        do {
            v14 = a4->f0x0_f32;
            local_17c = as_u32(v14);
            v15 = a4->f0x4_f32;
            local_180 = as_u32(v15);
            v16 = a4->f0x8_f32;
            local_184 = as_u32(v16);
            v17 = a2->f0x0_f32;
            local_1c8 = as_u32(v17);
            v18 = a2->f0x4_f32;
            local_1c4 = as_u32(v18);
            v19 = a2->f0x8_f32;
            local_1c0 = as_u32(v19);
            v20 = a1->f0x60_f32;
            v21 = f32_max_x86(v17 - v20, v17 + v14 * v13);
            local_1bc = as_u32(v21);
            v22 = f32_max_x86(v18 - v20, v18 + v15 * v13);
            local_1b8 = as_u32(v22);
            v23 = f32_max_x86(v19 - v20, v19 + v16 * v13);
            local_1b4 = as_u32(v23);
            v24 = v19 + v20;
            v25 = v18 + v20;
            v26 = v17 + v20;
            if (v21 >= v26) {
                local_1bc = as_u32(v26);
                v21 = v26;
            }
            if (v22 >= v25) {
                local_1b8 = as_u32(v25);
                v22 = v25;
            }
            if (v23 >= v24) {
                local_1b4 = as_u32(v24);
                v23 = v24;
            }
            *(float_u *)local_150 = f32_min_x86(f32_min_x86(v17, 3.4028235e38f), v21) - v20;
            *(float_u *)&local_150[4] = f32_min_x86(f32_min_x86(v18, 3.4028235e38f), v22) - v20;
            *(float_u *)&local_150[8] = f32_min_x86(f32_min_x86(v19, 3.4028235e38f), v23) - v20;
            *(float_u *)&local_150[12] = f32_max_x86(f32_max_x86(v17, -3.4028235e38f), v21) + v20;
            local_140 = as_u32(f32_max_x86(f32_max_x86(v18, -3.4028235e38f), v22) + v20);
            local_13c = as_u32(f32_max_x86(f32_max_x86(v19, -3.4028235e38f), v23) + v20);
            sub_1419462b0((void *)a1 + 104, local_150, local_168, 0xffffffff);
            v12 = *(ptr_u *)local_168;
            if ((uint64_t)v12 == *(uint64_u *)&local_168[8]) goto continue_b33;
            do {
                v27 = *(ptr_u *)((void *)a1 + ((uint64_t)*(uint32_u *)v12 << 3) + 16);
                v28 = VCALL(v27, 89)(v27) /* likely */;
                v29 = v12 + 4;
                v30 = (void *)(v28 + ((uint64_t)*(uint32_u *)v29 << 6));
                v31 = *(float_u *)v30;
                local_1a8 = as_u32(v31);
                v32 = *(float_u *)(v30 + 4);
                local_1a4 = as_u32(v32);
                v33 = *(float_u *)(v30 + 8);
                local_1a0 = as_u32(v33);
                v34 = v33 + v13 * *(float_u *)(v30 + 24);
                v35 = v32 + v13 * *(float_u *)(v30 + 20);
                v36 = v13 * *(float_u *)(v30 + 16) + v31;
                local_19c = as_u32(v36);
                local_198 = as_u32(v35);
                local_194 = as_u32(v34);
                v37 = as_f32(local_1c8);
                v38 = v31 - v37;
                v39 = as_f32(local_1c4);
                v40 = v32 - v39;
                v41 = as_f32(local_1c0);
                v42 = v33 - v41;
                if (!(v40 * v40 + v38 * v38 + v42 * v42 >= as_f32(local_190))) {
                    v43 = v33;
                    v44 = v32;
                    v45 = (uint128_t)as_u32(v31);
                    v46 = (uint128_t)as_u32(v34);
                } else {
                    if ((uint8_t)sub_14193c1f0(&local_1c8, a1->f0x60_32, &local_1a8, &local_18c) == 0) goto continue_b31;
                    v47 = as_f32(local_18c);
                    if (!(v47 >= 0.0f) || v47 > 1.0f) goto continue_b31;
                    v43 = as_f32(local_1a0);
                    v41 = as_f32(local_1c0);
                    v44 = as_f32(local_1a4);
                    v39 = as_f32(local_1c4);
                    v45 = local_1a8;
                    v37 = as_f32(local_1c8);
                    v46 = local_194;
                    v35 = as_f32(local_198);
                    v36 = as_f32(local_19c);
                }
                v48 = v43 - v41;
                v49 = v44 - v39;
                v50 = as_f32((uint32_t)v45) - v37;
                v51 = f32_sqrt(v50 * v50 + v49 * v49 + v48 * v48);
                if (!f32_lessgreater(v51, 0.0f)) {
                    v52 = insert128(v45, as_u32(v50), 0, 32);
                    v53 = v49;
                    v54 = v48;
                } else {
                    v55 = 1.0f / v51;
                    v52 = insert128(v45, as_u32(v50 * v55), 0, 32);
                    v53 = v49 * v55;
                    v54 = v48 * v55;
                }
                v56 = as_f32((uint32_t)v46) - v43;
                v57 = v35 - v44;
                v58 = v36 - as_f32((uint32_t)v45);
                v59 = as_f32(local_1b4) - v41;
                v60 = as_f32(local_1b8) - v39;
                v61 = as_f32(local_1bc) - v37;
                v62 = v56 - v59;
                if (as_f32((uint32_t)v52) * (v58 - v61) + v53 * (v57 - v60) + v54 * v62 > 0.0f) goto continue_b31;
                v63 = v58 * as_f32((uint32_t)v52) + v53 * v57 + v54 * v56;
                v64 = v61 * as_f32((uint32_t)v52) + v53 * v60 + v54 * v59;
                v65 = as_f32(a7);
                v66 = v63 - (v64 - v63) * v65;
                v67 = v54 * v66;
                v68 = v53 * v66;
                v69 = as_f32((uint32_t)v52) * v66;
                v70 = as_f32(a8);
                v71 = v64 - (v63 - v64) * v70 - v63;
                v72 = v54 * v71;
                v73 = v53 * v71;
                v74 = as_f32((uint32_t)v52) * v71;
                v75 = as_f32(local_188);
                if (v69 * v69 + v68 * v68 + v67 * v67 >= v75) {
                    v76 = insert128(v46, as_u32(v62), 0, 32);
                } else {
                    v77 = 1.0f - v65;
                    v78 = as_f32(local_184) * v77 + v67 * v4 * v65;
                    v79 = as_f32(local_180) * v77 + v68 * v4 * v65;
                    a4->f0x0_f32 = as_f32(local_17c) * v77 + v69 * v4 * v65;
                    a4->f0x4_f32 = v79;
                    a4->f0x8_f32 = v78;
                    v76 = (uint128_t)as_u32(v78);
                }
                v80 = v74 * v74 + v73 * v73 + v72 * v72;
                if (!(v80 >= v75)) {
                    v81 = *(uint32_u *)v12;
                    v82 = (void *)a1 + ((v81 + ((v81 + 8516) << 1)) << 3);
                    v83 = v82 + 8;
                    v84 = (int64_t)(*(uint64_u *)v83 - *(uint64_u *)v82) / 12;
                    if ((uint32_t)v84 == 0) {
                        v85 = VCALL(v27, 68)(v27, v84, insert128(v52, as_u32(v80), 0, 32), v76) /* likely */;
                        sub_14174f580(v82, (uint32_t)v85, local_e0);
                        local_130 = 0;
                        local_128 = 0;
                        sub_14174eb80(v82, *(uint64_u *)v82, (int64_t)(*(uint64_u *)v83 - *(uint64_u *)v82) / 12, &local_130);
                    }
                    v86 = *(uint64_u *)v82 + (uint64_t)*(uint32_u *)v29 * 12;
                    *(float_u *)v86 = v74 * v4 * v70;
                    *(float_u *)(v86 + 4) = v73 * v4 * v70;
                    *(float_u *)(v86 + 8) = v72 * v4 * v70;
                }
                v6 = 1;
            continue_b31:
                v12 = v12 + 8;
                v13 = as_f32(shadow_0);
            } while ((uint64_t)v12 != *(uint64_u *)&local_168[8]);
            a2 = (struct s_141947400_1 *)local_178;
            v12 = *(ptr_u *)local_168;
        continue_b33:
            a2 = (void *)a2 + local_120;
            local_178 = (uint64_t)a2;
            a4 = (void *)a4 + a5;
            v87 = local_170;
            local_170 = v87 - 1;
        } while (v87 != 1);
        if (v6 != 0) {
            local_118 = 2;
            local_110 = 0;
            local_100 = 0;
            *(uint64_u *)local_f8 = 0;
            local_f0 = 0;
            local_108 = 0;
            if (a1->f0x8_32 != 0) {
                v88 = 0;
                do {
                    v89 = v88;
                    v90 = (void *)a1 + v89 * 24;
                    v91 = v90 + 0x21440;
                    if ((uint32_t)((int64_t)(*(uint64_u *)(v90 + 0x21448) - *(uint64_u *)v91) / 12) != 0) {
                        local_110 = *(uint64_u *)v91;
                        *(uint32_u *)local_f8 = 12;
                        v92 = *(ptr_u *)((void *)a1 + (v89 << 3) + 16);
                        VCALL(v92, 74)(v92, &local_118, v89, v89 * 3) /* likely */;
                    }
                    v93 = v88 + 1;
                    v88 = v93;
                } while (v88 < a1->f0x8_32);
                v12 = *(ptr_u *)local_168;
            }
        }
    }
    if (v12 != NULL) {
        v94 = *(ptr_u *)&g_1425578d0;
        VCALL(v94, 5)(v94, v12) /* likely */;
    }
    return v6;
}
