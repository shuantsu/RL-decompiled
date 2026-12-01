/* sub_14130e530 @ 0x14130e530
 * 1162 bytes, 13 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130e53d __chkstk
 *   0x14130e900 sub_14000b700
 *   0x14130e99f sub_14000b700
 *   0x14130e9ab __security_check_cookie
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14130e530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130e530 sub_14130e530 (1162 bytes)
// likely: the result (heuristic)
int32_t sub_14130e530(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v15, v19, v20, v22, v23, v25, v26, v27, v60, v65, v69, v70, v71;
    uint128_t v2, v3, v4, v9, v10, v11, v12, v61, v62, v63, v64, v67, v68, v72, v73;
    void *v6, *v66;
    uint32_t v13, v14, v16, v17, v18, v21, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    __chkstk();
    local_e8 = a3;
    local_e0 = (uint64_t)a1;
    local_f8 = 0;
    v1 = (a3 << 7) + (uint64_t)a2;
    v2 = *(uint128_u *)(v1 - 48);
    local_88 = *(uint128_u *)(v1 - 64);
    v3 = *(uint128_u *)(v1 - 32);
    local_78 = v2;
    v4 = *(uint128_u *)(v1 - 16);
    v5 = a3 << 1;
    local_68 = v3;
    *(uint128_u *)local_58 = v4;
    local_d8 = v5;
    if (v5 == 0) {
        return sub_14000b700(&local_88, 64);
    }
    do {
        if ((uint64_t)&local_88 > (uint64_t)a2 + 60 || (uint64_t)&local_58[12] < (uint64_t)a2) {
            local_88 = *(uint128_u *)a2 ^ local_88;
            local_78 = *(uint128_u *)(a2 + 16) ^ local_78;
            local_68 = *(uint128_u *)(a2 + 32) ^ local_68;
            *(uint128_u *)local_58 = *(uint128_u *)(a2 + 48) ^ *(uint128_u *)local_58;
            v6 = a2 + 64;
        } else {
            v7 = 0;
            do {
                v6 = a2 + 4;
                v8 = (uint64_t)local_58 + (v7 << 2) - 48;
                *(uint32_u *)v8 = *(uint32_u *)v8 ^ *(uint32_u *)a2;
                v7 = v7 + 1;
                a2 = v6;
            } while (v7 < 16);
        }
        v9 = *(uint128_u *)local_58;
        v10 = local_68;
        v11 = local_78;
        v12 = local_88;
        *(uint128_u *)local_98 = v9;
        v13 = *(uint32_u *)&local_98[12];
        v14 = *(uint32_u *)&local_98[4];
        v15 = *(uint32_u *)local_98;
        local_120 = *(uint32_u *)&local_98[8];
        *(uint128_u *)local_a8 = v10;
        v16 = *(uint32_u *)&local_a8[4];
        v17 = *(uint32_u *)&local_a8[8];
        v18 = *(uint32_u *)local_a8;
        *(uint128_u *)local_b8 = v11;
        v19 = *(uint32_u *)&local_b8[8];
        v20 = *(uint32_u *)&local_b8[4];
        v21 = *(uint32_u *)local_b8;
        *(uint128_u *)local_c8 = v12;
        v22 = *(uint32_u *)&local_c8[4];
        v23 = *(uint32_u *)local_c8;
        local_124 = v16;
        local_128 = *(uint32_u *)&local_b8[12];
        local_12c = *(uint32_u *)&local_c8[12];
        v24 = *(uint32_u *)&local_c8[8];
        local_f0 = (uint64_t)v6;
        v25 = *(uint32_u *)&local_a8[12];
        local_130 = v24;
        local_100 = 4;
        local_138 = v13;
        local_134 = v17;
        v26 = v13;
        v27 = v17;
        do {
            v28 = rol32((uint32_t)(v23 + v15), 7) ^ v21;
            v29 = rol32((uint32_t)(v22 + v20), 7) ^ local_124;
            v30 = rol32((uint32_t)(v28 + v23), 9) ^ v18;
            local_11c = v30;
            v31 = rol32(v28 + v30, 13) ^ (uint32_t)v15;
            local_118 = v31;
            v32 = ror32(v30 + v31, 14) ^ (uint32_t)v23;
            v33 = rol32((uint32_t)(v29 + v20), 9) ^ v14;
            local_114 = v33;
            v34 = rol32(v29 + v33, 13) ^ (uint32_t)v22;
            v35 = ror32(v34 + v33, 14) ^ (uint32_t)v20;
            v36 = rol32((uint32_t)(v25 + v26), 7) ^ local_12c;
            v37 = rol32((uint32_t)(v19 + v27), 7) ^ local_120;
            v38 = rol32((uint32_t)(v36 + v26), 9) ^ local_128;
            v39 = rol32((uint32_t)(v27 + v37), 9) ^ local_130;
            v40 = rol32(v39 + v37, 13) ^ (uint32_t)v19;
            v41 = rol32(v38 + v36, 13) ^ (uint32_t)v25;
            v42 = rol32(v36 + v32, 7) ^ v34;
            v43 = ror32(v39 + v40, 14) ^ local_134;
            v44 = ror32(v38 + v41, 14) ^ local_138;
            v45 = rol32(v42 + v32, 9) ^ v39;
            local_10c = v42;
            *(uint32_u *)&local_c8[4] = v42;
            local_130 = v45;
            *(uint32_u *)&local_c8[8] = v45;
            v46 = rol32(v42 + v45, 13) ^ v36;
            local_12c = v46;
            *(uint32_u *)&local_c8[12] = v46;
            v47 = ror32(v45 + v46, 14) ^ v32;
            local_104 = v47;
            *(uint32_u *)local_c8 = v47;
            v48 = rol32(v28 + v35, 7) ^ v40;
            local_110 = v48;
            *(uint32_u *)&local_b8[8] = v48;
            v49 = rol32(v35 + v48, 9) ^ v38;
            local_128 = v49;
            *(uint32_u *)&local_b8[12] = v49;
            v22 = local_10c;
            v50 = rol32(v44 + v37, 7) ^ local_118;
            v51 = rol32(v49 + v48, 13) ^ v28;
            v52 = rol32(v43 + v29, 7) ^ v41;
            v19 = local_110;
            v53 = ror32(v51 + v49, 14) ^ v35;
            v54 = rol32(v50 + v44, 9) ^ local_114;
            v23 = local_104;
            local_108 = v53;
            *(uint32_u *)&local_b8[4] = v53;
            v55 = rol32(v43 + v52, 9) ^ local_11c;
            v56 = rol32(v55 + v52, 13) ^ v29;
            local_124 = v56;
            *(uint32_u *)&local_a8[4] = v56;
            v57 = ror32(v56 + v55, 14) ^ v43;
            local_134 = v57;
            v27 = local_134;
            *(uint32_u *)&local_a8[8] = v57;
            v58 = rol32(v50 + v54, 13) ^ v37;
            v20 = local_108;
            local_120 = v58;
            *(uint32_u *)&local_98[8] = v58;
            v59 = ror32(v58 + v54, 14) ^ v44;
            v60 = local_100;
            local_100 = v60 - 1;
            local_138 = v59;
            *(uint32_u *)&local_98[12] = v59;
            v15 = v50;
            v21 = v51;
            v18 = v55;
            v14 = v54;
            v25 = v52;
            v26 = v59;
        } while (v60 != 1);
        v61 = v_add32x4(*(uint128_u *)local_c8, v12);
        *(uint32_u *)local_98 = v50;
        *(uint32_u *)local_a8 = v55;
        local_88 = v61;
        *(uint32_u *)local_b8 = v51;
        v62 = v_add32x4(*(uint128_u *)local_b8, v11);
        *(uint32_u *)&local_a8[12] = v52;
        v63 = *(uint128_u *)local_a8;
        local_78 = v62;
        *(uint32_u *)&local_98[4] = v54;
        v64 = v_add32x4(*(uint128_u *)local_98, v9);
        local_68 = v_add32x4(v63, v10);
        *(uint128_u *)local_58 = v64;
        sub_14000b700(local_c8, 64);
        v65 = local_f8;
        v66 = (void *)local_e0;
        v67 = local_88;
        v68 = local_78;
        a2 = (void *)local_f0;
        v69 = v65 + 1;
        v70 = ((uint32_t)v65 & 1) * local_e8 + (v65 >> 1);
        local_f8 = v69;
        v71 = (v70 << 6) + (uint64_t)v66;
        *(uint128_u *)v71 = v67;
        v72 = local_68;
        *(uint128_u *)(v71 + 16) = v68;
        v73 = *(uint128_u *)local_58;
        *(uint128_u *)(v71 + 32) = v72;
        *(uint128_u *)(v71 + 48) = v73;
    } while (v69 < local_d8);
    return sub_14000b700(&local_88, 64);
}
