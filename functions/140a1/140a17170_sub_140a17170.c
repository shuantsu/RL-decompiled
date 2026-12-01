/* sub_140a17170 @ 0x140a17170
 * 2823 bytes, 49 blocks, 648 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a171ef sub_140a8b380
 *   0x140a17232 (indirect)
 *   0x140a1723c sub_1404343a0
 *   0x140a17270 sub_140a12b20
 *   0x140a172a5 sub_140a12b20
 *   0x140a172e2 sub_140a12b20
 *   0x140a1731d sub_140a12b20
 *   0x140a17325 sub_14041a690
 *   0x140a17341 (indirect)
 *   0x140a17344 sub_140450250
 *   0x140a17360 (indirect)
 *   0x140a17363 sub_14041a790
 *   0x140a1737f (indirect)
 *   0x140a1739b TryEnterCriticalSection (import)
 *   0x140a173ac EnterCriticalSection (import)
 *   0x140a173ed sub_140a124b0
 *   0x140a173fa LeaveCriticalSection (import)
 *   0x140a17419 TryEnterCriticalSection (import)
 *   0x140a1742a EnterCriticalSection (import)
 *   0x140a17467 sub_140a124b0
 *   0x140a17474 LeaveCriticalSection (import)
 *   0x140a1749e sub_140a17c80
 *   0x140a174c8 sub_140a8f000
 *   0x140a174d2 sub_140438d50
 *   0x140a174e0 sub_140a8b380
 *   0x140a17512 sub_140a45a50
 *   0x140a17517 sub_14041a790
 *   0x140a17533 (indirect)
 *   0x140a17536 sub_140450250
 *   0x140a17552 (indirect)
 *   0x140a17555 sub_14041a690
 *   0x140a17571 (indirect)
 *   0x140a175a6 (indirect)
 *   0x140a175b2 sub_140498d70
 *   0x140a1762f sub_140498d70
 *   0x140a176cf sub_14057d9c0
 *   0x140a176e9 sub_140a9d7d0
 *   0x140a17730 sub_1405778a0
 *   0x140a1777d (indirect)
 *   0x140a17807 sub_140a74970
 *   0x140a1781b (indirect)
 *   0x140a17836 sub_140a8b380
 *   0x140a1783b sub_1404501d0
 *   0x140a17857 (indirect)
 *   0x140a1786c (indirect)
 *   0x140a1789f (indirect)
 *   0x140a178a5 sub_140450350
 *   0x140a178c1 (indirect)
 *   0x140a178c4 sub_14041a690
 *   0x140a178e0 (indirect)
 *   0x140a178e3 sub_14041a790
 *   0x140a178ff (indirect)
 *   0x140a17902 sub_1404501d0
 *   0x140a1791e (indirect)
 *   0x140a17921 sub_14041a690
 *   0x140a1793d (indirect)
 *   0x140a17946 sub_140498d70
 *   0x140a179bf sub_140498d70
 *   0x140a17a5f sub_14057d9c0
 *   0x140a17a79 sub_1405778a0
 *   0x140a17ac6 (indirect)
 *   0x140a17baa sub_140a74970
 *   0x140a17bb9 (indirect)
 *   0x140a17bc1 sub_140450250
 *   0x140a17bdd (indirect)
 *   0x140a17be0 sub_14041a690
 *   0x140a17bfc (indirect)
 *   0x140a17c0e (indirect)
 *   0x140a17c3c sub_140a8f000
 *   0x140a17c4d __security_check_cookie
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422b9de0 g_1422b9de0 addr
 *   0x1422b9ee0 g_1422b9ee0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422ded70 g_1422ded70 addr
 *   0x1422dee70 g_1422dee70 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142500b80 g_142500b80 arg
 *   0x142500bd0 g_142500bd0 arg
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x14250601c g_14250601c read 4
 *   (4 more)
 * interface:
 *   signature: i32@rax sub_140a17170(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a17170_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_3) == 20, "");

struct s_140a17170_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[88];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[8];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[8];
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[8];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_2) == 288, "");

struct s_140a17170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_32) == 76, "");

struct s_140a17170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_33) == 286, "");

struct s_140a17170_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_34) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

struct s_140a17170_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_35) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a17170_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_36) == 76, "");

struct s_140a17170_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17170_37) == 286, "");

// 0x140a17170 sub_140a17170 (2823 bytes)
// likely: the result (heuristic)
int32_t sub_140a17170(uint64_t a1, uint64_t a2, struct s_140a17170_2 *a3, struct s_140a17170_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v18, v19, v20, v27, v28, v29, v35, v38, v44, v47, v50, v52, v53, v77, v80, v86,
        v89, v92, v94, v95, v101, v102;
    void *v4, *v9, *v11, *v13, *v22, *v24, *v26, *v30, *v33, *v36, *v42, *v45, *v51, *v54, *v56, *v58,
        *v60, *v61, *v62, *v64, *v66, *v68, *v70, *v72, *v75, *v78, *v84, *v87, *v93, *v99, *v100;
    int64_t v5, v6, v7, v15;
    uint64_t v8, v10, v12, v14, v16, v17, v21, v23, v25, v34, v43, v55, v57, v59, v63, v65, v67, v69,
        v71, v76, v85;
    struct s_140a17170_32 *v31;
    int32_t v32, v37, v41, v46, v74, v79, v83, v88;
    struct s_140a17170_33 *v39;
    struct s_140a17170_34 *v40;
    struct s_14057d9c0_3 *v48;
    uint16_t v49, v91;
    struct s_140a17170_35 *v73;
    struct s_14057d9c0_2 *v81;
    struct s_140a17170_36 *v82;
    struct s_140a17170_37 *v90;
    uint128_t v96, v97;
    float v98;
    uint32_t local_328;
    uint8_t local_2d8[8];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint128_t local_288;
    uint128_t local_278;
    uint32_t local_268;
    uint8_t local_258[448];
    uint8_t local_98[8];
    uint8_t local_90[40];

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if ((int32_t)a4->f0xc_32 < *(int32_u *)&g_142506034 || (int32_t)a4->f0x10_32 < *(int32_u *)&g_142506038) {
            sub_140a8b380(&g_142505eb0, 0);
            *(uint64_u *)local_2b8 = 0x477fe00000000000;
            *(uint64_u *)&local_2b8[8] = 0;
            v1 = a4->f0x8_32;
            v2 = a4->f0x4_32;
            v3 = a4->f0x10_32 + v1;
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 93)(v4, v2, v1, v3, a4->f0xc_32 + v2, v3, 0x3f800000) /* likely */;
            sub_1404343a0(local_258);
            *(uint64_u *)local_2d8 = 0;
            *(uint64_u *)local_2c8 = 0xbf800000bf800000;
            *(uint64_u *)&local_2c8[8] = 0x3f80000000000000;
            local_328 = 0xffffffff;
            v5 = sub_140a12b20(local_258, local_2c8, local_2d8, local_2b8);
            *(uint64_u *)local_2d8 = 0x3f800000;
            *(uint64_u *)local_2c8 = 0xbf8000003f800000;
            *(uint64_u *)&local_2c8[8] = 0x3f80000000000000;
            local_328 = 0xffffffff;
            v6 = sub_140a12b20(local_258, local_2c8, local_2d8, local_2b8);
            *(uint32_u *)local_2d8 = 0;
            *(uint32_u *)&local_2d8[4] = 0x3f800000;
            *(uint64_u *)local_2c8 = 0x3f800000bf800000;
            *(uint64_u *)&local_2c8[8] = 0x3f80000000000000;
            local_328 = 0xffffffff;
            *(uint32_u *)local_2d8 = (uint32_t)sub_140a12b20(local_258, local_2c8, local_2d8, local_2b8);
            *(uint32_u *)local_2c8 = 0x3f800000;
            *(uint32_u *)&local_2c8[4] = 0x3f800000;
            local_2a8 = u128(0x3f80000000000000, 0x3f8000003f800000);
            local_328 = 0xffffffff;
            v7 = sub_140a12b20(local_258, &local_2a8, local_2c8, local_2b8);
            v8 = sub_14041a690();
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 151)(v9, v8) /* likely */;
            v10 = sub_140450250();
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 149)(v11, v10) /* likely */;
            v12 = sub_14041a790();
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 91)(v13, v12) /* likely */;
            v14 = *(uint64_u *)&g_1424fef00;
            *(ptr_u *)local_2c8 = local_98;
            if ((uint32_t)TryEnterCriticalSection(local_90) /* likely */ == 0) {
                EnterCriticalSection(local_90) /* likely */;
            }
            local_288 = 0;
            local_278 = 0;
            local_268 = 0;
            v15 = (uint32_t)v7;
            v16 = (uint32_t)v5;
            sub_140a124b0(local_258, v16, (uint32_t)v6, v15, 0, v14, 0, &local_288);
            LeaveCriticalSection(local_90) /* likely */;
            v17 = *(uint64_u *)&g_1424fef00;
            *(ptr_u *)local_2c8 = local_98;
            if ((uint32_t)TryEnterCriticalSection(local_90) /* likely */ == 0) {
                EnterCriticalSection(local_90) /* likely */;
            }
            local_288 = 0;
            local_278 = 0;
            local_268 = 0;
            sub_140a124b0(local_258, v16, v15, *(uint32_u *)local_2d8, 0, v17, 0, &local_288);
            LeaveCriticalSection(local_90) /* likely */;
            sub_140a17c80(local_258, &g_1422b4bf0, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, 0, 0x3f800000);
            v18 = a4->f0x8_32;
            v19 = a4->f0x4_32;
            *(uint32_u *)local_2b8 = v19;
            *(uint32_u *)&local_2b8[4] = v18;
            *(uint32_u *)&local_2b8[8] = v19 + a4->f0xc_32;
            *(uint32_u *)&local_2b8[12] = a4->f0x10_32 + v18;
            sub_140a8f000(&g_142505eb0, local_2b8);
            sub_140438d50(local_258);
        }
    }
    sub_140a8b380(&g_142505eb0, 0);
    if (*(uint32_u *)&g_1425069c0 == 0) {
        v20 = 0;
    } else if (a4->f0x0_32 == *(uint32_u *)&g_14250601c) {
        v20 = 1;
    } else {
        v20 = 0;
    }
    if (*(uint32_u *)&g_142506030 == 2) {
        sub_140a45a50(a3->f0x10_64 + 32);
    }
    v21 = sub_14041a790();
    v22 = *(ptr_u *)&g_1424f43b0;
    VCALL(v22, 91)(v22, v21) /* likely */;
    v23 = sub_140450250();
    v24 = *(ptr_u *)&g_1424f43b0;
    VCALL(v24, 149)(v24, v23) /* likely */;
    v25 = sub_14041a690();
    v26 = *(ptr_u *)&g_1424f43b0;
    VCALL(v26, 151)(v26, v25) /* likely */;
    v27 = a4->f0x8_32;
    v28 = a4->f0x4_32;
    v29 = a4->f0x10_32 + v27;
    v30 = *(ptr_u *)&g_1424f43b0;
    VCALL(v30, 93)(v30, v28, v27, v29, a4->f0xc_32 + v28, v29, 0x3f800000) /* likely */;
    v31 = (struct s_140a17170_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v32 = v31->f0x48_32;
    if (v32 == 0) {
        v33 = NULL;
    } else {
        v34 = v31->f0x40_64;
        v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v31 + 56 : 0) | v34) + (((uint64_t)((int64_t)v32 - 1) & 0x422ded70) << 2));
        if (v35 == -1) {
            v33 = NULL;
        } else {
            v36 = (void *)v31->f0x0_64;
            v37 = v35;
            for (;;) {
                v33 = v36 + (int64_t)v37 * 24;
                if (*(uint64_u *)v33 == (uint64_t)&g_1422ded70) break;
                v38 = *(uint32_u *)(v33 + 16);
                if (v38 == -1) {
                    v33 = NULL;
                    break;
                }
                v37 = v38;
            }
        }
    }
    v39 = *(ptr_u *)(v33 == NULL ? 0 : (uint64_t)v33 + 8);
    v40 = (struct s_140a17170_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v41 = v40->f0x48_32;
    if (v41 == 0) {
        v42 = NULL;
    } else {
        v43 = v40->f0x40_64;
        v44 = *(uint32_u *)(((v43 == 0 ? (uint64_t)v40 + 56 : 0) | v43) + (((uint64_t)((int64_t)v41 - 1) & 0x422dee70) << 2));
        if (v44 == -1) {
            v42 = NULL;
        } else {
            v45 = (void *)v40->f0x0_64;
            v46 = v44;
            for (;;) {
                v42 = v45 + (int64_t)v46 * 24;
                if (*(uint64_u *)v42 == (uint64_t)&g_1422dee70) break;
                v47 = *(uint32_u *)(v42 + 16);
                if (v47 == -1) {
                    v42 = NULL;
                    break;
                }
                v46 = v47;
            }
        }
    }
    v48 = *(ptr_u *)(v42 == NULL ? 0 : (uint64_t)v42 + 8);
    sub_14057d9c0(&g_142500b80, *(uint64_u *)&g_1422f6950, v39, v48, 32, 0, 0);
    sub_140a9d7d0((void *)v48 + 280, a3, v48, 0, 0);
    *(float_u *)local_2c8 = 0.5f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    *(float_u *)&local_2c8[4] = 0.5f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    if ((v39->f0x20_8 & 1) == 0) {
        sub_1405778a0(v39);
    }
    v49 = v39->f0x11c_16;
    v50 = v49 > 7 ? 8 : (uint32_t)v49;
    if (v50 != 0) {
        v51 = *(ptr_u *)&g_1424f43b0;
        VCALL(v51, 131)(v51, v39->f0x58_64, v39->f0x118_16, v39->f0x11a_16, v50, local_2c8, 0xffffffff) /* likely */;
    }
    v52 = a4->f0x10_32;
    v53 = a4->f0xc_32;
    sub_140a74970(0.0f, 0.0f, v_sitof32x4((uint128_t)v53), v_sitof32x4((uint128_t)v52), (uint32_t)v_sitof32x4((uint128_t)a3->f0x80_32), (uint32_t)v_sitof32x4((uint128_t)a3->f0x84_32), (uint32_t)v_sitof32x4((uint128_t)a3->f0x88_32), (uint32_t)v_sitof32x4((uint128_t)a3->f0x8c_32), v53, v52, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
    v54 = *(ptr_u *)&g_1424f43b0;
    VCALL(v54, 156)(v54, 1) /* likely */;
    if (v20 == 0) {
        v55 = sub_140450250();
        v56 = *(ptr_u *)&g_1424f43b0;
        VCALL(v56, 149)(v56, v55) /* likely */;
        v57 = sub_14041a690();
        v58 = *(ptr_u *)&g_1424f43b0;
        VCALL(v58, 151)(v58, v57) /* likely */;
    } else {
        sub_140a8b380(&g_142505eb0, 1);
        v59 = sub_1404501d0();
        v60 = *(ptr_u *)&g_1424f43b0;
        VCALL(v60, 149)(v60, v59) /* likely */;
        v61 = *(ptr_u *)&g_1424f43b0;
        VCALL(v61, 159)(v61, 1, 1) /* likely */;
        local_2a8 = 0;
        v62 = *(ptr_u *)&g_1424f43b0;
        VCALL(v62, 176)(v62, 0, &local_2a8, 0, 0, 1, 0) /* likely */;
        v63 = sub_140450350();
        v64 = *(ptr_u *)&g_1424f43b0;
        VCALL(v64, 150)(v64, v63) /* likely */;
        v65 = sub_14041a690();
        v66 = *(ptr_u *)&g_1424f43b0;
        VCALL(v66, 151)(v66, v65) /* likely */;
        v67 = sub_14041a790();
        v68 = *(ptr_u *)&g_1424f43b0;
        VCALL(v68, 91)(v68, v67) /* likely */;
        v69 = sub_1404501d0();
        v70 = *(ptr_u *)&g_1424f43b0;
        VCALL(v70, 149)(v70, v69) /* likely */;
        v71 = sub_14041a690();
        v72 = *(ptr_u *)&g_1424f43b0;
        VCALL(v72, 151)(v72, v71) /* likely */;
        v73 = (struct s_140a17170_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v74 = v73->f0x48_32;
        if (v74 == 0) {
            v75 = NULL;
        } else {
            v76 = v73->f0x40_64;
            v77 = *(uint32_u *)(((v76 == 0 ? (uint64_t)v73 + 56 : 0) | v76) + (((uint64_t)((int64_t)v74 - 1) & 0x422b9de0) << 2));
            if (v77 == -1) {
                v75 = NULL;
            } else {
                v78 = (void *)v73->f0x0_64;
                v79 = v77;
                for (;;) {
                    v75 = v78 + (int64_t)v79 * 24;
                    if (*(uint64_u *)v75 == (uint64_t)&g_1422b9de0) break;
                    v80 = *(uint32_u *)(v75 + 16);
                    if (v80 == -1) {
                        v75 = NULL;
                        break;
                    }
                    v79 = v80;
                }
            }
        }
        v81 = *(ptr_u *)(v75 == NULL ? 0 : (uint64_t)v75 + 8);
        v82 = (struct s_140a17170_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v83 = v82->f0x48_32;
        if (v83 == 0) {
            v84 = NULL;
        } else {
            v85 = v82->f0x40_64;
            v86 = *(uint32_u *)(((v85 == 0 ? (uint64_t)v82 + 56 : 0) | v85) + (((uint64_t)((int64_t)v83 - 1) & 0x422b9ee0) << 2));
            if (v86 == -1) {
                v84 = NULL;
            } else {
                v87 = (void *)v82->f0x0_64;
                v88 = v86;
                for (;;) {
                    v84 = v87 + (int64_t)v88 * 24;
                    if (*(uint64_u *)v84 == (uint64_t)&g_1422b9ee0) break;
                    v89 = *(uint32_u *)(v84 + 16);
                    if (v89 == -1) {
                        v84 = NULL;
                        break;
                    }
                    v88 = v89;
                }
            }
        }
        v90 = *(ptr_u *)(v84 == NULL ? 0 : (uint64_t)v84 + 8);
        sub_14057d9c0(&g_142500bd0, *(uint64_u *)&g_1422f6950, v81, v90, 32, 0, 0);
        local_2a8 = 0x3f800000;
        if ((v90->f0x20_8 & 1) == 0) {
            sub_1405778a0(v90);
        }
        v91 = v90->f0x11c_16;
        v92 = v91 > 15 ? 16 : (uint32_t)v91;
        if (v92 != 0) {
            v93 = *(ptr_u *)&g_1424f43b0;
            VCALL(v93, 134)(v93, v90->f0x60_64, v90->f0x118_16, v90->f0x11a_16, v92, &local_2a8, 0xffffffff) /* likely */;
        }
        v94 = a4->f0x10_32;
        v95 = a4->f0xc_32;
        v96 = v_sitof32x4((uint128_t)v94);
        v97 = v_sitof32x4((uint128_t)v95);
        v98 = as_f32(a6);
        sub_140a74970(0.0f, 0.0f, v97, v96, (uint32_t)v_sitof32x4((uint128_t)a4->f0x4_32), (uint32_t)v_sitof32x4((uint128_t)a4->f0x8_32), (uint32_t)v97, (uint32_t)v96, v95, v94, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, (a3->f0xf8_f32 * 0.0f + a3->f0xe8_f32 * 0.0f + v98 * a3->f0x108_f32 + a3->f0x118_f32) / (a3->f0xfc_f32 * 0.0f + a3->f0xec_f32 * 0.0f + v98 * a3->f0x10c_f32 + a3->f0x11c_f32));
        v99 = *(ptr_u *)&g_1424f43b0;
        VCALL(v99, 161)(v99) /* likely */;
    }
    v100 = *(ptr_u *)&g_1424f43b0;
    VCALL(v100, 156)(v100, 15) /* likely */;
    v101 = a4->f0x4_32;
    local_298 = v101;
    v102 = a4->f0x8_32;
    local_294 = v102;
    local_290 = v101 + a4->f0xc_32;
    local_28c = a4->f0x10_32 + v102;
    sub_140a8f000(&g_142505eb0, &local_298);
    return 0;
}
