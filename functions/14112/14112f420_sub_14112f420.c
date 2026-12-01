/* sub_14112f420 @ 0x14112f420
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\templates/rrvector_a.h
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<int>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h)
 * 3758 bytes, 99 blocks, 855 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa2e0, unwind sub_1419fa300, unwind sub_1419fa320, unwind sub_1419fa340
 * calls:
 *   0x14112f43a __chkstk
 *   0x14112f4d2 (indirect)
 *   0x14112f5b6 sub_14112e4a0
 *   0x14112f600 sub_14112e4a0
 *   0x14112f648 sub_14112e4a0
 *   0x14112f6f7 sub_14112ee40
 *   0x14112f7ea sub_14112ee40
 *   0x14112f820 memcpy (import)
 *   0x14112f847 memcpy (import)
 *   0x14112f8d4 sub_14112ee40
 *   0x14112f902 memcpy (import)
 *   0x14112f922 memcpy (import)
 *   0x14112f998 sub_14112e4a0
 *   0x14112f9e0 sub_141123040
 *   0x14112fa03 memset (import)
 *   0x14112fa96 sub_141131980
 *   0x14112fd30 sub_1411312c0
 *   0x14112fe20 sub_1411287c0
 *   0x14112fec5 sub_141129f40
 *   0x14112ff0c sub_141130c40
 *   0x14112fff6 sub_14112ba20
 *   0x141130110 sub_141130d90
 *   0x141130160 sub_14112b940
 *   0x1411301b7 sub_1411302e0
 *   0x1411301ee memcpy (import)
 *   0x141130247 sub_14112e4a0
 *   0x141130260 memcpy (import)
 *   0x141130296 (indirect)
 *   0x1411302a6 __security_check_cookie
 * structure: 42 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f47c68 "kraken_chunk_optimal"
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e20 "oo2::vector_storage_a<int>::needmakefit"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_14112f420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112f420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[312];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_1) == 432, "");

struct s_14112f420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14112f420_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_0) == 24, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14112f420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_32) == 24, "");

struct s_14112f420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_33) == 216, "");

struct s_14112f420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_34) == 8, "");

struct s_14112f420_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* struct s_141131980_1 * */
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_35) == 132, "");

struct s_14112f420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_36) == 8, "");

struct s_14112f420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_37) == 8, "");

struct s_14112f420_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112f420_38) == 240, "");

struct s_141131980_1; /* likely: accessed elsewhere (types.h) */

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

