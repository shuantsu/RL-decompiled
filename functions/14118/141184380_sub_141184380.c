/* sub_141184380 @ 0x141184380
 * 3447 bytes, 89 blocks, 783 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141184bed sub_141123260
 *   0x141184c20 (indirect)
 *   0x141184c22 sub_141123240
 *   0x141184c2e sub_141123260
 *   0x141184c60 (indirect)
 *   0x141184c62 sub_141123240
 *   0x141184c6e sub_141123260
 *   0x141184ca0 (indirect)
 *   0x141184ca2 sub_141123240
 *   0x141184cae sub_141123260
 *   0x141184ce0 (indirect)
 *   0x141184ce2 sub_141123240
 *   0x141184e8c sub_141123260
 *   0x141184ec0 (indirect)
 *   0x141184ec2 sub_141123240
 *   0x141184ece sub_141123260
 *   0x141184f00 (indirect)
 *   0x141184f02 sub_141123240
 *   0x14118504b sub_141123260
 *   0x141185071 sub_141123260
 *   0x141185099 sub_141123260
 *   0x1411850c0 (indirect)
 *   0x1411850c2 sub_141123240
 *   0x1411850d7 __security_check_cookie
 * structure: 54 ifs, 0 switches, 7 loops, 14 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f48138 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl..."
 *   0x141f48178 "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl"
 *   0x141f481c0 "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (win..."
 *   0x141f48210 "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n"
 *   0x141f48250 "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml..."
 *   0x141f48290 "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n"
 *   0x141f482d0 "OODLE ERROR : corruption : to_ptr == chunk_end\n"
 *   0x141f48300 "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl"
 *   0x141f48340 "OODLE ERROR : corruption : offsets_ptr == offsets_end\n"
 *   0x141f48378 "OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n"
 * globals:
 *   0x141f4c7e0 g_141f4c7e0 read|addr|indexed 8
 *   0x141f4c820 g_141f4c820 read|addr|indexed 16
 *   0x142398538 g_142398538 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141184380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141184380_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_1) == 32, "");

struct s_141184380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_32) == 6, "");

struct s_141184380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_33) == 6, "");

struct s_141184380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_34) == 6, "");

struct s_141184380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_35) == 6, "");

struct s_141184380_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_36) == 24, "");

struct s_141184380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_37) == 6, "");

struct s_141184380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_38) == 6, "");

struct s_141184380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_39) == 6, "");

struct s_141184380_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_40) == 6, "");

struct s_141184380_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184380_41) == 24, "");

// 0x141184380 sub_141184380 (3447 bytes)
// likely: the result (heuristic)
int8_t sub_141184380(void *a1, struct s_141184380_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v13, v14, v18, v20, v21, v22, v27, v31, v32, v33, v34,
        v35, v41, v42, v50, v60, v63, v66, v67, v70, v75, v77, v78, v79, v84, v85, v86, v87, v88, v89,
        v90, v104, v107, v109, v112, v117, v118, v120, v128, v129, v130, v131, v132, v133;
    void *v3, *v17, *v23, *v38, *v45, *v57, *v61, *v64, *v68, *v81, *v93, *v101, *v105, *v108, *v111,
        *v113, *v114, *v115, *v116, *v119, *v121, *v122, *v123;
    int64_t v6, v24, v25, v47, v49, v52, v58, v65, v73, v74, v95, v102;
    uint32_t v12, v15, v16, v29, v30, v36, v40, v62, v71, v72, v76, v83, v106;
    uint128_t v19, v26, v37, v43, v44, v46, v48, v59, v80, v91, v92, v94, v96, v103;
    uint8_t v28, v51, v69, v124, v125, v126, v127;
    struct s_141184380_36 *v39;
    struct s_141184380_33 *v53;
    struct s_141184380_35 *v54;
    struct s_141184380_34 *v55;
    struct s_141184380_32 *v56;
    struct s_141184380_41 *v82;
    struct s_141184380_38 *v97;
    struct s_141184380_40 *v98;
    struct s_141184380_39 *v99;
    struct s_141184380_37 *v100;
    bool v110;
    uint8_t local_188[96];
    uint8_t local_128[240];

    v1 = (uint64_t)local_128 & 0xffffffffffffffc0;
    v2 = v1 + 224;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    v3 = *(ptr_u *)(a1 + 24);
    v4 = *(uint64_u *)(a1 + 32);
    v5 = *(uint64_u *)(a1 + 40);
    v6 = *(uint64_u *)(a1 + 456);
    v7 = v1 + 8;
    *(uint64_u *)v7 = a3;
    v8 = *(uint64_u *)(a1 + 56);
    v9 = v1 + 32;
    *(uint64_u *)v9 = a4;
    v10 = v1 + 40;
    *(ptr_u *)v10 = v3 + (v4 << 2);
    v11 = v1 + 16;
    *(ptr_u *)v11 = v3;
    v12 = -a3;
    v13 = v1 + 24;
    *(uint64_u *)v13 = v5;
    *(uint64_u *)v1 = v8;
    v14 = v1 + 160;
    *(uint64_u *)v14 = *(uint64_u *)(a1 + ((uint64_t)(v12 & 7) << 3) + 320);
    v15 = 1 - a3;
    *(uint64_u *)(v1 + 168) = *(uint64_u *)(a1 + ((uint64_t)(v15 & 7) << 3) + 320);
    *(uint64_u *)(v1 + 176) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(2 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 184) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(3 - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 192) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffc - a3) & 7) << 3) + 320);
    *(uint64_u *)(v1 + 200) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xfffffffffffffffd - a3) & 7) << 3) + 320);
    v16 = 0xfffffffffffffffe - a3;
    *(uint64_u *)(v1 + 208) = *(uint64_u *)(a1 + ((uint64_t)(v16 & 7) << 3) + 320);
    *(uint64_u *)(v1 + 216) = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)(0xffffffffffffffff - a3) & 7) << 3) + 320);
    v17 = (void *)(v5 + (*(uint64_u *)(a1 + 48) << 2));
    v18 = v1 + 128;
    *(uint32_u *)v18 = *(uint32_u *)(a1 + ((uint64_t)(v12 & 3) << 3) + 56) - (uint32_t)v8;
    *(uint32_u *)(v1 + 132) = *(uint32_u *)(a1 + ((uint64_t)(v15 & 3) << 3) + 56) - (uint32_t)v8;
    *(uint32_u *)(v1 + 136) = *(uint32_u *)(a1 + ((uint64_t)(v16 & 3) << 3) + 56) - (uint32_t)v8;
    *(uint32_u *)(v1 + 140) = *(uint32_u *)(a1 + ((uint64_t)((uint32_t)~a3 & 3) << 3) + 56) - (uint32_t)v8;
    v19 = *(uint128_u *)v18;
    v20 = v1 + 144;
    *(uint128_u *)v20 = v19;
    v21 = v1 + 96;
    *(uint64_u *)v21 = 0x706050403020100;
    *(uint64_u *)((void *)v21 + 8) = 0;
    *(uint64_u *)(v1 + 64) = 0xfffffff8fffffff8;
    *(uint64_u *)((void *)(v1 + 64) + 8) = 0xfffffff8fffffff8;
    *(uint32_u *)(v1 + 80) = 0xfffffff8;
    *(uint32_u *)(v1 + 84) = 0xfffffff8;
    *(uint32_u *)(v1 + 88) = 0xfffffff8;
    if ((int64_t)(a4 - a3) >= 16) {
        a3 = a4 - 16;
        *(uint64_u *)v7 = a3;
    }
    v22 = v14 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
    v23 = *(ptr_u *)v22;
    v24 = v6 - ((int64_t)(a3 - (uint64_t)a2) >> 6);
    v25 = v24 < 1 ? 0 : v24;
    if (v6 <= v25) {
        v26 = 0x706050403020100;
        v27 = 0xfffffffffffffff8;
    } else {
        v26 = 0x706050403020100;
        v27 = 0xfffffffffffffff8;
        for (;;) {
            v28 = *(uint8_t *)v23;
            *(ptr_u *)v22 = v23 + 1;
            v6 = v6 - 1;
            v29 = (uint32_t)v28 & 7;
            v30 = (uint32_t)v28 & 0x18;
            v31 = (uint64_t)v28 >> 5;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v26 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v32 = (uint32_t)(uint64_t)a2 & 3;
            v33 = v1 + (v32 << 2);
            v34 = *(int32_u *)(v33 + 128) + *(uint64_u *)v1;
            v35 = *(int32_u *)(v33 + 132) + *(uint64_u *)v1;
            if (v30 != 24) {
                v36 = (uint32_t)((uint64_t)v30 >> 3);
                v37 = v_add32x4(((uint128_t)v36 << 96) | (((uint128_t)v36 << 64) | (((uint64_t)v36 << 32) | v36)), *(uint128_u *)(g_141f4c820 + (v32 << 4)));
                v38 = (void *)a2 + v27;
                a2->f0x0_8 = *(uint8_t *)v34 + *(uint8_t *)v38;
                v19 = v_add32x4(v_lshr32x4(v37, 2), v19);
                a2->f0x1_8 = *(uint8_t *)(v38 + 1) + *(uint8_t *)v35;
                *(uint128_u *)v18 = v19;
                *(uint128_u *)v20 = v19;
                v39 = (void *)a2 + ((uint64_t)v30 >> 3);
            } else {
                v40 = *(uint32_u *)v5;
                v41 = *(int32_u *)(v33 + 136) + *(uint64_u *)v1;
                v42 = *(int32_u *)(v33 + 140) + *(uint64_u *)v1;
                v43 = *(uint32_u *)v34;
                *(uint64_u *)v13 = v5 + 4;
                v44 = *(uint32_u *)v41;
                v5 = *(uint64_u *)v13;
                v19 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v40 << 96) | (((uint128_t)v40 << 64) | (((uint64_t)v40 << 32) | v40)), *(uint128_u *)(g_141f4c820 + (v32 << 4))), 2), v19);
                *(uint128_u *)v18 = v19;
                *(uint128_u *)v20 = v19;
                v45 = (void *)a2 + v27;
                v46 = v_shuffle16x8(v_shuffle8x16(v43, (uint128_t)*(uint32_u *)v35, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v44, (uint128_t)*(uint32_u *)v42, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v45, v46);
                if (v40 < 9) {
                    v47 = v40;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 8), v_shuffle8x16(v46, v46, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v40 < 17) {
                        v47 = v40;
                    } else {
                        v48 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v34 + 4), (uint128_t)*(uint32_u *)(v35 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v41 + 4), (uint128_t)*(uint32_u *)(v42 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 16), v48);
                        if (v40 < 25) {
                            v47 = v40;
                        } else {
                            v49 = *(uint64_u *)v7 - (uint64_t)a2;
                            if (v49 < (int64_t)(uint64_t)v40) {
                                sub_141123260();
                                v50 = *(uint64_u *)&g_142398538;
                                if (v50 == 0) goto L_b86;
                                ((fn_t)v50)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 518, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= (lrl)\n") /* likely */;
                                sub_141123240();
                                v51 = 0;
                                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                                return v51;
                            }
                            v52 = v6 - ((int64_t)(v49 - (uint64_t)v40) >> 6);
                            v25 = v52 < 1 ? 0 : v52;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v45 + 24), v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            v47 = (uint64_t)v40 - 32;
                            if (v47 >= 1) {
                                v53 = (struct s_141184380_33 *)(v35 + 6);
                                v54 = (struct s_141184380_35 *)(v34 + 6);
                                v55 = (struct s_141184380_34 *)(v41 + 6);
                                v56 = (struct s_141184380_32 *)(v42 + 6);
                                v57 = (void *)a2 + v27;
                                for (;;) {
                                    v58 = v47 - 8;
                                    v59 = v_shuffle16x8(v_shuffle8x16((uint128_t)v54->f0x2_32, (uint128_t)v53->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v55->f0x2_32, (uint128_t)v56->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v57, v59);
                                    if (v58 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v47 = v58;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v57 + 8), v_shuffle8x16(v59, v59, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v47 = v47 - 16;
                                    if (v47 <= 0) {
                                        a2 = (void *)a2 + 16;
                                        break;
                                    }
                                    v53 = (void *)v53 + 4;
                                    v54 = (void *)v54 + 4;
                                    v55 = (void *)v55 + 4;
                                    v56 = (void *)v56 + 4;
                                    v57 = v57 + 16;
                                    a2 = (void *)a2 + 16;
                                }
                            }
                        }
                    }
                }
                v3 = *(ptr_u *)v11;
                v39 = (void *)a2 + v47;
            }
            v26 = pshufb(*(uint128_u *)v21, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v31 << 3)));
            *(uint128_u *)v21 = v26;
            v27 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v26 << 2) + 64);
            v3 = v3 + (v31 == 7 ? (uint32_t)4 : 0);
            v60 = a5 - (uint64_t)v39;
            *(ptr_u *)v11 = v3;
            if (v27 < v60) goto L_b46;
            v61 = (void *)v39 + v27;
            if (v29 != 7) {
                v39->f0x0_64 = *(uint64_u *)v61;
                a2 = (void *)v39 + ((uint64_t)v29 + 2);
                v22 = v14 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v23 = *(ptr_u *)v22;
            } else {
                if ((uint64_t)v17 <= v5) goto L_b44;
                v17 = v17 - 4;
                v62 = *(uint32_u *)v17 + 6;
                a2 = (void *)v39 + v62;
                v39->f0x0_64 = *(uint64_u *)v61;
                v39->f0x8_64 = *(uint64_u *)(v61 + 8);
                v22 = v14 + ((uint64_t)((uint32_t)(uint64_t)a2 & 7) << 3);
                v23 = *(ptr_u *)v22;
                if (v62 >= 17) {
                    if (*(uint64_u *)v9 - 8 - (uint64_t)v39 < v62) goto L_b42;
                    v39->f0x10_64 = *(uint64_u *)(v61 + 16);
                    v63 = (uint64_t)v39 + 24;
                    v64 = v61 + 24;
                    while (v63 < (uint64_t)a2) {
                        *(uint64_u *)v63 = *(uint64_u *)v64;
                        v63 = v63 + 8;
                        v64 = v64 + 8;
                    }
                    v65 = v6 - ((int64_t)(*(uint64_u *)v7 - (uint64_t)a2) >> 6);
                    v25 = v65 < 1 ? 0 : v65;
                }
            }
            if (v6 <= v25) {
                a3 = *(uint64_u *)v7;
                v8 = *(uint64_u *)v1;
                break;
            }
        }
    }
    v66 = (uint32_t)(uint64_t)a2 & 7;
    v67 = v14 + (v66 << 3);
    v68 = *(ptr_u *)v67;
    if (v6 >= 1) {
        for (;;) {
            v69 = *(uint8_t *)v68;
            *(ptr_u *)v67 = v68 + 1;
            v70 = (uint64_t)v69 >> 5;
            v71 = (uint32_t)v69 & 7;
            v6 = v6 - 1;
            v72 = (uint32_t)v69 & 0x18;
            *(uint32_u *)(v1 + ((uint64_t)(uint8_t)(v26 >> 56) << 2) + 64) = *(uint32_u *)v3;
            v73 = a3 - (uint64_t)a2;
            if (v72 != 24) {
                v74 = (uint64_t)v72 >> 3;
                if (v73 < v74) {
                    sub_141123260();
                    v75 = *(uint64_u *)&g_142398538;
                    if (v75 == 0) goto L_b86;
                    ((fn_t)v75)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 563, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v51 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                    return v51;
                }
                v76 = (uint32_t)((uint64_t)v72 >> 3);
                v77 = (uint32_t)(uint64_t)a2 & 3;
                v78 = v1 + (v77 << 2);
                v79 = *(int32_u *)(v78 + 132) + *(uint64_u *)v1;
                v80 = v_add32x4(((uint128_t)v76 << 96) | (((uint128_t)v76 << 64) | (((uint64_t)v76 << 32) | v76)), *(uint128_u *)(g_141f4c820 + (v77 << 4)));
                v81 = (void *)a2 + v27;
                a2->f0x0_8 = *(uint8_t *)(*(int32_u *)(v78 + 128) + v8) + *(uint8_t *)v81;
                v19 = v_add32x4(v_lshr32x4(v80, 2), v19);
                a2->f0x1_8 = *(uint8_t *)(v81 + 1) + *(uint8_t *)v79;
                *(uint128_u *)v18 = v19;
                *(uint128_u *)v20 = v19;
                v82 = (void *)a2 + v74;
            } else {
                v83 = *(uint32_u *)v5;
                v5 = v5 + 4;
                *(uint64_u *)v13 = v5;
                if (v73 < (int64_t)(uint64_t)v83) {
                    sub_141123260();
                    v84 = *(uint64_u *)&g_142398538;
                    if (v84 == 0) goto L_b86;
                    ((fn_t)v84)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 464, "OODLE ERROR : corruption : (match_zone_end - to_ptr) >= lrl\n") /* likely */;
                    sub_141123240();
                    v51 = 0;
                    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                    return v51;
                }
                v85 = (uint32_t)(uint64_t)a2 & 3;
                v86 = v1 + (v85 << 2);
                v87 = *(int32_u *)(v86 + 128) + v8;
                v88 = *(int32_u *)(v86 + 132) + v8;
                v89 = *(int32_u *)(v86 + 136) + v8;
                v90 = *(int32_u *)(v86 + 140) + *(uint64_u *)v1;
                v91 = *(uint32_u *)v87;
                v92 = *(uint32_u *)v89;
                v3 = *(ptr_u *)v11;
                v19 = v_add32x4(v_lshr32x4(v_add32x4(((uint128_t)v83 << 96) | (((uint128_t)v83 << 64) | (((uint64_t)v83 << 32) | v83)), *(uint128_u *)(g_141f4c820 + (v85 << 4))), 2), v19);
                *(uint128_u *)v18 = v19;
                *(uint128_u *)v20 = v19;
                v93 = (void *)a2 + v27;
                v94 = v_shuffle16x8(v_shuffle8x16(v91, (uint128_t)*(uint32_u *)v88, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v92, (uint128_t)*(uint32_u *)v90, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v93, v94);
                if (v83 < 9) {
                    v95 = v83;
                } else {
                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v93 + 8), v_shuffle8x16(v94, v94, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    if (v83 < 17) {
                        v95 = v83;
                    } else {
                        v96 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v87 + 4), (uint128_t)*(uint32_u *)(v88 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)*(uint32_u *)(v89 + 4), (uint128_t)*(uint32_u *)(v90 + 4), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                        a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v93 + 16), v96);
                        if (v83 < 25) {
                            v95 = v83;
                        } else {
                            v95 = (uint64_t)v83 - 32;
                            a2->f0x18_64 = v_add8x16((uint128_t)*(uint64_u *)(v93 + 24), v_shuffle8x16(v96, v96, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                            a2 = (void *)a2 + 32;
                            if (v95 >= 1) {
                                v97 = (struct s_141184380_38 *)(v88 + 6);
                                v98 = (struct s_141184380_40 *)(v87 + 6);
                                v99 = (struct s_141184380_39 *)(v89 + 6);
                                v100 = (struct s_141184380_37 *)(v90 + 6);
                                v101 = (void *)a2 + v27;
                                for (;;) {
                                    v102 = v95 - 8;
                                    v103 = v_shuffle16x8(v_shuffle8x16((uint128_t)v98->f0x2_32, (uint128_t)v97->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16((uint128_t)v99->f0x2_32, (uint128_t)v100->f0x2_32, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 8, 1, 9, 2, 10, 3, 11);
                                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v101, v103);
                                    if (v102 < 1) {
                                        a2 = (void *)a2 + 8;
                                        v95 = v102;
                                        break;
                                    }
                                    a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v101 + 8), v_shuffle8x16(v103, v103, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                                    v95 = v95 - 16;
                                    if (v95 <= 0) {
                                        a2 = (void *)a2 + 16;
                                        break;
                                    }
                                    v97 = (void *)v97 + 4;
                                    v98 = (void *)v98 + 4;
                                    v99 = (void *)v99 + 4;
                                    v100 = (void *)v100 + 4;
                                    v101 = v101 + 16;
                                    a2 = (void *)a2 + 16;
                                }
                            }
                        }
                    }
                }
                v82 = (void *)a2 + v95;
            }
            v26 = pshufb(*(uint128_u *)v21, (uint128_t)*(uint64_u *)(g_141f4c7e0 + (v70 << 3)));
            *(uint128_u *)v21 = v26;
            v27 = *(int32_u *)(v1 + ((uint64_t)(uint8_t)v26 << 2) + 64);
            v3 = v3 + (v70 == 7 ? (uint32_t)4 : 0);
            v104 = a5 - (uint64_t)v82;
            *(ptr_u *)v11 = v3;
            if (v27 < v104) goto L_b46;
            v105 = (void *)v82 + v27;
            if (v71 != 7) {
                v82->f0x0_64 = *(uint64_u *)v105;
                a2 = (void *)v82 + ((uint64_t)v71 + 2);
                v66 = (uint32_t)(uint64_t)a2 & 7;
                v67 = v14 + (v66 << 3);
                v68 = *(ptr_u *)v67;
            } else {
                if ((uint64_t)v17 <= v5) goto L_b44;
                v17 = v17 - 4;
                v106 = *(uint32_u *)v17 + 6;
                a2 = (void *)v82 + v106;
                v82->f0x0_64 = *(uint64_u *)v105;
                v82->f0x8_64 = *(uint64_u *)(v105 + 8);
                v66 = (uint32_t)(uint64_t)a2 & 7;
                v67 = v14 + (v66 << 3);
                v68 = *(ptr_u *)v67;
                if (v106 >= 17) {
                    if (*(uint64_u *)v9 - 8 - (uint64_t)v82 < v106) goto L_b42;
                    v66 = *(uint64_u *)(v105 + 16);
                    v82->f0x10_64 = v66;
                    v107 = (uint64_t)v82 + 24;
                    v108 = v105 + 24;
                    while (v107 < (uint64_t)a2) {
                        v66 = *(uint64_u *)v108;
                        *(uint64_u *)v107 = v66;
                        v107 = v107 + 8;
                        v108 = v108 + 8;
                    }
                }
            }
            if (v6 < 1) break;
            a3 = *(uint64_u *)v7;
            v8 = *(uint64_u *)v1;
        }
    }
    v109 = *(uint64_u *)v9;
    if ((uint64_t)a2 >= v109) {
        v110 = (uint64_t)a2 == v109;
    } else {
        v111 = *(ptr_u *)v1;
        v112 = v109 - (uint64_t)a2;
        v113 = v111 + *(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)a2 & 3) << 2) + 128);
        v114 = v111 + *(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x1_8 & 3) << 2) + 128);
        v66 = (uint32_t)((uint64_t)a2 + 3) & 3;
        v115 = v111 + *(int32_u *)(v1 + ((uint64_t)((uint32_t)(uint64_t)&a2->f0x2_8 & 3) << 2) + 128);
        v116 = v111 + *(int32_u *)(v1 + (v66 << 2) + 128);
        if ((int64_t)v112 >= 4) {
            v117 = v112 >> 2;
            *(uint64_u *)v7 = 1 - v27;
            v118 = *(uint64_u *)v7;
            v119 = (void *)a2 + (v27 + 2);
            v120 = v117;
            do {
                v121 = v113 + 1;
                a2->f0x0_8 = *(uint8_t *)(v119 - 2) + *(uint8_t *)v113;
                a2 = (void *)a2 + 4;
                v122 = v114 + 1;
                *(uint8_t *)(v119 + ~v27) = *(uint8_t *)(v119 - 1) + *(uint8_t *)v114;
                v123 = v115 + 1;
                *(uint8_t *)(v119 - v27) = *(uint8_t *)v119 + *(uint8_t *)v115;
                v124 = *(uint8_t *)(v119 + 1) + *(uint8_t *)v116;
                *(uint8_t *)(v119 + v118) = v124;
                v119 = v119 + 4;
                v116 = v116 + 1;
                v113 = v121;
                v114 = v122;
                v115 = v123;
                v120 = v120 - 1;
            } while (v120 != 0);
            v112 = v112 + (-v117 << 2);
            v113 = v121;
            v114 = v122;
            v115 = v123;
            v109 = *(uint64_u *)v9;
            v3 = *(ptr_u *)v11;
            v5 = *(uint64_u *)v13;
            v66 = v124;
        }
        if ((int64_t)v112 >= 1) {
            v125 = *(uint8_t *)((void *)a2 + v27) + *(uint8_t *)v113;
            a2->f0x0_8 = v125;
            if ((int64_t)(v112 - 1) < 1) {
                a2 = (void *)a2 + 1;
                v66 = v125;
            } else {
                v126 = *(uint8_t *)((void *)a2 + 1 + v27) + *(uint8_t *)v114;
                a2->f0x1_8 = v126;
                if ((int64_t)(v112 - 2) < 1) {
                    a2 = (void *)a2 + 2;
                    v66 = v126;
                } else {
                    v127 = *(uint8_t *)((void *)a2 + 2 + v27) + *(uint8_t *)v115;
                    a2->f0x2_8 = v127;
                    a2 = (void *)a2 + 3;
                    v66 = v127;
                }
            }
        }
        v110 = (uint64_t)a2 == v109;
    }
    if (v110) {
        if ((uint64_t)v3 == *(uint64_u *)v10) {
            if (v5 == (uint64_t)v17) {
                v51 = 1;
                __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
                return v51;
            }
            sub_141123260();
            v128 = *(uint64_u *)&g_142398538;
            if (v128 == 0) goto L_b86;
            v129 = 418;
            v130 = (uint64_t)"OODLE ERROR : corruption : excesses_ptr == excesses_end_ptr\n";
        } else {
            sub_141123260();
            v128 = *(uint64_u *)&g_142398538;
            if (v128 == 0) goto L_b86;
            v129 = 417;
            v130 = (uint64_t)"OODLE ERROR : corruption : offsets_ptr == offsets_end\n";
        }
    } else {
        sub_141123260();
        v128 = *(uint64_u *)&g_142398538;
        if (v128 == 0) goto L_b86;
        v129 = 408;
        v130 = (uint64_t)"OODLE ERROR : corruption : to_ptr == chunk_end\n";
    }
    ((fn_t)v128)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_outer.inl", v129, v130) /* likely */;
    goto L_b86;
L_b42:
    sub_141123260();
    v131 = *(uint64_u *)&g_142398538;
    if (v131 != 0) {
        ((fn_t)v131)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 817, "OODLE ERROR : corruption : (UINTa)(match_end - to_ptr) >= ml\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b44:
        sub_141123260();
        v132 = *(uint64_u *)&g_142398538;
        if (v132 == 0) goto L_b86;
        ((fn_t)v132)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 787, "OODLE ERROR : corruption : excesses_end_ptr > excesses_ptr\n") /* likely */;
        sub_141123240();
        v51 = 0;
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
        return v51;
    L_b46:
        sub_141123260();
        v133 = *(uint64_u *)&g_142398538;
        if (v133 != 0) {
            ((fn_t)v133)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc_decode_parse_inner.inl", 753, "OODLE ERROR : corruption : (UINTa)neg_offset >= (UINTa) (window_base - to_ptr)\n") /* likely */;
            sub_141123240();
            v51 = 0;
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
            return v51;
        }
    }
L_b86:
    sub_141123240();
    v51 = 0;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_188) /* likely */;
    return v51;
}
