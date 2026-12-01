/* sub_1412b1ed0 @ 0x1412b1ed0
 * 1648 bytes, 10 blocks, 392 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b1ee4 __chkstk
 *   0x1412b1f0d sub_1400811c0
 *   0x1412b1f1f sub_1412b2540
 *   0x1412b1f84 sub_1412a9c00
 *   0x1412b22a9 sub_140080d80
 *   0x1412b22ba sub_140080d80
 *   0x1412b22c7 sub_140080f40
 *   0x1412b22d4 sub_140080f40
 *   0x1412b237b sub_140080d80
 *   0x1412b23c6 sub_140080f40
 *   0x1412b23d3 sub_140081140
 *   0x1412b23e0 sub_140080f40
 *   0x1412b241c sub_140080d80
 *   0x1412b242d sub_140080d80
 *   0x1412b24d7 sub_1412a9dd0
 *   0x1412b24e8 sub_140080d80
 *   0x1412b24f5 sub_1412aa060
 *   0x1412b2506 sub_14000b700
 *   0x1412b252d __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412b1ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, r13, r15, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000b770_1 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412b1ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b1ed0_32) == 96, "");

struct s_1412b1ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b1ed0_33) == 56, "");

struct s_1412b1ed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b1ed0_34) == 16, "");

// 0x1412b1ed0 sub_1412b1ed0 (1648 bytes)
// likely: that there is no result (heuristic)
void sub_1412b1ed0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v58, v60, v62, v64, v66, v67, v68, v69, v70, v71,
        v72, v86, v88, v89, v90, v91, v92, v93;
    int32_t v14, v87;
    void *v52, *v53, *v54, *v55, *v57, *v59, *v61, *v63, *v65, *v74, *v75, *v76, *v77, *v79, *v80, *v81,
        *v82, *v83, *v84, *v85;
    struct s_1412b1ed0_32 *v56;
    struct s_1412b1ed0_33 *v73;
    struct s_1412b1ed0_34 *v78;
    uint8_t local_218[32];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_118[136];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    __chkstk();
    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_218;
    local_188 = (uint64_t)a1;
    if ((uint32_t)sub_1400811c0() == 0) {
        v1 = *(uint128_u *)a2;
        v2 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)local_58 = v2;
        *(uint128_u *)local_68 = v1;
        *(uint8_t *)local_68 = (uint8_t)v1 & 0xf8;
        *(uint8_t *)&local_58[15] = ((uint8_t)(v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 56) & 0x3f) | 0x40;
        sub_1412a9c00(&local_90, a3);
        v3 = local_90;
        v4 = local_88;
        v5 = local_80;
        v6 = local_78;
        v7 = local_70;
        local_190 = 0xfffffffffffda;
        local_1e8 = 0xffffffffffffe;
        local_1c8 = 0;
        local_1d0 = 0;
        local_1d8 = 0;
        local_1e0 = 0;
        local_1b0 = 0;
        local_1b8 = 0;
        local_1c0 = 0;
        local_1f0 = 0;
        local_1f8 = 0;
        local_198 = 0;
        local_1a0 = 0;
        local_1a8 = 0;
        v8 = 254;
        v9 = 0;
        v10 = (uint64_t)local_118;
        v11 = 1;
        v12 = 1;
        v13 = 0;
        for (;;) {
            if ((int32_t)v8 > -1) {
                v14 = v8;
            } else {
                v14 = v8 + 7;
            }
            v15 = local_1c0;
            v16 = local_1c8;
            v17 = -((((uint32_t)*(uint8_t *)(v10 + (v14 >> 3) + 176) >> ((uint8_t)v8 & 7)) & 1) ^ (uint64_t)(uint32_t)v9);
            v18 = (v3 ^ v11) & v17;
            v19 = v3 ^ v18;
            v20 = v11 ^ v18;
            *(uint64_u *)(v10 + 56) = v19;
            v21 = (v16 ^ v4) & v17;
            v22 = v4 ^ v21;
            local_1c8 = v16 ^ v21;
            v23 = local_1d0;
            *(uint64_u *)(v10 + 64) = v22;
            v24 = (v23 ^ v5) & v17;
            v25 = v5 ^ v24;
            local_1d0 = v23 ^ v24;
            v26 = local_1d8;
            *(uint64_u *)(v10 + 72) = v25;
            v27 = (v26 ^ v6) & v17;
            v28 = v6 ^ v27;
            local_1d8 = v26 ^ v27;
            v29 = local_1e0;
            *(uint64_u *)(v10 + 80) = v28;
            v30 = (v29 ^ v7) & v17;
            v31 = v7 ^ v30;
            local_1e0 = v29 ^ v30;
            v32 = local_1b0;
            *(uint64_u *)(v10 + 88) = v31;
            v33 = (v12 ^ v32) & v17;
            v34 = v12 ^ v33;
            local_1b0 = v32 ^ v33;
            v35 = local_1b8;
            v36 = v10 - 24;
            *(uint64_u *)v36 = v34;
            v37 = (v13 ^ v35) & v17;
            v38 = v13 ^ v37;
            local_1b8 = v35 ^ v37;
            v39 = *(uint64_u *)(v10 - 128);
            *(uint64_u *)(v10 - 16) = v38;
            v40 = (v39 ^ v15) & v17;
            v41 = v39 ^ v40;
            local_1c0 = v15 ^ v40;
            v42 = local_1a0;
            *(uint64_u *)(v10 - 8) = v41;
            v43 = (v42 ^ local_1f0) & v17;
            local_1f0 = local_1f0 ^ v43;
            v44 = v42 ^ v43;
            local_1a0 = v44;
            *(uint64_u *)v10 = v44;
            v45 = local_1a8;
            v46 = (v45 ^ local_1f8) & v17;
            local_1f8 = local_1f8 ^ v46;
            v47 = v45 ^ v46;
            local_1a8 = v47;
            *(uint64_u *)(v10 + 8) = v47;
            v48 = v10 - 64;
            *(uint64_u *)v48 = v19 - v34 + 0xfffffffffffda;
            v49 = local_1a0;
            *(uint64_u *)(v10 - 56) = v22 - v38 + 0xffffffffffffe;
            *(uint64_u *)(v10 - 48) = v25 - v41 + 0xffffffffffffe;
            v50 = local_1a8;
            *(uint64_u *)(v10 - 40) = v28 - v49 + 0xffffffffffffe;
            *(uint64_u *)(v10 - 32) = v31 - v50 + local_1e8;
            *(uint64_u *)(v10 + 16) = v20 - local_1b0 + *(uint64_u *)(v10 - 120);
            *(uint64_u *)(v10 + 24) = local_1c8 - local_1b8 + local_1e8;
            *(uint64_u *)(v10 + 32) = local_1d0 - local_1c0 + local_1e8;
            *(uint64_u *)(v10 + 40) = local_1d8 - local_1f0 + local_1e8;
            *(uint64_u *)(v10 + 48) = local_1e0 - local_1f8 + local_1e8;
            v51 = v10 + 96;
            *(uint64_u *)v51 = local_1b0 + v20;
            *(uint64_u *)(v10 + 104) = local_1c8 + local_1b8;
            *(uint64_u *)(v10 + 112) = local_1d0 + local_1c0;
            *(uint64_u *)(v10 + 120) = local_1d8 + local_1f0;
            *(uint64_u *)(v10 + 128) = local_1e0 + local_1f8;
            *(uint64_u *)(v10 - 104) = v19 + v34;
            *(uint64_u *)(v10 - 96) = v22 + v38;
            *(uint64_u *)(v10 - 88) = v41 + v25;
            *(uint64_u *)(v10 - 80) = v28 + v49;
            *(uint64_u *)(v10 - 72) = v31 + v50;
            sub_140080d80(v36, v48, v51, /*out rbp*/ &v52);
            v53 = v52 - 104;
            sub_140080d80(v53, v53, v52 + 16, /*out rbp*/ &v54);
            sub_140080f40(v54 - 64, v54 + 16, /*out rbp*/ &v55);
            sub_140080f40(v55 + 16, v55 + 96, /*out rbp*/ &v56);
            v57 = (void *)v56 - 104;
            v58 = *(uint64_u *)v57;
            v59 = (void *)v56 - 96;
            v60 = *(uint64_u *)v59;
            v61 = (void *)v56 - 88;
            v62 = *(uint64_u *)v61;
            v63 = (void *)v56 - 80;
            v64 = *(uint64_u *)v63;
            v65 = (void *)v56 - 72;
            v66 = *(uint64_u *)v65;
            v67 = *(uint64_u *)((void *)v56 - 24);
            v68 = *(uint64_u *)((void *)v56 - 16);
            v69 = *(uint64_u *)((void *)v56 - 8);
            v70 = v56->f0x0_64;
            v71 = v56->f0x8_64;
            v56->f0x38_64 = v67 + v58;
            v56->f0x40_64 = v68 + v60;
            v56->f0x48_64 = v69 + v62;
            *(uint64_u *)v59 = v68 - v60 + 0xffffffffffffe;
            v56->f0x50_64 = v70 + v64;
            v56->f0x58_64 = v71 + v66;
            *(uint64_u *)v57 = v67 - v58 + 0xfffffffffffda;
            *(uint64_u *)v61 = v69 - v62 + 0xffffffffffffe;
            *(uint64_u *)v63 = v70 - v64 + 0xffffffffffffe;
            *(uint64_u *)v65 = v71 - v66 + 0xffffffffffffe;
            sub_140080d80((void *)v56 + 96, (void *)v56 + 16, (void *)v56 - 64, /*out r13*/ &v72, /*out rbp*/ &v73);
            v74 = (void *)v73 - 104;
            v73->f0x10_64 = v73->f0x10_64 + (0xfffffffffffda - *(uint64_u *)((void *)v73 - 64));
            v73->f0x18_64 = v73->f0x18_64 + (v72 - *(uint64_u *)((void *)v73 - 56));
            v73->f0x20_64 = v73->f0x20_64 + (v72 - *(uint64_u *)((void *)v73 - 48));
            v73->f0x28_64 = v73->f0x28_64 + (v72 - *(uint64_u *)((void *)v73 - 40));
            v73->f0x30_64 = v73->f0x30_64 + (v72 - *(uint64_u *)((void *)v73 - 32));
            sub_140080f40(v74, v74, /*out rbp*/ &v75);
            sub_140081140(v75 - 24, v75 + 16, /*out rbp*/ &v76);
            v77 = v76 + 56;
            sub_140080f40(v77, v77, /*out rbp*/ &v78);
            v79 = (void *)v78 - 24;
            v80 = (void *)v78 - 64;
            *(uint64_u *)v80 = *(uint64_u *)v80 + *(uint64_u *)v79;
            v81 = (void *)v78 - 56;
            *(uint64_u *)v81 = *(uint64_u *)v81 + *(uint64_u *)((void *)v78 - 16);
            v82 = (void *)v78 - 48;
            *(uint64_u *)v82 = *(uint64_u *)v82 + *(uint64_u *)((void *)v78 - 8);
            v83 = (void *)v78 - 40;
            *(uint64_u *)v83 = *(uint64_u *)v83 + v78->f0x0_64;
            v84 = (void *)v78 - 32;
            *(uint64_u *)v84 = *(uint64_u *)v84 + v78->f0x8_64;
            sub_140080d80(v79, (void *)v78 + 136, (void *)v78 - 104, /*out rbp*/ &v85);
            sub_140080d80(v85 - 104, v85 + 16, v85 - 64, /*out r12*/ &v9, /*out rbp*/ &v10, /*out r15*/ &v86);
            v87 = (uint32_t)v86 - 1;
            if (v87 < 0) {
                v88 = v10 - 104;
                sub_1412a9dd0(__noarg, v88);
                v89 = v10 + 96;
                sub_140080d80(v89, v89, v88, /*out rbp*/ &v90);
                sub_1412aa060(*(uint64_u *)(v90 - 112), v90 + 96);
                sub_14000b700(v90 + 176, 32);
                break;
            }
            v91 = *(uint64_u *)(v10 - 80);
            v92 = *(uint64_u *)(v10 + 8);
            v93 = *(uint64_u *)v10;
            v11 = *(uint64_u *)(v10 + 96);
            v7 = *(uint64_u *)(v10 + 88);
            v6 = *(uint64_u *)(v10 + 80);
            v5 = *(uint64_u *)(v10 + 72);
            v4 = *(uint64_u *)(v10 + 64);
            v3 = *(uint64_u *)(v10 + 56);
            v13 = *(uint64_u *)(v10 - 16);
            v12 = *(uint64_u *)(v10 - 24);
            local_1e0 = *(uint64_u *)(v10 + 128);
            local_1d8 = *(uint64_u *)(v10 + 120);
            local_1d0 = *(uint64_u *)(v10 + 112);
            local_1c8 = *(uint64_u *)(v10 + 104);
            local_1f8 = *(uint64_u *)(v10 - 72);
            local_1c0 = *(uint64_u *)(v10 - 88);
            local_1b8 = *(uint64_u *)(v10 - 96);
            local_1b0 = *(uint64_u *)(v10 - 104);
            *(uint64_u *)(v10 - 128) = *(uint64_u *)(v10 - 8);
            local_1f0 = v91;
            local_1a8 = v92;
            local_1a0 = v93;
            v8 = (uint32_t)v87;
        }
    } else {
        sub_1412b2540(a1, a2, a3);
        v90 = (uint64_t)local_118;
    }
    __security_check_cookie(*(uint64_u *)(v90 + 208) ^ (uint64_t)local_218) /* likely */;
    return;
}