// 0x14112f420 sub_14112f420 (3758 bytes)
// likely: the result (heuristic)
uint64_t sub_14112f420(struct s_14112f420_0 *a1, struct s_14112f420_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v3, v4, v10, v11, v12, v14, v15, v17, v19, v24, v25, v27, v28, v40, v43, v44, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v85, v86, v98, v103, v108, v109, v111, v114,
        v116;
    void *v2, *v26, *v42, *v83, *v87, *v89, *v90, *v91, *v96;
    uint32_t v5, v30, v38, v39, v47, v48, v79, v81, v84, v92, v93, v95, v105, v110, v112;
    int32_t v6, v9, v16, v20, v21, v22, v32, v46, v80, v94, v97, v100, v102, v104, v107;
    struct s_1411236e0_0 *v7;
    struct s_14112f420_32 *v8;
    int64_t v13, v23, v33, v36, v41, v88, v99;
    struct s_14112f420_33 *v18;
    struct s_14112f420_35 *v29;
    float v31, v34, v37, v115;
    struct s_14112f420_37 *v35;
    bool v45, v101;
    uint8_t v106;
    struct s_1411302e0_3 *v113;
    uint32_t local_4ea8;
    uint32_t local_4ea4;
    uint32_t local_4ea0;
    uint32_t local_4e9c;
    uint32_t local_4e98;
    uint64_t local_4e90;
    uint64_t local_4e88;
    uint32_t local_4e80;
    uint32_t local_4e7c;
    uint64_t local_4e78;
    uint64_t local_4e70;
    uint64_t local_4e68;
    uint32_t local_4e60;
    uint64_t local_4e58;
    uint64_t local_4e50;
    uint64_t local_4e48;
    uint64_t local_4e40;
    uint64_t local_4e38;
    uint64_t local_4e30;
    uint64_t local_4e28;
    uint64_t local_4e20;
    uint32_t local_4e18;
    uint32_t local_4e14;
    uint32_t local_4e10;
    uint64_t local_4e08;
    uint64_t local_4e00;
    uint64_t local_4df8;
    uint64_t local_4df0;
    uint64_t local_4de8;
    uint64_t local_4de0;
    uint64_t local_4dd8;
    uint64_t local_4dd0;
    uint64_t local_4dc8;
    uint64_t local_4dc0;
    uint64_t local_4db8;
    uint64_t local_4db0;
    uint64_t local_4da8;
    uint64_t local_4da0;
    uint64_t local_4d98;
    uint64_t local_4d90;
    uint64_t local_4d88;
    uint8_t local_4d78[8];
    uint64_t local_4d70;
    uint64_t local_4d60;
    uint64_t local_4d50;
    uint64_t local_4d40;
    uint64_t local_4d30;
    uint64_t local_4d20;
    uint64_t local_4d10;
    uint32_t local_4cf0;
    uint64_t local_4ce8;
    uint64_t local_4ce0;
    uint32_t local_4cc8;
    uint32_t local_4cc4;
    uint32_t local_4cc0;
    uint8_t local_4cb8[32];
    uint8_t local_4c98[1024];
    uint8_t local_4898[1024];
    uint8_t local_4498[1024];
    uint8_t local_4098[992];
    uint32_t local_3cb8;
    uint8_t local_3c94[1024];
    uint8_t local_3894[1004];
    uint8_t local_34a8[6160];
    uint32_t local_1c98;
    uint32_t local_1c94;
    uint32_t local_1490;

    __chkstk();
    local_4ce8 = 0xfffffffffffffffe;
    local_4e68 = a4;
    local_4e58 = a3;
    local_4e90 = (uint64_t)a2;
    local_4e20 = (uint64_t)a1;
    local_4e38 = a6;
    v1 = a7;
    v2 = (void *)a9;
    local_4e50 = (uint64_t)v2;
    local_4df8 = a10;
    local_4e28 = a11;
    v3 = *(uint64_u *)&g_142519dd8;
    if (v3 == 0) {
        local_4de8 = 0xffffffffffffffff;
        v4 = 0xffffffffffffffff;
    } else {
        v4 = ((fn_t)v3)("kraken_chunk_optimal", 0) /* likely */;
        local_4de8 = v4;
        a1 = (struct s_14112f420_0 *)local_4e20;
    }
    local_4ce0 = v4;
    *(uint32_u *)v2 = 0;
    v5 = a5;
    if ((int32_t)v5 > 128) {
        v6 = a1->f0x4_32;
        if (v6 < 8) {
            local_4ea0 = 1;
            local_4e80 = v6 > 5 ? (uint32_t)3 : 1;
        } else {
            local_4ea0 = 2;
            local_4e80 = 8;
        }
        v7 = (struct s_1411236e0_0 *)a2->f0x0_64;
        local_4e00 = (uint64_t)v7;
        v8 = (struct s_14112f420_32 *)a1->f0x10_64;
        local_4e88 = (uint64_t)v8;
        v9 = v8->f0x14_32;
        if (v9 < 1) {
            local_4e7c = 0x40000000;
        } else {
            local_4e7c = v9 > 1073741824 ? 1073741824 : v9;
        }
        local_4e70 = a2->f0x1a8_64;
        local_4de0 = 0;
        local_4dd8 = 0;
        local_4dd0 = 0;
        local_4db0 = 0;
        local_4da8 = 0;
        local_4da0 = 0;
        local_4e48 = (int32_t)v5;
        v10 = (int64_t)(int32_t)v5 << 4;
        v11 = v10 >> 1;
        sub_14112e4a0((void *)a2 + 104, v11 + 0x10000, v7);
        v12 = a2->f0x68_64;
        local_4de0 = v12;
        local_4dd8 = v10 >> 5;
        local_4db0 = v12 + v11;
        local_4da8 = 4096;
        v13 = (int32_t)((v5 >> 4) + 256 + v5);
        sub_14112e4a0((void *)a2 + 72, v13, v7);
        v14 = a2->f0x48_64;
        v15 = v13 + v14;
        local_4e14 = a8 != 0 ? (uint32_t)0 : 8;
        v16 = v5 + 1;
        v17 = (int32_t)(v16 * local_4ea0);
        v18 = (struct s_14112f420_33 *)local_4e90;
        sub_14112e4a0((void *)v18 + 200, v17 << 5, local_4e00);
        v19 = v18->f0xc8_64;
        local_4dc8 = v19;
        local_4dc0 = v19 + (v17 << 2);
        local_4db8 = v17;
        v20 = *(uint32_u *)(local_4e88 + 4);
        v21 = v20 < 4 ? 4 : v20;
        local_4e98 = v21;
        local_4ea8 = 0x4e800000;
        v22 = a5;
        v23 = sub_14112ee40(&local_4ea8, local_4e50, local_4cb8, local_4e38, v1, v21, local_4e20, local_4e70, local_4e68, v22, a8, local_4e58, local_4e28, v18, v14, v15) /* likely */;
        local_4e30 = v23;
        if (v23 >= v22) {
            v24 = local_4e48;
        } else {
            v25 = a8;
            if (v25 == 0) {
                v26 = (void *)local_4e70;
            } else {
                v26 = (void *)local_4e70;
                if (*(int32_u *)v26 >= v22 - 16) {
                    *(uint32_u *)local_4df8 = local_4ea8;
                    local_4e48 = v23;
                    v24 = local_4e48;
                    goto L_b95;
                }
            }
            v27 = v18->f0xc8_64;
            local_4e78 = v27;
            v28 = v18->f0xd0_64 + v27;
            local_4e40 = v28;
            v29 = (struct s_14112f420_35 *)local_4e20;
            if ((int32_t)v29->f0x4_32 > 6 || v29->f0x0_32 == 12) {
                if (*(int32_u *)(local_4e88 + 4) > 3) {
                    v30 = a5;
                    v31 = as_f32(local_4ea8);
                } else {
                    local_4ea4 = 0x4e800000;
                    v32 = a5;
                    v33 = sub_14112ee40(&local_4ea4, &local_4e9c, local_34a8, v27, v28, 3, v29, v26, local_4e68, v32, v25, local_4e58, local_4e28, v18, v14, v15) /* likely */;
                    v31 = as_f32(local_4ea8);
                    v34 = as_f32(local_4ea4);
                    if (!(v31 > v34)) {
                        v27 = local_4e78;
                        v18 = (struct s_14112f420_33 *)local_4e90;
                        v25 = a8;
                        v30 = v32;
                        v28 = local_4e40;
                    } else {
                        v27 = local_4e78;
                        if (v33 < v32) {
                            *(uint32_u *)local_4e50 = local_4e9c;
                            memcpy(local_4e38, v27, v33) /* likely */;
                            local_4e30 = v33;
                            local_4e98 = 3;
                            memcpy(local_4cb8, local_34a8, 6148) /* likely */;
                            v27 = local_4e78;
                            v31 = v34;
                        }
                        v18 = (struct s_14112f420_33 *)local_4e90;
                        v25 = a8;
                        v30 = v32;
                        v28 = local_4e40;
                    }
                }
            } else {
                v30 = a5;
                v31 = as_f32(local_4ea8);
            }
            v35 = (struct s_14112f420_37 *)local_4e88;
            if ((int32_t)v35->f0x4_32 <= 7) {
                local_4ea4 = 0x4e800000;
                v36 = sub_14112ee40(&local_4ea4, &local_4e9c, local_34a8, v27, v28, 8, v29, local_4e70, local_4e68, v30, v25, local_4e58, local_4e28, v18, v14, v15) /* likely */;
                v37 = as_f32(local_4ea4);
                if (v31 > v37 && v36 < (int32_t)v30) {
                    *(uint32_u *)local_4e50 = local_4e9c;
                    memcpy(local_4e38, local_4e78, v36) /* likely */;
                    local_4e30 = v36;
                    memcpy(local_4cb8, local_34a8, 6148) /* likely */;
                    v31 = v37;
                }
                v35 = (struct s_14112f420_37 *)local_4e88;
            }
            if ((int32_t)v29->f0x4_32 > 6 || v29->f0x0_32 == 12) {
                local_4e98 = (int32_t)v35->f0x4_32 < 4 ? 3 : local_4e98;
            }
            local_4ea8 = v30;
            local_4d98 = 0;
            local_4d90 = 0;
            local_4d88 = 0;
            local_4e08 = 0;
            v38 = local_4ea0;
            if (v38 < 2) {
                v39 = v38;
                v40 = local_4e08;
            } else {
                v41 = (int64_t)v16 << 2;
                v42 = (void *)(local_4e90 + 232);
                sub_14112e4a0(v42, v41, local_4e00);
                v43 = *(uint64_u *)v42;
                local_4d98 = v43;
                v44 = (uint64_t)v16 & 0x3fffffffffffffff;
                local_4d90 = v44;
                local_4ea8 = local_4ea0 - 1;
                if ((uint64_t)v16 > v44) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                v45 = v5 == -1;
                if (!v45) {
                    memset(v43, 0, v41) /* likely */;
                }
                local_4d88 = v16;
                v40 = v45 ? 0 : v43;
                local_4e08 = v40;
                v39 = local_4ea0;
                v30 = a5;
            }
            local_4e10 = v29->f0x4_32;
            local_4e9c = 0;
            v46 = v29->f0x80_32;
            local_4e18 = v39 * v30;
            v47 = local_4e60;
            for (;;) {
                v48 = *(uint32_u *)local_4e50;
                local_1c98 = v48;
                local_1c94 = v48 == 1 ? (uint32_t)0 : 0xffffffff;
                if (v46 < 0) {
                    v49 = (uint64_t)local_4c98;
                    v50 = 16;
                    do {
                        v51 = v49 - 32;
                        *(uint128_u *)v51 = v_add32x4(v_lshr32x4(*(uint128_u *)v51, 4), u128(0x100000001, 0x100000001));
                        v52 = v49 - 16;
                        *(uint128_u *)v52 = v_add32x4(v_lshr32x4(*(uint128_u *)v52, 4), u128(0x100000001, 0x100000001));
                        *(uint128_u *)v49 = v_add32x4(v_lshr32x4(*(uint128_u *)v49, 4), u128(0x100000001, 0x100000001));
                        v53 = v49 + 16;
                        *(uint128_u *)v53 = v_add32x4(v_lshr32x4(*(uint128_u *)v53, 4), u128(0x100000001, 0x100000001));
                        v49 = v49 + 64;
                        v50 = v50 - 1;
                    } while (v50 != 0);
                    v54 = (uint64_t)local_4898;
                    v55 = 16;
                    do {
                        v56 = v54 - 32;
                        *(uint128_u *)v56 = v_add32x4(v_lshr32x4(*(uint128_u *)v56, 4), u128(0x100000001, 0x100000001));
                        v57 = v54 - 16;
                        *(uint128_u *)v57 = v_add32x4(v_lshr32x4(*(uint128_u *)v57, 4), u128(0x100000001, 0x100000001));
                        *(uint128_u *)v54 = v_add32x4(v_lshr32x4(*(uint128_u *)v54, 4), u128(0x100000001, 0x100000001));
                        v58 = v54 + 16;
                        *(uint128_u *)v58 = v_add32x4(v_lshr32x4(*(uint128_u *)v58, 4), u128(0x100000001, 0x100000001));
                        v54 = v54 + 64;
                        v55 = v55 - 1;
                    } while (v55 != 0);
                    v59 = (uint64_t)local_3c94;
                    v60 = 16;
                    do {
                        v61 = v59 - 32;
                        *(uint128_u *)v61 = v_add32x4(v_lshr32x4(*(uint128_u *)v61, 4), u128(0x100000001, 0x100000001));
                        v62 = v59 - 16;
                        *(uint128_u *)v62 = v_add32x4(v_lshr32x4(*(uint128_u *)v62, 4), u128(0x100000001, 0x100000001));
                        *(uint128_u *)v59 = v_add32x4(v_lshr32x4(*(uint128_u *)v59, 4), u128(0x100000001, 0x100000001));
                        v63 = v59 + 16;
                        *(uint128_u *)v63 = v_add32x4(v_lshr32x4(*(uint128_u *)v63, 4), u128(0x100000001, 0x100000001));
                        v59 = v59 + 64;
                        v60 = v60 - 1;
                    } while (v60 != 0);
                    if ((int32_t)local_3cb8 >= 2) {
                        v64 = (uint64_t)local_3894;
                        v65 = 16;
                        do {
                            v66 = v64 - 32;
                            *(uint128_u *)v66 = v_add32x4(v_lshr32x4(*(uint128_u *)v66, 4), u128(0x100000001, 0x100000001));
                            v67 = v64 - 16;
                            *(uint128_u *)v67 = v_add32x4(v_lshr32x4(*(uint128_u *)v67, 4), u128(0x100000001, 0x100000001));
                            *(uint128_u *)v64 = v_add32x4(v_lshr32x4(*(uint128_u *)v64, 4), u128(0x100000001, 0x100000001));
                            v68 = v64 + 16;
                            *(uint128_u *)v68 = v_add32x4(v_lshr32x4(*(uint128_u *)v68, 4), u128(0x100000001, 0x100000001));
                            v64 = v64 + 64;
                            v65 = v65 - 1;
                        } while (v65 != 0);
                    }
                    v69 = (uint64_t)local_4498;
                    v70 = 16;
                    do {
                        v71 = v69 - 32;
                        *(uint128_u *)v71 = v_add32x4(v_lshr32x4(*(uint128_u *)v71, 4), u128(0x100000001, 0x100000001));
                        v72 = v69 - 16;
                        *(uint128_u *)v72 = v_add32x4(v_lshr32x4(*(uint128_u *)v72, 4), u128(0x100000001, 0x100000001));
                        *(uint128_u *)v69 = v_add32x4(v_lshr32x4(*(uint128_u *)v69, 4), u128(0x100000001, 0x100000001));
                        v73 = v69 + 16;
                        *(uint128_u *)v73 = v_add32x4(v_lshr32x4(*(uint128_u *)v73, 4), u128(0x100000001, 0x100000001));
                        v69 = v69 + 64;
                        v70 = v70 - 1;
                    } while (v70 != 0);
                    v74 = (uint64_t)local_4098;
                    v75 = 16;
                    do {
                        v76 = v74 - 32;
                        *(uint128_u *)v76 = v_add32x4(v_lshr32x4(*(uint128_u *)v76, 4), u128(0x100000001, 0x100000001));
                        v77 = v74 - 16;
                        *(uint128_u *)v77 = v_add32x4(v_lshr32x4(*(uint128_u *)v77, 4), u128(0x100000001, 0x100000001));
                        *(uint128_u *)v74 = v_add32x4(v_lshr32x4(*(uint128_u *)v74, 4), u128(0x100000001, 0x100000001));
                        v78 = v74 + 16;
                        *(uint128_u *)v78 = v_add32x4(v_lshr32x4(*(uint128_u *)v78, 4), u128(0x100000001, 0x100000001));
                        v74 = v74 + 64;
                        v75 = v75 - 1;
                    } while (v75 != 0);
                } else {
                    sub_141131980(local_4cb8, v29->f0x60_64, (uint32_t)v46 == v48);
                }
                local_1490 = local_3cb8;
                v79 = local_4e98;
                sub_1411312c0(local_4cb8, &local_1c98, v79);
                v80 = local_4e18;
                if (v80 < 0) {
                    v81 = v79;
                } else {
                    v82 = v80 + 1;
                    v83 = (void *)local_4dc8;
                    while (v82 != 0) {
                        *(uint32_u *)v83 = 0x7fffffff;
                        v82 = v82 - 1;
                        v83 = v83 + 4;
                    }
                    v81 = local_4e98;
                }
                v84 = local_4e14;
                v85 = v84 * v39;
                v86 = v85 * 28 + local_4dc0;
                *(uint32_u *)(local_4dc8 + (v85 << 2)) = 0;
                *(uint32_u *)v86 = 8;
                *(uint32_u *)(v86 + 4) = 8;
                *(uint64_u *)(v86 + 8) = 8;
                *(uint64_u *)(v86 + 16) = 0;
                *(uint32_u *)(v86 + 24) = 0;
                if (v39 != 1) {
                    if (v39 != 2) {
                        __trap("bp");
                    }
                    v87 = (void *)local_4e68;
                    sub_141129f40(v87, v30, v84, 256, 4096, local_4e58, local_4e7c, local_4e70, v81, local_4e80, &local_4dc8, local_4ea8, v40, v29, local_4cb8, &local_1c98, &local_4de0, &local_4db0, local_4e88);
                } else {
                    v87 = (void *)local_4e68;
                    sub_1411287c0(v87, v30, v84, 256, 4096, local_4e58, local_4e7c, local_4e70, v81, local_4e80, &local_4dc8, local_4ea8, v40, v29, local_4cb8, &local_1c98, &local_4de0, &local_4db0, local_4e88);
                }
                local_4ea4 = 0x4e800000;
                v88 = local_4dd0;
                if (v88 != 0) {
                    sub_141130c40(local_4d78, local_4e90, v30, v87, v29->f0x4c_32);
                    local_4cc8 = 8;
                    local_4cc4 = 8;
                    local_4cc0 = 8;
                    v89 = v87 + (a8 == 0 ? (uint32_t)8 : 0);
                    if (v88 >= 1) {
                        v90 = (void *)(local_4de0 + 8);
                        local_4df0 = v88;
                        v91 = (void *)local_4d20;
                        v92 = 8;
                        v93 = 8;
                        do {
                            v94 = *(uint32_u *)(v90 + 4);
                            v95 = *(uint32_u *)v90;
                            v96 = v90 - 4;
                            v97 = *(uint32_u *)v96;
                            if (v97 != 0) {
                                if (v97 > 8) {
                                    sub_14112ba20(local_4d78, v89, (uint32_t)v97);
                                    v91 = (void *)local_4d20;
                                    v98 = 3;
                                    v93 = local_4cc4;
                                    v99 = local_4df0;
                                } else {
                                    v100 = v97 - 3;
                                    *(uint8_t *)v91 = v100;
                                    v101 = v100 > -1;
                                    v91 = (void *)(v101 ? (uint64_t)v91 + 1 : (uint64_t)v91);
                                    local_4d20 = (uint64_t)v91;
                                    *(uint64_u *)local_4d70 = *(uint64_u *)v89;
                                    local_4d70 = local_4d70 + v97;
                                    *(uint64_u *)local_4d60 = v_sub8x16((uint128_t)*(uint64_u *)v89, (uint128_t)*(uint64_u *)(v89 - (int32_t)local_4cf0));
                                    local_4d60 = local_4d60 + v97;
                                    v98 = (uint32_t)(v101 ? 3 : v97);
                                    v99 = v88;
                                }
                            } else {
                                v98 = 0;
                                v99 = v88;
                            }
                            v102 = v95 - 2;
                            if (v102 < 15) {
                                v103 = (uint32_t)v102;
                            } else {
                                v104 = v95 - 17;
                                if (v104 > 254) {
                                    *(uint8_t *)v91 = 255;
                                    *(uint32_u *)local_4d10 = v95 - 272;
                                    local_4d10 = local_4d10 + 4;
                                    v91 = v91 + 1;
                                } else {
                                    *(uint8_t *)v91 = v104;
                                    v91 = v91 + 1;
                                }
                                local_4d20 = (uint64_t)v91;
                                v103 = 15;
                            }
                            if (v94 > 0) {
                                local_4cc8 = v94;
                                local_4cc4 = v92;
                                local_4cc0 = v93;
                                local_4cf0 = v94;
                                if (v94 > 8388359) {
                                    sub_141130d90(local_4d78, (uint32_t)v94, v91);
                                    v91 = (void *)local_4d20;
                                } else {
                                    v105 = v94 + 248;
                                    *(uint8_t *)local_4d40 = ((uint8_t)((uint32_t)(v94 == -248 ? (uint64_t)v93 : (uint64_t)(31 - clz32(v105))) - 8) << 4) | (uint8_t)(v105 & 0xf);
                                    local_4d40 = local_4d40 + 1;
                                    *(uint32_u *)local_4d30 = v94;
                                    local_4d30 = local_4d30 + 4;
                                }
                                v106 = 192;
                                v93 = v92;
                                v92 = v94;
                            } else {
                                v107 = -v94;
                                v108 = (uint64_t)&local_4e28 + ((int64_t)v107 << 2);
                                v109 = v108 + 352;
                                v110 = *(uint32_u *)v109;
                                v111 = v108 + 348;
                                v112 = *(uint32_u *)(v108 + 344);
                                *(uint32_u *)v109 = *(uint32_u *)v111;
                                *(uint32_u *)v111 = v112;
                                local_4cc8 = v110;
                                local_4cf0 = v110;
                                v106 = v107 << 6;
                                v92 = v110;
                                v93 = local_4cc4;
                            }
                            *(uint8_t *)local_4d50 = v106 + (uint8_t)(v98 + (v103 << 2));
                            local_4d50 = local_4d50 + 1;
                            v89 = v89 + (int32_t)(*(uint32_u *)v96 + *(uint32_u *)v90);
                            v88 = v99 - 1;
                            local_4df0 = v88;
                            v90 = v90 + 16;
                        } while (v99 != 1);
                        v4 = local_4de8;
                    }
                    sub_14112b940(local_4d78, v89);
                    v29 = (struct s_14112f420_35 *)local_4e20;
                    v113 = (struct s_1411302e0_3 *)local_4e78;
                    v114 = sub_1411302e0(&local_4ea4, &local_4e60, local_4cb8, v113, local_4e40, v29, local_4e90, local_4d78, a8, local_4e28);
                    v115 = as_f32(local_4ea4);
                    v47 = local_4e60;
                    v39 = local_4ea0;
                } else {
                    v115 = 1073741800.0f;
                    v114 = local_4e48;
                    v113 = (struct s_1411302e0_3 *)local_4e78;
                }
                if (!(v31 > v115)) break;
                *(uint32_u *)local_4e50 = v47;
                *(float_u *)local_4df8 = v115;
                memcpy(local_4e38, v113, v114) /* likely */;
                if ((int32_t)local_4e10 >= 8 && local_4e9c == 0 && local_1c98 != v47) goto continue_141130209;
                sub_14112e4a0((void *)v29 + 96, 6148, local_4e00);
                memcpy(v29->f0x60_64, local_4cb8, 6148) /* likely */;
                v29->f0x80_32 = v47;
                local_4e48 = v114;
                v24 = local_4e48;
                goto L_b95;
            continue_141130209:
                v29->f0x80_32 = 0xffffffff;
                local_4e30 = v114;
                local_4e9c = 1;
                v46 = 0xffffffff;
                v40 = local_4e08;
                v30 = a5;
                v31 = v115;
            }
            *(float_u *)local_4df8 = v31;
            local_4e48 = local_4e30;
            v24 = local_4e48;
        }
    } else {
        v24 = (int32_t)v5;
    }
L_b95:
    v116 = *(uint64_u *)&g_142519de0;
    if (v116 != 0) {
        ((fn_t)v116)(v4) /* likely */;
    }
    return v24;
}
