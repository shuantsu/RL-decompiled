/* sub_141110790 @ 0x141110790
 * 4057 bytes, 106 blocks, 834 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111081c sub_141115450
 *   0x1411108e2 sub_141115450
 *   0x141110b0a sub_141111770
 *   0x141110b1d sub_1411164a0
 *   0x141110b39 sub_1411164a0
 *   0x141110b6e sub_1411159a0
 *   0x141110b99 sub_1411159a0
 *   0x141110cde sub_1411159a0
 *   0x141110d71 sub_1411159a0
 *   0x141110e09 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110e1e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110e26 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110e3b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110e64 sub_1411152f0
 *   0x141110e84 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110e99 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110ea1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110eb6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141110ee4 sub_1411152f0
 *   0x141111229 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14111123e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141111246 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14111125b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141111284 sub_1411152f0
 *   0x1411112a6 sub_141116330
 *   0x141111350 sub_141116330
 *   0x14111146c sub_141112070
 *   0x141111491 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411114a6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411114b2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411114c7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411114f4 sub_1411152f0
 *   0x14111151c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141111531 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14111153d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141111552 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141111577 sub_1411152f0
 *   0x141111619 sub_141115060
 *   0x141111645 sub_141114e60
 *   0x14111166a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14111167f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14111168b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411116a0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1411116c5 sub_1411152f0
 * structure: 58 ifs, 0 switches, 12 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141110790(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141110790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[72];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[112];
    uint32_t f0x138_32;
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[18731];
    uint32_t f0x4a68_32;
    uint32_t f0x4a6c_32;
    uint8_t _pad_0x4a70[204];
    uint32_t f0x4b3c_32;
    uint32_t f0x4b40_32;
    uint8_t f0x4b44_8;
    uint8_t _pad_0x4b45[299];
    uint32_t f0x4c70_32;
    uint8_t _pad_0x4c74[4];
    uint32_t f0x4c78_32;
    uint8_t _pad_0x4c7c[864];
    uint32_t f0x4fdc_32;
    union { uint32_t f0x4fe0_32; float f0x4fe0_f32; };
    uint8_t _pad_0x4fe4[16];
    union { uint32_t f0x4ff4_32; float f0x4ff4_f32; };
    uint32_t f0x4ff8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_0) == 20476, "");

struct s_141110790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_32) == 232, "");

struct s_141110790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_33) == 168, "");

struct s_141110790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_34) == 232, "");

struct s_141110790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_35) == 232, "");

struct s_141110790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_36) == 232, "");

struct s_141110790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_37) == 168, "");

struct s_141110790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_38) == 168, "");

struct s_141110790_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110790_39) == 232, "");

// 0x141110790 sub_141110790 (4057 bytes)
// likely: the result (heuristic)
uint128_t sub_141110790(struct s_141110790_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v50, v74, v152, v163, v164;
    struct s_141110790_32 *v3, *v11, *v15;
    uint64_t v4, v7, v12, v27, v30, v45, v62, v73, v80, v85, v94, v97, v100, v101, v104, v112, v117, v127,
        v135, v145, v171;
    uint128_t v5, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v32, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v46, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v84, v86, v87, v88, v89, v90, v91, v92, v93, v113,
        v119, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132, v137, v139, v140, v141,
        v142, v143, v144, v146, v147, v148, v149, v150, v153, v154, v155, v156, v157, v158;
    struct s_141110790_33 *v6;
    struct s_141110790_34 *v8, *v10, *v13;
    uint8_t v9, v75, v81, v151;
    void *v28, *v29, *v31, *v33, *v134, *v136, *v161, *v170;
    struct s_141110790_35 *v47, *v118;
    struct s_141110790_36 *v49, *v120;
    struct s_141110790_37 *v51;
    struct s_141110790_38 *v63;
    int32_t v76, v77, v78, v79, v82, v83, v95, v96, v98, v99, v102, v103, v105, v106, v108, v109, v115,
        v116, v165, v166, v167, v168, v169;
    float v107, v110, v111, v114, v159, v160, v162;
    struct s_141110790_39 *v133, *v138;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[32];
    uint8_t local_398[16];
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[8];
    uint128_t local_358;
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint128_t local_328;
    uint8_t local_318[16];
    uint8_t local_308[32];
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[8];
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint64_t local_288;
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_118[176];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a2;
    for (;;) {
        v2 = a1->f0x4fdc_32;
        if (v2 == 0) {
            a1->f0x4fdc_32 = 0;
            v3 = (void *)a1 + 320;
            sub_141115450(v3, &local_278, v1);
            v4 = (int64_t)(int32_t)a1->f0x4a68_32 * 168 + 5604 + (uint64_t)a1;
            *(uint128_u *)v4 = local_278;
            *(uint128_u *)(v4 + 16) = *(uint128_u *)local_268;
            *(uint128_u *)(v4 + 32) = *(uint128_u *)local_258;
            *(uint128_u *)(v4 + 48) = local_248;
            *(uint128_u *)(v4 + 64) = local_238;
            *(uint128_u *)(v4 + 80) = local_228;
            *(uint128_u *)(v4 + 96) = local_218;
            *(uint128_u *)(v4 + 112) = local_208;
            v5 = local_1f8;
            *(uint128_u *)(v4 + 128) = v5;
            *(uint128_u *)(v4 + 144) = local_1e8;
            *(uint64_u *)(v4 + 160) = local_1d8;
            a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
            a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
            if ((int32_t)a1->f0x4a68_32 >= 80) {
                a1->f0x4a68_32 = 0;
            }
            if (a1->f0x4b44_8 != 0) {
                v6 = (struct s_141110790_33 *)sub_141115450((void *)a1 + 1576, &local_1c8, v1);
                v7 = (int64_t)(int32_t)a1->f0x4a68_32 * 168 + 5604 + (uint64_t)a1;
                *(uint128_u *)v7 = *(uint128_u *)v6;
                *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)v6 + 16);
                *(uint128_u *)(v7 + 32) = *(uint128_u *)((void *)v6 + 32);
                *(uint128_u *)(v7 + 48) = *(uint128_u *)((void *)v6 + 48);
                *(uint128_u *)(v7 + 64) = *(uint128_u *)((void *)v6 + 64);
                *(uint128_u *)(v7 + 80) = *(uint128_u *)((void *)v6 + 80);
                *(uint128_u *)(v7 + 96) = *(uint128_u *)((void *)v6 + 96);
                *(uint128_u *)(v7 + 112) = *(uint128_u *)((void *)v6 + 112);
                v5 = *(uint128_u *)((void *)v6 + 128);
                *(uint128_u *)(v7 + 128) = v5;
                *(uint128_u *)(v7 + 144) = *(uint128_u *)((void *)v6 + 144);
                *(uint64_u *)(v7 + 160) = v6->f0xa0_64;
                a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
                a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
                if ((int32_t)a1->f0x4a68_32 >= 80) {
                    a1->f0x4a68_32 = 0;
                }
            }
            if (*(uint8_t *)&local_258[8] != 0) break;
            v8 = (void *)a1 + 2832;
            v9 = a1->f0x4b44_8;
            v1 = v1 - (uint32_t)(*(uint64_u *)local_268 >> 32);
            v10 = v8;
            v11 = v3;
            v12 = 9;
            for (;;) {
                v13 = (void *)v10 + 128;
                v14 = *(uint128_u *)((void *)v11 + 16);
                v15 = (void *)v11 + 128;
                *(uint128_u *)v10 = *(uint128_u *)v11;
                v16 = *(uint128_u *)((void *)v11 + 32);
                *(uint128_u *)((void *)v10 + 16) = v14;
                v17 = *(uint128_u *)((void *)v11 + 48);
                *(uint128_u *)((void *)v10 + 32) = v16;
                v18 = *(uint128_u *)((void *)v11 + 64);
                *(uint128_u *)((void *)v10 + 48) = v17;
                v19 = *(uint128_u *)((void *)v11 + 80);
                *(uint128_u *)((void *)v10 + 64) = v18;
                v20 = *(uint128_u *)((void *)v11 + 96);
                *(uint128_u *)((void *)v10 + 80) = v19;
                v21 = *(uint128_u *)((void *)v11 + 112);
                *(uint128_u *)((void *)v10 + 96) = v20;
                *(uint128_u *)((void *)v10 + 112) = v21;
                if (v12 != 1) {
                    v10 = v13;
                    v11 = v15;
                    v12 = v12 - 1;
                } else {
                    break;
                }
            }
            v22 = *(uint128_u *)((void *)v11 + 144);
            *(uint128_u *)v13 = *(uint128_u *)v15;
            v23 = *(uint128_u *)((void *)v11 + 160);
            *(uint128_u *)((void *)v10 + 144) = v22;
            v24 = *(uint128_u *)((void *)v11 + 176);
            *(uint128_u *)((void *)v10 + 160) = v23;
            v25 = *(uint128_u *)((void *)v11 + 192);
            *(uint128_u *)((void *)v10 + 176) = v24;
            v26 = *(uint128_u *)((void *)v11 + 208);
            v27 = v11->f0xe0_64;
            *(uint128_u *)((void *)v10 + 192) = v25;
            *(uint128_u *)((void *)v10 + 208) = v26;
            v10->f0xe0_64 = v27;
            if (v9 != 0) {
                v28 = (void *)a1 + 4088;
                v29 = (void *)a1 + 1576;
                v30 = 9;
                for (;;) {
                    v31 = v28 + 128;
                    v32 = *(uint128_u *)(v29 + 16);
                    v33 = v29 + 128;
                    *(uint128_u *)v28 = *(uint128_u *)v29;
                    v34 = *(uint128_u *)(v29 + 32);
                    *(uint128_u *)(v28 + 16) = v32;
                    v35 = *(uint128_u *)(v29 + 48);
                    *(uint128_u *)(v28 + 32) = v34;
                    v36 = *(uint128_u *)(v29 + 64);
                    *(uint128_u *)(v28 + 48) = v35;
                    v37 = *(uint128_u *)(v29 + 80);
                    *(uint128_u *)(v28 + 64) = v36;
                    v38 = *(uint128_u *)(v29 + 96);
                    *(uint128_u *)(v28 + 80) = v37;
                    v39 = *(uint128_u *)(v29 + 112);
                    *(uint128_u *)(v28 + 96) = v38;
                    *(uint128_u *)(v28 + 112) = v39;
                    if (v30 != 1) {
                        v28 = v31;
                        v29 = v33;
                        v30 = v30 - 1;
                    } else {
                        break;
                    }
                }
                v40 = *(uint128_u *)(v29 + 144);
                *(uint128_u *)v31 = *(uint128_u *)v33;
                v41 = *(uint128_u *)(v29 + 160);
                *(uint128_u *)(v28 + 144) = v40;
                v42 = *(uint128_u *)(v29 + 176);
                *(uint128_u *)(v28 + 160) = v41;
                v43 = *(uint128_u *)(v29 + 192);
                *(uint128_u *)(v28 + 176) = v42;
                v44 = *(uint128_u *)(v29 + 208);
                v45 = *(uint64_u *)(v29 + 224);
                *(uint128_u *)(v28 + 192) = v43;
                *(uint128_u *)(v28 + 208) = v44;
                *(uint64_u *)(v28 + 224) = v45;
            }
            sub_141111770(a1);
            sub_1411164a0(v8, v3);
            if (a1->f0x4b44_8 != 0) {
                sub_1411164a0((void *)a1 + 4088, (void *)a1 + 1576);
            }
            a1->f0x4fe0_32 = 0;
        } else if (v2 != 1) continue;
        v46 = a1->f0x4fe0_32;
        v47 = (void *)a1 + 320;
        a1->f0x4fdc_32 = 1;
        sub_1411159a0(v47, &local_1c8, v1, v46);
        v48 = a1->f0x4fe0_32;
        v49 = (void *)a1 + 2832;
        *(uint32_u *)&local_1a8[12] = 2;
        sub_1411159a0(v49, &local_278, v1, v48);
        v50 = a1->f0x4fe0_32;
        *(uint64_u *)local_3b8 = 0;
        *(uint64_u *)&local_398[8] = 0;
        *(uint64_u *)local_368 = 0;
        *(uint64_u *)local_308 = 0;
        *(uint64_u *)&local_2e8[8] = 0;
        *(uint64_u *)local_2b8 = 0;
        *(uint16_u *)local_3b8 = 1;
        *(uint64_u *)&local_3b8[4] = 0;
        *(uint16_u *)&local_398[8] = 1;
        *(uint32_u *)&local_398[12] = 0;
        *(uint16_u *)local_368 = 1;
        *(uint32_u *)&local_368[4] = 0;
        *(uint16_u *)local_308 = 1;
        *(uint64_u *)&local_308[4] = 0;
        *(uint16_u *)&local_2e8[8] = 1;
        *(uint32_u *)&local_2e8[12] = 0;
        *(uint16_u *)local_2b8 = 1;
        *(uint32_u *)&local_2b8[4] = 0;
        *(uint32_u *)&local_1a8[4] = v50;
        *(uint32_u *)&local_258[4] = v50;
        *(uint32_u *)&local_258[12] = 1;
        local_408 = u128(0xbf800000bf800000, 0x0);
        *(uint64_u *)local_3f8 = 0xffffffffbf800000;
        *(uint32_u *)&local_3e8[12] = 0;
        *(uint64_u *)local_3e8 = 0;
        *(uint64_u *)&local_3f8[8] = 0;
        *(uint8_t *)&local_3e8[8] = 0;
        local_3d8 = 0;
        *(uint64_u *)local_3c8 = 0;
        *(uint32_u *)&local_3c8[12] = 0;
        *(uint8_t *)&local_3c8[8] = 0;
        *(uint64_u *)&local_3b8[12] = 0;
        *(uint64_u *)&local_3b8[20] = 0;
        *(uint32_u *)&local_3b8[28] = 0;
        *(uint32_u *)&local_398[4] = 0;
        *(uint8_t *)local_398 = 0;
        local_388 = 0;
        *(uint64_u *)local_378 = 0;
        *(uint32_u *)&local_378[12] = 0;
        *(uint8_t *)&local_378[8] = 0;
        local_358 = u128(0xbf800000bf800000, 0x0);
        *(uint64_u *)local_348 = 0xffffffffbf800000;
        *(uint32_u *)&local_338[12] = 0;
        *(uint64_u *)local_338 = 0;
        *(uint64_u *)&local_348[8] = 0;
        *(uint8_t *)&local_338[8] = 0;
        local_328 = 0;
        *(uint64_u *)local_318 = 0;
        *(uint32_u *)&local_318[12] = 0;
        *(uint8_t *)&local_318[8] = 0;
        *(uint64_u *)&local_308[12] = 0;
        *(uint64_u *)&local_308[20] = 0;
        *(uint32_u *)&local_308[28] = 0;
        *(uint32_u *)&local_2e8[4] = 0;
        *(uint8_t *)local_2e8 = 0;
        local_2d8 = 0;
        *(uint64_u *)local_2c8 = 0;
        *(uint32_u *)&local_2c8[12] = 0;
        *(uint8_t *)&local_2c8[8] = 0;
        if (a1->f0x4b44_8 != 0) {
            v51 = (struct s_141110790_37 *)sub_1411159a0((void *)a1 + 1576, local_118, v1, v50);
            v52 = a1->f0x4fe0_32;
            v53 = *(uint128_u *)((void *)v51 + 16);
            local_408 = *(uint128_u *)v51;
            v54 = *(uint128_u *)((void *)v51 + 32);
            *(uint128_u *)local_3f8 = v53;
            v55 = *(uint128_u *)((void *)v51 + 48);
            *(uint128_u *)local_3e8 = v54;
            v56 = *(uint128_u *)((void *)v51 + 64);
            local_3d8 = v55;
            v57 = *(uint128_u *)((void *)v51 + 80);
            *(uint128_u *)local_3c8 = v56;
            v58 = *(uint128_u *)((void *)v51 + 96);
            *(uint128_u *)local_3b8 = v57;
            v59 = *(uint128_u *)((void *)v51 + 112);
            *(uint128_u *)&local_3b8[16] = v58;
            v60 = *(uint128_u *)((void *)v51 + 128);
            *(uint128_u *)local_398 = v59;
            v61 = *(uint128_u *)((void *)v51 + 144);
            v62 = v51->f0xa0_64;
            local_388 = v60;
            *(uint128_u *)local_378 = v61;
            *(uint64_u *)local_368 = v62;
            *(uint32_u *)&local_3e8[12] = 2;
            v63 = (struct s_141110790_38 *)sub_1411159a0((void *)a1 + 4088, local_118, v1, v52);
            v64 = *(uint128_u *)((void *)v63 + 16);
            local_358 = *(uint128_u *)v63;
            v65 = *(uint128_u *)((void *)v63 + 32);
            *(uint128_u *)local_348 = v64;
            v66 = *(uint128_u *)((void *)v63 + 48);
            *(uint128_u *)local_338 = v65;
            v67 = *(uint128_u *)((void *)v63 + 64);
            local_328 = v66;
            v68 = *(uint128_u *)((void *)v63 + 80);
            *(uint128_u *)local_318 = v67;
            v69 = *(uint128_u *)((void *)v63 + 96);
            *(uint128_u *)local_308 = v68;
            v70 = *(uint128_u *)((void *)v63 + 112);
            *(uint128_u *)&local_308[16] = v69;
            v71 = *(uint128_u *)((void *)v63 + 128);
            *(uint128_u *)local_2e8 = v70;
            v72 = *(uint128_u *)((void *)v63 + 144);
            v73 = v63->f0xa0_64;
            local_2d8 = v71;
            v74 = a1->f0x4fe0_32;
            *(uint128_u *)local_2c8 = v72;
            *(uint64_u *)local_2b8 = v73;
            v75 = *(uint8_t *)&local_3e8[8];
            *(uint32_u *)&local_3e8[4] = v74;
            *(uint32_u *)&local_338[4] = v74;
            *(uint32_u *)&local_338[12] = 1;
            if (*(uint8_t *)&local_1a8[8] != v75) {
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                if ((int32_t)a1->f0x4a68_32 >= 1) {
                    v76 = 0;
                    do {
                        sub_1411152f0();
                        v77 = v76 + 1;
                        v76 = v77;
                    } while (v76 < (int32_t)a1->f0x4a68_32);
                }
            }
            if (*(uint8_t *)&local_258[8] != *(uint8_t *)&local_338[8]) {
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                if ((int32_t)a1->f0x4a68_32 >= 1) {
                    v78 = 0;
                    do {
                        sub_1411152f0();
                        v79 = v78 + 1;
                        v78 = v79;
                    } while (v78 < (int32_t)a1->f0x4a68_32);
                }
            }
        }
        v80 = (int64_t)(int32_t)a1->f0x4a68_32 * 168 + 5604 + (uint64_t)a1;
        v81 = a1->f0x4b44_8;
        *(uint128_u *)v80 = local_1c8;
        *(uint128_u *)(v80 + 16) = *(uint128_u *)local_1b8;
        *(uint128_u *)(v80 + 32) = *(uint128_u *)local_1a8;
        *(uint128_u *)(v80 + 48) = local_198;
        *(uint128_u *)(v80 + 64) = local_188;
        *(uint128_u *)(v80 + 80) = local_178;
        *(uint128_u *)(v80 + 96) = local_168;
        *(uint128_u *)(v80 + 112) = local_158;
        *(uint128_u *)(v80 + 128) = local_148;
        *(uint128_u *)(v80 + 144) = local_138;
        *(uint64_u *)(v80 + 160) = local_128;
        if (v81 != 0) {
            a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
            a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
            v82 = a1->f0x4a68_32;
            if (v82 < 80) {
                v83 = v82;
            } else {
                a1->f0x4a68_32 = 0;
                v83 = 0;
            }
            v84 = *(uint128_u *)local_3f8;
            v85 = (int64_t)v83 * 168 + 5604 + (uint64_t)a1;
            *(uint128_u *)v85 = local_408;
            v86 = *(uint128_u *)local_3e8;
            *(uint128_u *)(v85 + 16) = v84;
            v87 = local_3d8;
            *(uint128_u *)(v85 + 32) = v86;
            v88 = *(uint128_u *)local_3c8;
            *(uint128_u *)(v85 + 48) = v87;
            v89 = *(uint128_u *)local_3b8;
            *(uint128_u *)(v85 + 64) = v88;
            v90 = *(uint128_u *)&local_3b8[16];
            *(uint128_u *)(v85 + 80) = v89;
            v91 = *(uint128_u *)local_398;
            *(uint128_u *)(v85 + 96) = v90;
            v92 = local_388;
            *(uint128_u *)(v85 + 112) = v91;
            v93 = *(uint128_u *)local_378;
            v94 = *(uint64_u *)local_368;
            *(uint128_u *)(v85 + 128) = v92;
            *(uint128_u *)(v85 + 144) = v93;
            *(uint64_u *)(v85 + 160) = v94;
            a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
            a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
            v95 = a1->f0x4a68_32;
            if (v95 < 80) {
                v96 = v95;
            } else {
                a1->f0x4a68_32 = 0;
                v96 = 0;
            }
            v97 = (int64_t)v96 * 168 + 5604 + (uint64_t)a1;
            *(uint128_u *)v97 = local_278;
            *(uint128_u *)(v97 + 16) = *(uint128_u *)local_268;
            *(uint128_u *)(v97 + 32) = *(uint128_u *)local_258;
            *(uint128_u *)(v97 + 48) = local_248;
            *(uint128_u *)(v97 + 64) = local_238;
            *(uint128_u *)(v97 + 80) = local_228;
            *(uint128_u *)(v97 + 96) = local_218;
            *(uint128_u *)(v97 + 112) = local_208;
            *(uint128_u *)(v97 + 128) = local_1f8;
            *(uint128_u *)(v97 + 144) = local_1e8;
            *(uint64_u *)(v97 + 160) = local_1d8;
            a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
            a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
            v98 = a1->f0x4a68_32;
            if (v98 < 80) {
                v99 = v98;
            } else {
                a1->f0x4a68_32 = 0;
                v99 = 0;
            }
            v100 = (uint64_t)&local_358;
            v101 = (int64_t)v99 * 168;
        } else {
            a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
            a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
            v102 = a1->f0x4a68_32;
            if (v102 < 80) {
                v103 = v102;
            } else {
                a1->f0x4a68_32 = 0;
                v103 = 0;
            }
            v100 = (uint64_t)&local_278;
            v101 = (int64_t)v103 * 168;
        }
        v104 = v101 + 5604 + (uint64_t)a1;
        *(uint128_u *)v104 = *(uint128_u *)v100;
        *(uint128_u *)(v104 + 16) = *(uint128_u *)(v100 + 16);
        *(uint128_u *)(v104 + 32) = *(uint128_u *)(v100 + 32);
        *(uint128_u *)(v104 + 48) = *(uint128_u *)(v100 + 48);
        *(uint128_u *)(v104 + 64) = *(uint128_u *)(v100 + 64);
        *(uint128_u *)(v104 + 80) = *(uint128_u *)(v100 + 80);
        *(uint128_u *)(v104 + 96) = *(uint128_u *)(v100 + 96);
        *(uint128_u *)(v104 + 112) = *(uint128_u *)(v100 + 112);
        *(uint128_u *)(v104 + 128) = *(uint128_u *)(v100 + 128);
        *(uint128_u *)(v104 + 144) = *(uint128_u *)(v100 + 144);
        *(uint64_u *)(v104 + 160) = *(uint64_u *)(v100 + 160);
        a1->f0x4a6c_32 = a1->f0x4a6c_32 + 1;
        a1->f0x4a68_32 = a1->f0x4a68_32 + 1;
        if ((int32_t)a1->f0x4a68_32 >= 80) {
            a1->f0x4a68_32 = 0;
        }
        if (*(uint8_t *)&local_1a8[8] != 0) {
            if ((int32_t)f32_to_i32_trunc(a1->f0x4fe0_f32) >= (int32_t)a1->f0x78_32) {
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                if ((int32_t)a1->f0x4a68_32 >= 1) {
                    v105 = 0;
                    do {
                        sub_1411152f0();
                        v106 = v105 + 1;
                        v105 = v106;
                    } while (v105 < (int32_t)a1->f0x4a68_32);
                }
            }
            v107 = a1->f0x4fe0_f32;
            if (v107 >= 0.001f || !(v107 > -0.001f)) {
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                AK__TempAlloc__DumpTempAllocsToFile();
                if (a1->f0x4b44_8 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                if ((int32_t)a1->f0x4a68_32 >= 1) {
                    v108 = 0;
                    do {
                        sub_1411152f0();
                        v109 = v108 + 1;
                        v108 = v109;
                    } while (v108 < (int32_t)a1->f0x4a68_32);
                }
            }
            *(uint64_u *)shadow_0 = *(uint64_u *)local_1b8;
            v110 = *(float_u *)shadow_0 + a1->f0x4fe0_f32;
            a1->f0x4fe0_f32 = v110;
            v5 = (uint128_t)as_u32(v110);
            break;
        }
        if (a1->f0x4b44_8 != 0) {
            v111 = a1->f0x4fe0_f32;
            v112 = *(uint64_u *)local_1b8;
            v113 = a1->f0x78_32;
            *(uint64_u *)shadow_0 = v112;
            v114 = as_f32((uint32_t)v_sitof32x4(v113));
            if (v111 + *(float_u *)shadow_0 - v114 > -0.001f) {
                *(uint64_u *)shadow_0 = v112;
                if (!(v111 + *(float_u *)shadow_0 - v114 >= 0.001f)) goto L_141111295;
            }
            AK__TempAlloc__DumpTempAllocsToFile();
            if (a1->f0x4b44_8 != 0) {
                AK__TempAlloc__DumpTempAllocsToFile();
            }
            AK__TempAlloc__DumpTempAllocsToFile();
            if (a1->f0x4b44_8 != 0) {
                AK__TempAlloc__DumpTempAllocsToFile();
            }
            if ((int32_t)a1->f0x4a68_32 >= 1) {
                v115 = 0;
                do {
                    sub_1411152f0();
                    v116 = v115 + 1;
                    v115 = v116;
                } while (v115 < (int32_t)a1->f0x4a68_32);
            }
        }
    L_141111295:
        v1 = v1 - (uint32_t)(*(uint64_u *)local_268 >> 32);
        sub_141116330(v49);
        v117 = 9;
        for (;;) {
            v118 = (void *)v47 + 128;
            v119 = *(uint128_u *)((void *)v49 + 16);
            v120 = (void *)v49 + 128;
            *(uint128_u *)v47 = *(uint128_u *)v49;
            v121 = *(uint128_u *)((void *)v49 + 32);
            *(uint128_u *)((void *)v47 + 16) = v119;
            v122 = *(uint128_u *)((void *)v49 + 48);
            *(uint128_u *)((void *)v47 + 32) = v121;
            v123 = *(uint128_u *)((void *)v49 + 64);
            *(uint128_u *)((void *)v47 + 48) = v122;
            v124 = *(uint128_u *)((void *)v49 + 80);
            *(uint128_u *)((void *)v47 + 64) = v123;
            v125 = *(uint128_u *)((void *)v49 + 96);
            *(uint128_u *)((void *)v47 + 80) = v124;
            v126 = *(uint128_u *)((void *)v49 + 112);
            *(uint128_u *)((void *)v47 + 96) = v125;
            *(uint128_u *)((void *)v47 + 112) = v126;
            if (v117 != 1) {
                v47 = v118;
                v49 = v120;
                v117 = v117 - 1;
            } else {
                break;
            }
        }
        v127 = v49->f0xe0_64;
        v128 = *(uint128_u *)((void *)v49 + 144);
        *(uint128_u *)v118 = *(uint128_u *)v120;
        v129 = *(uint128_u *)((void *)v49 + 160);
        *(uint128_u *)((void *)v47 + 144) = v128;
        v130 = *(uint128_u *)((void *)v49 + 176);
        *(uint128_u *)((void *)v47 + 160) = v129;
        v131 = *(uint128_u *)((void *)v49 + 192);
        *(uint128_u *)((void *)v47 + 176) = v130;
        v132 = *(uint128_u *)((void *)v49 + 208);
        *(uint128_u *)((void *)v47 + 192) = v131;
        *(uint128_u *)((void *)v47 + 208) = v132;
        v47->f0xe0_64 = v127;
        if (a1->f0x4b44_8 != 0) {
            v133 = (void *)a1 + 4088;
            sub_141116330(v133);
            v134 = (void *)a1 + 1576;
            v135 = 9;
            for (;;) {
                v136 = v134 + 128;
                v137 = *(uint128_u *)((void *)v133 + 16);
                v138 = (void *)v133 + 128;
                *(uint128_u *)v134 = *(uint128_u *)v133;
                v139 = *(uint128_u *)((void *)v133 + 32);
                *(uint128_u *)(v134 + 16) = v137;
                v140 = *(uint128_u *)((void *)v133 + 48);
                *(uint128_u *)(v134 + 32) = v139;
                v141 = *(uint128_u *)((void *)v133 + 64);
                *(uint128_u *)(v134 + 48) = v140;
                v142 = *(uint128_u *)((void *)v133 + 80);
                *(uint128_u *)(v134 + 64) = v141;
                v143 = *(uint128_u *)((void *)v133 + 96);
                *(uint128_u *)(v134 + 80) = v142;
                v144 = *(uint128_u *)((void *)v133 + 112);
                *(uint128_u *)(v134 + 96) = v143;
                *(uint128_u *)(v134 + 112) = v144;
                if (v135 != 1) {
                    v134 = v136;
                    v133 = v138;
                    v135 = v135 - 1;
                } else {
                    break;
                }
            }
            v145 = v133->f0xe0_64;
            v146 = *(uint128_u *)((void *)v133 + 144);
            *(uint128_u *)v136 = *(uint128_u *)v138;
            v147 = *(uint128_u *)((void *)v133 + 160);
            *(uint128_u *)(v134 + 144) = v146;
            v148 = *(uint128_u *)((void *)v133 + 176);
            *(uint128_u *)(v134 + 160) = v147;
            v149 = *(uint128_u *)((void *)v133 + 192);
            *(uint128_u *)(v134 + 176) = v148;
            v150 = *(uint128_u *)((void *)v133 + 208);
            *(uint128_u *)(v134 + 192) = v149;
            *(uint128_u *)(v134 + 208) = v150;
            *(uint64_u *)(v134 + 224) = v145;
        }
        v151 = a1->f0x13c_8;
        a1->f0x4fdc_32 = 0;
        if (v151 != 0) {
            v152 = a1->f0x138_32;
            v153 = *(uint128_u *)((void *)a1 + 216);
            *(uint128_u *)((void *)a1 + 84) = *(uint128_u *)((void *)a1 + 200);
            v154 = *(uint128_u *)((void *)a1 + 232);
            *(uint128_u *)((void *)a1 + 100) = v153;
            v155 = *(uint128_u *)((void *)a1 + 248);
            *(uint128_u *)((void *)a1 + 116) = v154;
            v156 = *(uint128_u *)((void *)a1 + 264);
            *(uint128_u *)((void *)a1 + 132) = v155;
            v157 = *(uint128_u *)((void *)a1 + 280);
            *(uint128_u *)((void *)a1 + 148) = v156;
            v158 = *(uint128_u *)((void *)a1 + 296);
            *(uint128_u *)((void *)a1 + 164) = v157;
            *(uint128_u *)((void *)a1 + 180) = v158;
            a1->f0xc4_32 = v152;
            sub_141112070(a1);
            a1->f0x13c_8 = 0;
        }
    }
    if (a1->f0x4c78_32 != 1) {
        a1->f0x4c70_32 = 0;
        return v5;
    }
    v159 = a1->f0x4ff4_f32;
    if (v159 > -0.001f && !(v159 >= 0.001f)) {
        a1->f0x4c70_32 = 0;
        return v5;
    }
    v160 = a1->f0x58_f32 * a1->f0x48_f32;
    v161 = (void *)a1 + 0x4b48;
    v162 = v159 * a1->f0x5c_f32;
    *(uint32_u *)&shadow_0[4] = a1->f0x4ff8_32;
    *(float_u *)shadow_0 = v160 * v162;
    sub_141115060(v161, shadow_0);
    v163 = shadow_1;
    v164 = 0;
    v165 = v163;
    do {
        sub_141114e60(v161, &local_2a8, v_sitof32x4((uint128_t)v163));
        v166 = v163 - *(uint32_u *)&local_298[4];
        *(uint32_u *)&local_298[12] = v164;
        v167 = v164 + *(uint32_u *)&local_298[4];
        if (v167 > v165) {
            AK__TempAlloc__DumpTempAllocsToFile();
            if (a1->f0x4b44_8 != 0) {
                AK__TempAlloc__DumpTempAllocsToFile();
            }
            AK__TempAlloc__DumpTempAllocsToFile();
            if (a1->f0x4b44_8 != 0) {
                AK__TempAlloc__DumpTempAllocsToFile();
            }
            if ((int32_t)a1->f0x4a68_32 >= 1) {
                v168 = 0;
                do {
                    sub_1411152f0();
                    v169 = v168 + 1;
                    v168 = v169;
                } while (v168 < (int32_t)a1->f0x4a68_32);
            }
            v165 = shadow_1;
        }
        v170 = (void *)a1 + (int64_t)(int32_t)a1->f0x4b3c_32 * 40;
        *(uint128_u *)(v170 + 0x4a70) = local_2a8;
        *(uint128_u *)(v170 + 0x4a80) = *(uint128_u *)local_298;
        v171 = local_288;
        *(uint64_u *)(v170 + 0x4a90) = v171;
        a1->f0x4b3c_32 = a1->f0x4b3c_32 + 1;
        a1->f0x4b40_32 = a1->f0x4b40_32 + 1;
        if ((int32_t)a1->f0x4b3c_32 >= 5) {
            a1->f0x4b3c_32 = 0;
        }
        v163 = v166;
        v164 = v167;
    } while ((int32_t)v163 > 0);
    return v171;
}
