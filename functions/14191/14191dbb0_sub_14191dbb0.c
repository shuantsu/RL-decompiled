/* sub_14191dbb0 @ 0x14191dbb0
 * 1257 bytes, 16 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191dfa7 sub_14190dcc0
 *   0x14191e07c __security_check_cookie
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191dbb0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14191dbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[532];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[88];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[16];
    uint64_t f0x308_64; /* pointer */
    uint8_t _pad_0x310[88];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191dbb0_0) == 888, "");

// 0x14191dbb0 sub_14191dbb0 (1257 bytes)
// likely: the result (heuristic)
uint64_t sub_14191dbb0(struct s_14191dbb0_0 *a1)
{
    uint32_t v1, v3, v8, v69, v74, v76;
    uint64_t v2, v31, v67, v68, v70, v75;
    void *v4, *v5, *v6, *v7, *v9, *v11, *v13, *v15, *v17, *v23, *v25;
    uint128_t v10, v12, v14, v16, v18, v19, v20, v21, v22, v24, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    uint8_t v66;
    uint16_t v71, v72;
    int64_t v73;
    uint8_t local_168[32];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x38_32;
    v2 = a1->f0x2e0_64;
    v3 = a1->f0x3c_32;
    v4 = (void *)a1->f0x2d8_64;
    v5 = (void *)a1->f0x2f0_64;
    v6 = (void *)a1->f0x308_64;
    v7 = (void *)a1->f0x260_64;
    local_118 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v8 = a1->f0x48_32;
    local_108 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    local_f8 = ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8));
    local_128 = v2;
    local_140 = (uint64_t)v5;
    local_138 = (uint64_t)v6;
    local_130 = (uint64_t)v7;
    local_148 = (uint64_t)v4;
    if ((uint64_t)v4 >= v2) {
        return v2;
    }
    do {
        v9 = v7 + ((uint64_t)*(uint32_u *)v4 << 4);
        v10 = *(uint128_u *)v9;
        v11 = v7 + ((uint64_t)*(uint32_u *)(v4 + 16) << 4);
        v12 = *(uint128_u *)v11;
        v13 = v7 + ((uint64_t)*(uint32_u *)(v4 + 8) << 4);
        v14 = v_shuffle32x4(v10, *(uint128_u *)v13, 0, 1, 4, 5);
        v15 = v7 + ((uint64_t)*(uint32_u *)(v4 + 4) << 4);
        v16 = *(uint128_u *)v15;
        v17 = v7 + ((uint64_t)*(uint32_u *)(v4 + 24) << 4);
        v18 = v_shuffle32x4(v12, *(uint128_u *)v17, 0, 1, 4, 5);
        v19 = v_shuffle32x4(v12, *(uint128_u *)v17, 2, 3, 6, 7);
        v20 = v_shuffle32x4(v10, *(uint128_u *)v13, 2, 3, 6, 7);
        v21 = *(uint128_u *)v6;
        v22 = v_shuffle32x4(v14, v18, 0, 2, 4, 6);
        v23 = v7 + ((uint64_t)*(uint32_u *)(v4 + 20) << 4);
        v24 = *(uint128_u *)v23;
        v25 = v7 + ((uint64_t)*(uint32_u *)(v4 + 12) << 4);
        v26 = v_shuffle32x4(v16, *(uint128_u *)v25, 2, 3, 6, 7);
        v27 = v_shuffle32x4(v16, *(uint128_u *)v25, 0, 1, 4, 5);
        v28 = v_shuffle32x4(v14, v18, 1, 3, 5, 7);
        v29 = v_shuffle32x4(v20, v19, 0, 2, 4, 6);
        v30 = v_shuffle32x4(v20, v19, 1, 3, 5, 7);
        v31 = ((uint64_t)*(uint32_u *)(v4 + 28) << 4) + (uint64_t)v7;
        v32 = v_shuffle32x4(v24, *(uint128_u *)v31, 0, 1, 4, 5);
        v33 = v_shuffle32x4(v24, *(uint128_u *)v31, 2, 3, 6, 7);
        v34 = v_shuffle32x4(v27, v32, 0, 2, 4, 6);
        v35 = v_shuffle32x4(v27, v32, 1, 3, 5, 7);
        v36 = v_fsub32x4(v34, v22);
        v37 = v_shuffle32x4(v26, v33, 0, 2, 4, 6);
        v38 = v_fsub32x4(v35, v28);
        local_e8 = v_shuffle32x4(v26, v33, 1, 3, 5, 7);
        v39 = v_fsub32x4(v37, v29);
        v40 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v38, v38), v_fmul32x4(v36, v36)), v_fmul32x4(v39, v39));
        v41 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v40);
        v42 = v_fmul32x4(v41, v40);
        v43 = v_fsub32x4(v21, v42);
        v44 = v_fmul32x4(v_fsub32x4(v43, v_fmax_x86_32x4(0, v_fmul32x4(v_fmin_x86_32x4(v43, v_fmul32x4(*(uint128_u *)v6, local_118)), local_108))), v_fmul32x4(*(uint128_u *)v5, v41));
        v45 = v_fmul32x4(v44, v36);
        v46 = v_fmul32x4(v44, v38);
        v47 = v_fmul32x4(v44, v39);
        v48 = v_fsub32x4(v22, v_fmul32x4(v45, v30));
        v49 = v_fsub32x4(v28, v_fmul32x4(v46, v30));
        v50 = v_shuffle32x4(v48, v49, 2, 3, 6, 7);
        v51 = v_fsub32x4(v29, v_fmul32x4(v47, v30));
        v52 = v_shuffle32x4(v48, v49, 0, 1, 4, 5);
        v53 = local_e8;
        v54 = v_fadd32x4(v34, v_fmul32x4(v45, v53));
        v55 = v_shuffle32x4(v51, v30, 2, 3, 6, 7);
        v56 = v_fadd32x4(v35, v_fmul32x4(v46, v53));
        v57 = v_shuffle32x4(v51, v30, 0, 1, 4, 5);
        v58 = v_fadd32x4(v37, v_fmul32x4(v47, v53));
        v59 = v_shuffle32x4(v54, v56, 2, 3, 6, 7);
        v60 = v_shuffle32x4(v54, v56, 0, 1, 4, 5);
        v61 = v_shuffle32x4(v58, v53, 2, 3, 6, 7);
        v62 = v_shuffle32x4(v58, v53, 0, 1, 4, 5);
        *(uint128_u *)v17 = v_shuffle32x4(v50, v55, 1, 3, 5, 7);
        *(uint128_u *)v31 = v_shuffle32x4(v59, v61, 1, 3, 5, 7);
        *(uint128_u *)v11 = v_shuffle32x4(v50, v55, 0, 2, 4, 6);
        *(uint128_u *)v23 = v_shuffle32x4(v59, v61, 0, 2, 4, 6);
        *(uint128_u *)v13 = v_shuffle32x4(v52, v57, 1, 3, 5, 7);
        *(uint128_u *)v25 = v_shuffle32x4(v60, v62, 1, 3, 5, 7);
        v63 = v_fmul32x4(*(uint128_u *)v6, local_f8);
        *(uint128_u *)v9 = v_shuffle32x4(v52, v57, 0, 2, 4, 6);
        *(uint128_u *)v15 = v_shuffle32x4(v60, v62, 0, 2, 4, 6);
        v64 = v_fcmp_olt32x4(v63, v42);
        v65 = v_fcmp_oeq32x4(v64, 0);
        v66 = ((uint8_t)((int128_t)v65 < 0) << 3) | (((uint8_t)((v65 >> 95) & 1) << 2) | (((uint8_t)((v65 >> 63) & 1) << 1) | ((v65 >> 31) & 1)));
        if (v66 == 15) {
            v2 = v66;
            goto continue_b13;
        }
        local_e8 = v64;
        v67 = 0;
        v68 = 8;
        do {
            v2 = v67 >> 1;
            if (*(uint32_u *)(local_168 + (v2 << 2) + 128) == 0) goto continue_b11;
            v69 = *(uint32_u *)v4;
            v70 = a1->f0x278_64 + ((uint64_t)v69 << 1);
            v71 = *(uint16_u *)v70;
            v72 = v71 & 0x101;
            if (v72 != 257) {
                v2 = v72;
                goto continue_b11;
            }
            *(uint16_u *)v70 = v71 & 0xfefc;
            v73 = a1->f0x370_64 - a1->f0x368_64;
            v74 = v73 / 40;
            if (v74 == 0) {
                v2 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v73, 0x6666666666666667) >> 4) >> 63;
                goto continue_b11;
            }
            v75 = 0;
            do {
                v2 = a1->f0x368_64;
                if (*(uint32_u *)(v2 + v75 * 40 + 12) == v69) {
                    v2 = sub_14190dcc0(a1, (uint32_t)v75);
                    v75 = v74;
                }
                v76 = (uint32_t)v75 + 1;
                v75 = v76;
            } while (v76 < v74);
        continue_b11:
            v67 = v67 + 1;
            v4 = v4 + 4;
            v68 = v68 - 1;
        } while (v68 != 0);
        v4 = (void *)local_148;
        v5 = (void *)local_140;
        v6 = (void *)local_138;
        v7 = (void *)local_130;
    continue_b13:
        v4 = v4 + 32;
        v5 = v5 + 16;
        local_148 = (uint64_t)v4;
        v6 = v6 + 16;
        local_140 = (uint64_t)v5;
        local_138 = (uint64_t)v6;
    } while ((uint64_t)v4 < local_128);
    return v2;
}
