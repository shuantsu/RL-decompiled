/* sub_14191e620 @ 0x14191e620
 * 1173 bytes, 16 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191e9c7 sub_14190dcc0
 *   0x14191ea99 __security_check_cookie
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191e620(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14191e620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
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
_Static_assert(sizeof(struct s_14191e620_0) == 888, "");

// 0x14191e620 sub_14191e620 (1173 bytes)
// likely: the result (heuristic)
uint64_t sub_14191e620(struct s_14191e620_0 *a1)
{
    uint64_t v1, v28, v63, v64, v66, v71;
    void *v2, *v4, *v5, *v6, *v7, *v9, *v11, *v13, *v15, *v21, *v23;
    uint32_t v3, v65, v70, v72;
    uint128_t v8, v10, v12, v14, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint8_t v62;
    uint16_t v67, v68;
    int64_t v69;
    uint8_t local_148[32];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x2e0_64;
    v2 = (void *)a1->f0x2d8_64;
    v3 = a1->f0x48_32;
    v4 = (void *)a1->f0x2f0_64;
    v5 = (void *)a1->f0x308_64;
    v6 = (void *)a1->f0x260_64;
    local_f8 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    local_108 = v1;
    local_120 = (uint64_t)v4;
    local_118 = (uint64_t)v5;
    local_110 = (uint64_t)v6;
    local_128 = (uint64_t)v2;
    if ((uint64_t)v2 >= v1) {
        return v1;
    }
    do {
        v7 = v6 + ((uint64_t)*(uint32_u *)v2 << 4);
        v8 = *(uint128_u *)v7;
        v9 = v6 + ((uint64_t)*(uint32_u *)(v2 + 16) << 4);
        v10 = *(uint128_u *)v9;
        v11 = v6 + ((uint64_t)*(uint32_u *)(v2 + 8) << 4);
        v12 = v_shuffle32x4(v8, *(uint128_u *)v11, 0, 1, 4, 5);
        v13 = v6 + ((uint64_t)*(uint32_u *)(v2 + 4) << 4);
        v14 = *(uint128_u *)v13;
        v15 = v6 + ((uint64_t)*(uint32_u *)(v2 + 24) << 4);
        v16 = v_shuffle32x4(v10, *(uint128_u *)v15, 0, 1, 4, 5);
        v17 = v_shuffle32x4(v10, *(uint128_u *)v15, 2, 3, 6, 7);
        v18 = v_shuffle32x4(v8, *(uint128_u *)v11, 2, 3, 6, 7);
        v19 = v_shuffle32x4(v12, v16, 0, 2, 4, 6);
        v20 = v_shuffle32x4(v12, v16, 1, 3, 5, 7);
        v21 = v6 + ((uint64_t)*(uint32_u *)(v2 + 20) << 4);
        v22 = *(uint128_u *)v21;
        v23 = v6 + ((uint64_t)*(uint32_u *)(v2 + 12) << 4);
        v24 = v_shuffle32x4(v14, *(uint128_u *)v23, 0, 1, 4, 5);
        v25 = v_shuffle32x4(v14, *(uint128_u *)v23, 2, 3, 6, 7);
        v26 = v_shuffle32x4(v18, v17, 0, 2, 4, 6);
        v27 = v_shuffle32x4(v18, v17, 1, 3, 5, 7);
        v28 = ((uint64_t)*(uint32_u *)(v2 + 28) << 4) + (uint64_t)v6;
        v29 = v_shuffle32x4(v22, *(uint128_u *)v28, 0, 1, 4, 5);
        v30 = v_shuffle32x4(v22, *(uint128_u *)v28, 2, 3, 6, 7);
        v31 = v_shuffle32x4(v24, v29, 0, 2, 4, 6);
        v32 = v_shuffle32x4(v24, v29, 1, 3, 5, 7);
        v33 = v_fsub32x4(v31, v19);
        v34 = v_shuffle32x4(v25, v30, 0, 2, 4, 6);
        v35 = v_shuffle32x4(v25, v30, 1, 3, 5, 7);
        v36 = v_fsub32x4(v32, v20);
        v37 = v_fsub32x4(v34, v26);
        v38 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v36, v36), v_fmul32x4(v33, v33)), v_fmul32x4(v37, v37));
        v39 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & rsqrtps(v38);
        v40 = v_fmul32x4(v39, v38);
        v41 = v_fmul32x4(v_fmul32x4(*(uint128_u *)v4, v39), v_fsub32x4(*(uint128_u *)v5, v40));
        v42 = v_fmul32x4(v41, v33);
        v43 = v_fmul32x4(v41, v36);
        v44 = v_fmul32x4(v41, v37);
        v45 = v_fsub32x4(v19, v_fmul32x4(v42, v27));
        v46 = v_fsub32x4(v20, v_fmul32x4(v43, v27));
        v47 = v_fadd32x4(v31, v_fmul32x4(v42, v35));
        v48 = v_fadd32x4(v32, v_fmul32x4(v43, v35));
        v49 = v_shuffle32x4(v45, v46, 2, 3, 6, 7);
        v50 = v_fsub32x4(v26, v_fmul32x4(v44, v27));
        v51 = v_shuffle32x4(v45, v46, 0, 1, 4, 5);
        v52 = v_fadd32x4(v34, v_fmul32x4(v44, v35));
        v53 = v_shuffle32x4(v47, v48, 2, 3, 6, 7);
        v54 = v_shuffle32x4(v47, v48, 0, 1, 4, 5);
        v55 = v_shuffle32x4(v50, v27, 2, 3, 6, 7);
        *(uint128_u *)v15 = v_shuffle32x4(v49, v55, 1, 3, 5, 7);
        v56 = v_shuffle32x4(v52, v35, 0, 1, 4, 5);
        v57 = v_shuffle32x4(v52, v35, 2, 3, 6, 7);
        *(uint128_u *)v28 = v_shuffle32x4(v53, v57, 1, 3, 5, 7);
        v58 = v_shuffle32x4(v50, v27, 0, 1, 4, 5);
        *(uint128_u *)v9 = v_shuffle32x4(v49, v55, 0, 2, 4, 6);
        *(uint128_u *)v21 = v_shuffle32x4(v53, v57, 0, 2, 4, 6);
        *(uint128_u *)v11 = v_shuffle32x4(v51, v58, 1, 3, 5, 7);
        *(uint128_u *)v23 = v_shuffle32x4(v54, v56, 1, 3, 5, 7);
        v59 = v_fmul32x4(*(uint128_u *)v5, local_f8);
        *(uint128_u *)v7 = v_shuffle32x4(v51, v58, 0, 2, 4, 6);
        *(uint128_u *)v13 = v_shuffle32x4(v54, v56, 0, 2, 4, 6);
        v60 = v_fcmp_olt32x4(v59, v40);
        v61 = v_fcmp_oeq32x4(v60, 0);
        v62 = ((uint8_t)((int128_t)v61 < 0) << 3) | (((uint8_t)((v61 >> 95) & 1) << 2) | (((uint8_t)((v61 >> 63) & 1) << 1) | ((v61 >> 31) & 1)));
        if (v62 == 15) {
            v1 = v62;
            goto continue_b13;
        }
        local_e8 = v60;
        v63 = 0;
        v64 = 8;
        do {
            v1 = v63 >> 1;
            if (*(uint32_u *)(local_148 + (v1 << 2) + 96) == 0) goto continue_b11;
            v65 = *(uint32_u *)v2;
            v66 = a1->f0x278_64 + ((uint64_t)v65 << 1);
            v67 = *(uint16_u *)v66;
            v68 = v67 & 0x101;
            if (v68 != 257) {
                v1 = v68;
                goto continue_b11;
            }
            *(uint16_u *)v66 = v67 & 0xfefc;
            v69 = a1->f0x370_64 - a1->f0x368_64;
            v70 = v69 / 40;
            if (v70 == 0) {
                v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v69, 0x6666666666666667) >> 4) >> 63;
                goto continue_b11;
            }
            v71 = 0;
            do {
                v1 = a1->f0x368_64;
                if (*(uint32_u *)(v1 + v71 * 40 + 12) == v65) {
                    v1 = sub_14190dcc0(a1, (uint32_t)v71);
                    v71 = v70;
                }
                v72 = (uint32_t)v71 + 1;
                v71 = v72;
            } while (v72 < v70);
        continue_b11:
            v63 = v63 + 1;
            v2 = v2 + 4;
            v64 = v64 - 1;
        } while (v64 != 0);
        v2 = (void *)local_128;
        v4 = (void *)local_120;
        v5 = (void *)local_118;
        v6 = (void *)local_110;
    continue_b13:
        v2 = v2 + 32;
        v4 = v4 + 16;
        local_128 = (uint64_t)v2;
        v5 = v5 + 16;
        local_120 = (uint64_t)v4;
        local_118 = (uint64_t)v5;
    } while ((uint64_t)v2 < local_108);
    return v1;
}
