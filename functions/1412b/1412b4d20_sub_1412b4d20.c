/* sub_1412b4d20 @ 0x1412b4d20
 * 2352 bytes, 22 blocks, 489 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b4d3d __chkstk
 *   0x1412b4dac sub_1412f4bc0
 *   0x1412b5059 sub_1412b3e30
 *   0x1412b512a sub_1412b3e30
 *   0x1412b513c sub_1412f5e50
 *   0x1412b5191 sub_1412f5e50
 *   0x1412b5261 sub_1412b3e30
 *   0x1412b526f sub_1412f6320
 *   0x1412b5284 sub_1412f5e50
 *   0x1412b52d5 sub_1412f6320
 *   0x1412b52e3 sub_1412f6320
 *   0x1412b52f0 sub_1412f6320
 *   0x1412b5302 sub_1412f5e50
 *   0x1412b53d9 sub_1412b3e30
 *   0x1412b53ec sub_1412f6110
 *   0x1412b543e sub_1412f5e50
 *   0x1412b54e6 sub_1412f6320
 *   0x1412b54f9 sub_1412f5120
 *   0x1412b550c sub_1412f6320
 *   0x1412b5524 sub_1412f5e50
 *   0x1412b5569 sub_1412f5e50
 *   0x1412b557e sub_1412f5680
 *   0x1412b5591 sub_1412f5060
 *   0x1412b55a6 sub_14000b700
 *   0x1412b55b4 sub_14000b700
 *   0x1412b55c3 sub_14000b700
 *   0x1412b55d2 sub_14000b700
 *   0x1412b55e0 sub_14000b700
 *   0x1412b55ee sub_14000b700
 *   0x1412b55fc sub_14000b700
 *   0x1412b560d __security_check_cookie
 * structure: 10 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x141fc2a50 g_141fc2a50 arg
 * interface:
 *   signature: i32@rax sub_1412b4d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b4d20 sub_1412b4d20 (2352 bytes)
// likely: the result (heuristic)
int32_t sub_1412b4d20(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v11, v14, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v39, v40, v42, v43, v44, v49, v50, v52, v53, v54, v55, v56, v57, v61, v63, v65,
        v66, v67, v68, v69, v70, v75, v76, v78, v79, v80, v82, v85, v87, v88, v91, v93, v94, v95, v96,
        v97;
    uint32_t v5, v6, v9, v10, v37, v38, v47, v48, v60, v62, v73, v74, v98;
    uint8_t v7, v8;
    uint64_t v12, v13, v15, v18, v19, v21, v35, v36, v41, v45, v46, v51, v58, v59, v64, v71, v72, v77,
        v83, v84, v86, v89, v90, v92;
    int32_t v81;
    uint8_t local_318[32];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    __chkstk();
    sub_1412f4bc0(&local_178, a2, 1, 0);
    local_2f8 = 0;
    local_2e8 = 0;
    local_2d8 = 0;
    v1 = local_178;
    local_2c8 = 0;
    v2 = local_168;
    local_2b8 = v1;
    v3 = local_158;
    local_2a8 = v2;
    v4 = local_148;
    local_298 = v3;
    local_288 = v4;
    local_238 = 1;
    local_228 = 0;
    local_218 = 0;
    local_208 = 0;
    local_278 = 1;
    local_268 = 0;
    local_258 = 0;
    local_248 = 0;
    v5 = 447;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(((uint64_t)v5 >> 3) + a3);
        if (v5 > 7) {
            v8 = v5 == 447 ? 255 : (uint32_t)v7;
        } else {
            v8 = v7 & 0xfc;
        }
        v9 = -(((uint32_t)v8 >> ((uint8_t)v5 & 7)) & 1);
        v10 = v6 ^ v9;
        v11 = ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10));
        v12 = 0;
        do {
            v13 = (uint64_t)&local_218 + v12 - 32;
            v14 = *(uint128_u *)v13;
            v15 = (uint64_t)local_318 + v12 + 96;
            v16 = *(uint128_u *)v15;
            v17 = (v14 ^ v16) & v11;
            *(uint128_u *)v13 = v17 ^ v14;
            *(uint128_u *)v15 = v17 ^ v16;
            v12 = v12 + 16;
        } while (v12 < 64);
        v18 = 0;
        do {
            v19 = (uint64_t)local_318 + v18 + 32;
            v20 = *(uint128_u *)v19;
            v21 = (uint64_t)&local_218 + v18 - 96;
            v22 = *(uint128_u *)v21;
            v23 = (v20 ^ v22) & v11;
            *(uint128_u *)v19 = v23 ^ v20;
            *(uint128_u *)v21 = v23 ^ v22;
            v18 = v18 + 16;
        } while (v18 < 64);
        v24 = local_238;
        v25 = local_228;
        v26 = v_add32x4(v25, local_2e8);
        v27 = local_218;
        v28 = local_208;
        v29 = v_sub32x4(v24, local_2f8);
        v30 = v_sub32x4(v25, local_2e8);
        local_1f8 = v_add32x4(v24, local_2f8);
        v31 = v_add32x4(v27, local_2d8);
        v32 = v_sub32x4(v27, local_2d8);
        local_1e8 = v26;
        v33 = v_add32x4(v28, local_2c8);
        v34 = v_sub32x4(v28, local_2c8);
        local_1d8 = v31;
        local_1c8 = v33;
        local_1b8 = v29;
        local_1a8 = v30;
        local_198 = v32;
        local_188 = v34;
        v35 = 0;
        v36 = (uint64_t)&local_1b8;
        do {
            v37 = v35 + 4;
            v38 = (uint32_t)v35 + 8;
            v39 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v35 << 96) | (((uint128_t)(uint32_t)v35 << 64) | (((uint64_t)(uint32_t)v35 << 32) | (uint32_t)v35)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            v40 = v_eq32x4(v_add32x4(((uint128_t)v37 << 96) | (((uint128_t)v37 << 64) | (((uint64_t)v37 << 32) | v37)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            *(uint128_u *)v36 = v_add32x4((~v39 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v39 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v36);
            v41 = v36 + 16;
            *(uint128_u *)v41 = v_add32x4((~v40 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v40 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v41);
            v35 = v38;
            v36 = v36 + 32;
        } while (v38 < 16);
        sub_1412b3e30(&local_1b8);
        v42 = v_sub32x4(local_2a8, local_268);
        local_2f8 = v_sub32x4(local_2b8, local_278);
        v43 = v_sub32x4(local_298, local_258);
        local_2e8 = v42;
        v44 = v_sub32x4(local_288, local_248);
        local_2d8 = v43;
        local_2c8 = v44;
        v45 = 0;
        v46 = (uint64_t)&local_2f8;
        do {
            v47 = v45 + 4;
            v48 = (uint32_t)v45 + 8;
            v49 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v45 << 96) | (((uint128_t)(uint32_t)v45 << 64) | (((uint64_t)(uint32_t)v45 << 32) | (uint32_t)v45)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            v50 = v_eq32x4(v_add32x4(((uint128_t)v47 << 96) | (((uint128_t)v47 << 64) | (((uint64_t)v47 << 32) | v47)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            *(uint128_u *)v46 = v_add32x4((v49 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v49 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v46);
            v51 = v46 + 16;
            *(uint128_u *)v51 = v_add32x4((v50 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v50 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v51);
            v45 = v48;
            v46 = v46 + 32;
        } while (v48 < 16);
        sub_1412b3e30(&local_2f8);
        sub_1412f5e50(&local_238, &local_1f8, &local_2f8);
        v52 = v_add32x4(local_268, local_2a8);
        local_2f8 = v_add32x4(local_278, local_2b8);
        v53 = v_add32x4(local_258, local_298);
        local_2e8 = v52;
        v54 = v_add32x4(local_248, local_288);
        local_2d8 = v53;
        local_2c8 = v54;
        sub_1412f5e50(&local_2b8, &local_1b8, &local_2f8);
        v55 = v_sub32x4(local_228, local_2a8);
        local_278 = v_sub32x4(local_238, local_2b8);
        v56 = v_sub32x4(local_218, local_298);
        local_268 = v55;
        v57 = v_sub32x4(local_208, local_288);
        local_258 = v56;
        local_248 = v57;
        v58 = 0;
        v59 = (uint64_t)&local_278;
        do {
            v60 = v58 + 4;
            v61 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v58 << 96) | (((uint128_t)(uint32_t)v58 << 64) | (((uint64_t)(uint32_t)v58 << 32) | (uint32_t)v58)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            v62 = (uint32_t)v58 + 8;
            v63 = v_eq32x4(v_add32x4(((uint128_t)v60 << 96) | (((uint128_t)v60 << 64) | (((uint64_t)v60 << 32) | v60)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            *(uint128_u *)v59 = v_add32x4((~v61 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v61 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v59);
            v64 = v59 + 16;
            *(uint128_u *)v64 = v_add32x4((~v63 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v63 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v64);
            v58 = v62;
            v59 = v59 + 32;
        } while (v62 < 16);
        sub_1412b3e30(&local_278);
        sub_1412f6320(&local_2f8, &local_278);
        sub_1412f5e50(&local_278, &local_178, &local_2f8);
        v65 = v_add32x4(local_2a8, local_228);
        local_2f8 = v_add32x4(local_2b8, local_238);
        v66 = v_add32x4(local_298, local_218);
        local_2e8 = v65;
        v67 = v_add32x4(local_288, local_208);
        local_2d8 = v66;
        local_2c8 = v67;
        sub_1412f6320(&local_2b8, &local_2f8);
        sub_1412f6320(&local_2f8, &local_1f8);
        sub_1412f6320(&local_1f8, &local_1b8);
        sub_1412f5e50(&local_238, &local_2f8, &local_1f8);
        v68 = v_sub32x4(local_2e8, local_1e8);
        local_1b8 = v_sub32x4(local_2f8, local_1f8);
        v69 = v_sub32x4(local_2d8, local_1d8);
        local_1a8 = v68;
        v70 = v_sub32x4(local_2c8, local_1c8);
        local_198 = v69;
        local_188 = v70;
        v71 = 0;
        v72 = (uint64_t)&local_1b8;
        do {
            v73 = v71 + 4;
            v74 = (uint32_t)v71 + 8;
            v75 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v71 << 96) | (((uint128_t)(uint32_t)v71 << 64) | (((uint64_t)(uint32_t)v71 << 32) | (uint32_t)v71)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            v76 = v_eq32x4(v_add32x4(((uint128_t)v73 << 96) | (((uint128_t)v73 << 64) | (((uint64_t)v73 << 32) | v73)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
            *(uint128_u *)v72 = v_add32x4((v75 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v75 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v72);
            v77 = v72 + 16;
            *(uint128_u *)v77 = v_add32x4((v76 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v76 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v77);
            v71 = v74;
            v72 = v72 + 32;
        } while (v74 < 16);
        sub_1412b3e30(&local_1b8);
        sub_1412f6110(&local_1f8, &local_1b8, 0x98a9);
        v78 = v_add32x4(local_1e8, local_2e8);
        local_1f8 = v_add32x4(local_1f8, local_2f8);
        v79 = v_add32x4(local_1d8, local_2d8);
        local_1e8 = v78;
        v80 = v_add32x4(local_1c8, local_2c8);
        local_1d8 = v79;
        local_1c8 = v80;
        sub_1412f5e50(&local_2f8, &local_1b8, &local_1f8);
        v81 = v5 - 1;
        v5 = v81;
        v6 = v9;
    } while ((int32_t)v5 > -1);
    v82 = ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9));
    v83 = 0;
    do {
        v84 = (uint64_t)&local_218 + v83 - 32;
        v85 = *(uint128_u *)v84;
        v86 = (uint64_t)local_318 + v83 + 96;
        v87 = *(uint128_u *)v86;
        v88 = (v85 ^ v87) & v82;
        *(uint128_u *)v84 = v88 ^ v85;
        *(uint128_u *)v86 = v88 ^ v87;
        v83 = v83 + 16;
    } while (v83 < 64);
    v89 = 0;
    do {
        v90 = (uint64_t)local_318 + v89 + 32;
        v91 = *(uint128_u *)v90;
        v92 = (uint64_t)&local_218 + v89 - 96;
        v93 = *(uint128_u *)v92;
        v94 = (v91 ^ v93) & v82;
        *(uint128_u *)v90 = v94 ^ v91;
        *(uint128_u *)v92 = v94 ^ v93;
        v89 = v89 + 16;
    } while (v89 < 64);
    sub_1412f6320(local_f8, &local_2f8);
    sub_1412f5120(&local_138, local_f8);
    sub_1412f6320(local_f8, &local_138);
    sub_1412f5e50(&local_138, local_f8, &local_2f8);
    v95 = local_128;
    local_2f8 = local_138;
    v96 = local_118;
    local_2e8 = v95;
    v97 = local_108;
    local_2d8 = v96;
    local_2c8 = v97;
    sub_1412f5e50(&local_178, &local_238, &local_2f8);
    sub_1412f5680(a1, &local_178);
    v98 = ~(uint32_t)sub_1412f5060(&local_178, &g_141fc2a50);
    sub_14000b700(&local_178, 64);
    sub_14000b700(&local_238, 64);
    sub_14000b700(&local_2f8, 64);
    sub_14000b700(&local_2b8, 64);
    sub_14000b700(&local_278, 64);
    sub_14000b700(&local_1f8, 64);
    sub_14000b700(&local_1b8, 64);
    return v98;
}
