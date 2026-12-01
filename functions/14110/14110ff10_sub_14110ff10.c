/* sub_14110ff10 @ 0x14110ff10
 * 2173 bytes, 57 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411101ed sub_14110f1f0
 *   0x1411101fa sub_141111dd0
 *   0x14111022c sub_14110e0e0
 *   0x14111023d sub_14110f1f0
 *   0x141110254 sub_14110e930
 *   0x14111038e sub_14110de20
 *   0x1411103aa sub_14110e930
 *   0x1411103c0 sub_14110f1f0
 *   0x1411104ec sub_14110e930
 *   0x1411104ff sub_14110f1f0
 *   0x141110510 sub_14110f1f0
 *   0x14111051d sub_14110f1f0
 *   0x141110542 sub_14110e930
 *   0x141110557 sub_14110f1f0
 *   0x14111055f sub_14110e0d0
 *   0x141110571 sub_14110df20
 *   0x141110579 sub_14110e090
 *   0x1411105bb sub_141114330
 *   0x1411105d1 sub_14110f6c0
 *   0x1411105e9 sub_14110e0e0
 *   0x1411105fe sub_14110de20
 *   0x141110615 sub_14110f6c0
 *   0x14111061d sub_14110e0d0
 *   0x14111062f sub_14110df20
 *   0x141110637 sub_14110e090
 *   0x141110642 sub_14110e060
 *   0x14111064a sub_14110de80
 *   0x141110656 sub_14110f1f0
 *   0x1411106a9 sub_14110de80
 *   0x1411106bd sub_14110de80
 *   0x1411106c5 sub_14110de80
 *   0x1411106d1 sub_14110f1f0
 *   0x141110732 sub_14110e0e0
 *   0x141110745 sub_14110f1f0
 *   0x141110751 sub_141113a20
 *   0x141110768 sub_141114ac0
 * structure: 29 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14110ff10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14110ff10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[40];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[18928];
    uint32_t f0x4a64_32;
    uint8_t _pad_0x4a68[4];
    uint32_t f0x4a6c_32;
    uint8_t _pad_0x4a70[200];
    uint32_t f0x4b38_32;
    uint8_t _pad_0x4b3c[4];
    uint32_t f0x4b40_32;
    uint8_t f0x4b44_8;
    uint8_t _pad_0x4b45[1223];
    uint64_t f0x500c_64;
    uint8_t _pad_0x5014[16];
    uint64_t f0x5024_64;
    uint8_t _pad_0x502c[16];
    uint64_t f0x503c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110ff10_0) == 20548, "");

struct s_14110ff10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110ff10_1) == 100, "");

// 0x14110ff10 sub_14110ff10 (2173 bytes)
// likely: that there is no result (heuristic)
void sub_14110ff10(struct s_14110ff10_0 *a1, struct s_14110ff10_1 *a2)
{
    uint32_t v1, v4, v30;
    int32_t v2, v3, v6, v19, v35, v47, v59, v71, v87, v89;
    uint64_t v5, v7, v8, v18, v29, v31, v33, v34, v36, v46, v57, v60, v70, v81, v82, v84, v86, v90;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v85;
    void *v32, *v58, *v83, *v88;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[32];
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[8];
    uint128_t local_228;
    uint8_t local_218[16];
    uint64_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;

    v1 = a1->f0x4a6c_32;
    if (v1 == 0 && a1->f0x4b40_32 != v1) {
        return;
    }
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x4a64_32;
            v4 = a1->f0x4a6c_32;
            v5 = (int64_t)v3 * 168 + 5604 + (uint64_t)a1;
            v6 = v3 + 1;
            local_1f8 = *(uint128_u *)v5;
            *(uint128_u *)local_1e8 = *(uint128_u *)(v5 + 16);
            *(uint128_u *)local_1d8 = *(uint128_u *)(v5 + 32);
            local_1c8 = *(uint128_u *)(v5 + 48);
            local_1b8 = *(uint128_u *)(v5 + 64);
            local_1a8 = *(uint128_u *)(v5 + 80);
            local_198 = *(uint128_u *)(v5 + 96);
            local_188 = *(uint128_u *)(v5 + 112);
            local_178 = *(uint128_u *)(v5 + 128);
            local_168 = *(uint128_u *)(v5 + 144);
            local_158 = *(uint64_u *)(v5 + 160);
            a1->f0x4a64_32 = v6;
            a1->f0x4a6c_32 = v4 - 1;
            if (v6 < 80) {
                v7 = (uint32_t)v6;
            } else {
                a1->f0x4a64_32 = 0;
                v7 = 0;
            }
            local_2d8 = u128(0xbf800000bf800000, 0x0);
            *(uint64_u *)local_288 = 0;
            *(uint64_u *)&local_268[8] = 0;
            *(uint64_u *)local_238 = 0;
            *(uint16_u *)local_288 = 1;
            *(uint64_u *)&local_288[4] = 0;
            *(uint16_u *)&local_268[8] = 1;
            *(uint32_u *)&local_268[12] = 0;
            *(uint16_u *)local_238 = 1;
            *(uint32_u *)&local_238[4] = 0;
            *(uint64_u *)local_2c8 = 0xffffffffbf800000;
            *(uint32_u *)&local_2b8[12] = 0;
            *(uint64_u *)local_2b8 = 0;
            *(uint64_u *)&local_2c8[8] = 0;
            *(uint8_t *)&local_2b8[8] = 0;
            local_2a8 = 0;
            *(uint64_u *)local_298 = 0;
            *(uint32_u *)&local_298[12] = 0;
            *(uint8_t *)&local_298[8] = 0;
            *(uint64_u *)&local_288[12] = 0;
            *(uint64_u *)&local_288[20] = 0;
            *(uint32_u *)&local_288[28] = 0;
            *(uint32_u *)&local_268[4] = 0;
            *(uint8_t *)local_268 = 0;
            local_258 = 0;
            *(uint64_u *)local_248 = 0;
            *(uint32_u *)&local_248[12] = 0;
            *(uint8_t *)&local_248[8] = 0;
            if (a1->f0x4b44_8 != 0) {
                v8 = (int64_t)(int32_t)v7 * 168 + 5604 + (uint64_t)a1;
                v9 = *(uint128_u *)(v8 + 16);
                local_148 = *(uint128_u *)v8;
                v10 = *(uint128_u *)(v8 + 32);
                local_138 = v9;
                v11 = *(uint128_u *)(v8 + 48);
                *(uint128_u *)local_128 = v10;
                v12 = *(uint128_u *)(v8 + 64);
                local_118 = v11;
                v13 = *(uint128_u *)(v8 + 80);
                local_108 = v12;
                v14 = *(uint128_u *)(v8 + 96);
                local_f8 = v13;
                v15 = *(uint128_u *)(v8 + 112);
                local_e8 = v14;
                v16 = *(uint128_u *)(v8 + 128);
                local_d8 = v15;
                v17 = *(uint128_u *)(v8 + 144);
                v18 = *(uint64_u *)(v8 + 160);
                local_c8 = v16;
                local_b8 = v17;
                local_a8 = v18;
                v19 = v7 + 1;
                a1->f0x4a64_32 = v19;
                a1->f0x4a6c_32 = v4 - 2;
                if (v19 >= 80) {
                    a1->f0x4a64_32 = 0;
                }
                v20 = local_138;
                local_2d8 = local_148;
                v21 = *(uint128_u *)local_128;
                *(uint128_u *)local_2c8 = v20;
                v22 = local_118;
                *(uint128_u *)local_2b8 = v21;
                v23 = local_108;
                local_2a8 = v22;
                v24 = local_f8;
                *(uint128_u *)local_298 = v23;
                v25 = local_e8;
                *(uint128_u *)local_288 = v24;
                v26 = local_d8;
                *(uint128_u *)&local_288[16] = v25;
                v27 = local_c8;
                *(uint128_u *)local_268 = v26;
                v28 = local_b8;
                v29 = local_a8;
                local_258 = v27;
                *(uint128_u *)local_248 = v28;
                *(uint64_u *)local_238 = v29;
                if (*(uint32_u *)&local_1d8[12] != *(uint32_u *)&local_128[12]) {
                    sub_14110f1f0(a1);
                }
            }
            sub_141111dd0(a1, *(uint32_u *)&local_1e8[8]);
            v30 = *(uint32_u *)&local_1d8[12];
            if (v30 == 0) {
                v31 = sub_14110f6c0(a1, &local_1f8, a2, 0);
                if (a1->f0x4b44_8 != 0) {
                    v32 = (void *)a1 + 0x9148;
                    sub_14110e0e0(v32);
                    sub_14110de20(v32, *(uint64_u *)local_2c8 >> 32);
                    sub_14110f6c0(a1, &local_2d8, v32, 1);
                    sub_14110e0d0(a2);
                    sub_14110df20(a2, v32, (uint32_t)v31);
                    sub_14110e090(a2);
                }
                v33 = (uint32_t)v31;
            } else {
                if (v30 != 1) {
                    if (v30 != 2) goto continue_b43;
                    if (a1->f0x4b44_8 != 0) {
                        sub_14110e0e0((void *)a1 + 0x9148);
                        if ((int32_t)a1->f0x4a6c_32 <= 1) {
                            sub_14110f1f0(a1);
                        }
                    }
                    v34 = sub_14110e930(a1, &local_1f8, a2, 0, 1);
                    v35 = a1->f0x4a64_32;
                    v2 = v34;
                    v36 = (int64_t)v35 * 168 + 5604 + (uint64_t)a1;
                    v37 = *(uint128_u *)(v36 + 16);
                    local_148 = *(uint128_u *)v36;
                    v38 = *(uint128_u *)(v36 + 32);
                    local_138 = v37;
                    v39 = *(uint128_u *)(v36 + 48);
                    *(uint128_u *)local_128 = v38;
                    v40 = *(uint128_u *)(v36 + 64);
                    local_118 = v39;
                    v41 = *(uint128_u *)(v36 + 80);
                    local_108 = v40;
                    v42 = *(uint128_u *)(v36 + 96);
                    local_f8 = v41;
                    v43 = *(uint128_u *)(v36 + 112);
                    local_e8 = v42;
                    v44 = *(uint128_u *)(v36 + 128);
                    local_d8 = v43;
                    v45 = *(uint128_u *)(v36 + 144);
                    v46 = *(uint64_u *)(v36 + 160);
                    a1->f0x4a6c_32 = a1->f0x4a6c_32 - 1;
                    local_c8 = v44;
                    local_b8 = v45;
                    local_a8 = v46;
                    v47 = v35 + 1;
                    a1->f0x4a64_32 = v47;
                    if (v47 >= 80) {
                        a1->f0x4a64_32 = 0;
                    }
                    v48 = local_138;
                    local_1f8 = local_148;
                    v49 = *(uint128_u *)local_128;
                    *(uint128_u *)local_1e8 = v48;
                    v50 = local_118;
                    *(uint128_u *)local_1d8 = v49;
                    v51 = local_108;
                    local_1c8 = v50;
                    v52 = local_f8;
                    local_1b8 = v51;
                    v53 = local_e8;
                    local_1a8 = v52;
                    v54 = local_d8;
                    local_198 = v53;
                    v55 = local_c8;
                    local_188 = v54;
                    v56 = local_b8;
                    v57 = local_a8;
                    local_178 = v55;
                    local_168 = v56;
                    local_158 = v57;
                    if (a1->f0x4b44_8 != 0) {
                        v58 = (void *)a1 + 0x9148;
                        sub_14110de20(v58, *(uint64_u *)local_2c8 >> 32);
                        sub_14110e930(a1, &local_2d8, v58, 1, 1);
                        if ((uint32_t)v34 != (uint32_t)(*(uint64_u *)local_2c8 >> 32)) {
                            sub_14110f1f0(a1);
                        }
                        v59 = a1->f0x4a64_32;
                        v60 = (int64_t)v59 * 168 + 5604 + (uint64_t)a1;
                        v61 = *(uint128_u *)(v60 + 16);
                        local_148 = *(uint128_u *)v60;
                        v62 = *(uint128_u *)(v60 + 32);
                        local_138 = v61;
                        v63 = *(uint128_u *)(v60 + 48);
                        *(uint128_u *)local_128 = v62;
                        v64 = *(uint128_u *)(v60 + 64);
                        local_118 = v63;
                        v65 = *(uint128_u *)(v60 + 80);
                        local_108 = v64;
                        v66 = *(uint128_u *)(v60 + 96);
                        local_f8 = v65;
                        v67 = *(uint128_u *)(v60 + 112);
                        local_e8 = v66;
                        v68 = *(uint128_u *)(v60 + 128);
                        local_d8 = v67;
                        v69 = *(uint128_u *)(v60 + 144);
                        v70 = *(uint64_u *)(v60 + 160);
                        a1->f0x4a6c_32 = a1->f0x4a6c_32 - 1;
                        local_c8 = v68;
                        local_b8 = v69;
                        local_a8 = v70;
                        v71 = v59 + 1;
                        a1->f0x4a64_32 = v71;
                        if (v71 >= 80) {
                            a1->f0x4a64_32 = 0;
                        }
                        v72 = local_138;
                        local_2d8 = local_148;
                        v73 = *(uint128_u *)local_128;
                        *(uint128_u *)local_2c8 = v72;
                        v74 = local_118;
                        *(uint128_u *)local_2b8 = v73;
                        v75 = local_108;
                        local_2a8 = v74;
                        v76 = local_f8;
                        *(uint128_u *)local_298 = v75;
                        v77 = local_e8;
                        *(uint128_u *)local_288 = v76;
                        v78 = local_d8;
                        *(uint128_u *)&local_288[16] = v77;
                        v79 = local_c8;
                        *(uint128_u *)local_268 = v78;
                        v80 = local_b8;
                        v81 = local_a8;
                        local_258 = v79;
                        *(uint128_u *)local_248 = v80;
                        *(uint64_u *)local_238 = v81;
                    }
                }
                v82 = sub_14110e930(a1, &local_1f8, a2, 0, 0);
                if (*(int32_u *)&local_1e8[4] >= 301) {
                    sub_14110f1f0(a1);
                }
                if (v2 >= 301) {
                    sub_14110f1f0(a1);
                }
                if ((uint32_t)v82 != (uint32_t)v2) {
                    sub_14110f1f0(a1);
                }
                if (a1->f0x4b44_8 != 0) {
                    v83 = (void *)a1 + 0x9148;
                    sub_14110e930(a1, &local_2d8, v83, 1, 0);
                    if ((uint32_t)v82 != (uint32_t)(*(uint64_u *)local_2c8 >> 32)) {
                        sub_14110f1f0(a1);
                    }
                    sub_14110e0d0(a2);
                    sub_14110df20(a2, v83, (uint32_t)v82);
                    sub_14110e090(a2);
                }
                v84 = a1->f0x500c_64;
                *(uint128_u *)((void *)a1 + 0x5014) = *(uint128_u *)((void *)a1 + 0x4ffc);
                a1->f0x5024_64 = v84;
                if (*(uint8_t *)&local_1d8[8] == 0) {
                    v85 = v_sitof32x4((uint128_t)a1->f0x6c_32);
                    sub_141114330((void *)a1 + 0x4db8, insert128(v85, as_u32(as_f32((uint32_t)v85) * a1->f0x40_f32), 0, 32), a1->f0x70_32);
                }
                v33 = (uint32_t)v82;
            }
            sub_14110e060(a2, v33);
            if ((int32_t)sub_14110de80(a2) <= -1) {
                sub_14110f1f0(a1);
            }
        continue_b43:
            v86 = a1->f0x503c_64;
            *(uint128_u *)((void *)a1 + 0x4ffc) = *(uint128_u *)((void *)a1 + 0x502c);
            a1->f0x500c_64 = v86;
        } while (a1->f0x4a6c_32 != 0);
    }
    if ((uint32_t)sub_14110de80(a2) != 0) {
        sub_14110de80(a2);
        if ((uint32_t)sub_14110de80(a2) != 0) {
            sub_14110f1f0(a1);
        }
    }
    while (a1->f0x4b40_32 != 0) {
        v87 = a1->f0x4b38_32;
        v88 = (void *)a1 + (int64_t)v87 * 40;
        v89 = v87 + 1;
        local_228 = *(uint128_u *)(v88 + 0x4a70);
        *(uint128_u *)local_218 = *(uint128_u *)(v88 + 0x4a80);
        v90 = *(uint64_u *)(v88 + 0x4a90);
        a1->f0x4b40_32 = a1->f0x4b40_32 - 1;
        local_208 = v90;
        a1->f0x4b38_32 = v89;
        if (v89 >= 5) {
            a1->f0x4b38_32 = 0;
        }
        sub_14110e0e0(a2);
        if ((int32_t)(*(uint32_u *)&local_218[12] + *(uint32_u *)&local_218[4]) > (int32_t)a2->f0x60_32) {
            sub_14110f1f0(a1);
        }
        sub_141113a20(&local_148);
        sub_141114ac0(&local_228, a1->f0x8_64, &local_148, a2);
    }
    return;
}
