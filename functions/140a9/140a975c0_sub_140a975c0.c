/* sub_140a975c0 @ 0x140a975c0
 * 3620 bytes, 125 blocks, 869 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9769c (indirect)
 *   0x140a976ba sub_1402d2e70
 *   0x140a976e6 (indirect)
 *   0x140a97746 (indirect)
 *   0x140a97795 sub_1402d2e70
 *   0x140a977be sub_1402d2e70
 *   0x140a977ef (indirect)
 *   0x140a97842 (indirect)
 *   0x140a97848 sub_14041a690
 *   0x140a97861 (indirect)
 *   0x140a97864 sub_1404b29e0
 *   0x140a9787d (indirect)
 *   0x140a9795f (indirect)
 *   0x140a97976 (indirect)
 *   0x140a97a1d (indirect)
 *   0x140a97aa5 (indirect)
 *   0x140a97b08 class_141b90da8::class_141b90da8 (83)
 *   0x140a97b3a sub_140a8d2f0
 *   0x140a97b4a sub_140a8dd10
 *   0x140a97b63 (indirect)
 *   0x140a97bdf sub_140a9de10
 *   0x140a97bf0 class_141b90da8::vf0
 *   0x140a97c1f sub_140324c10
 *   0x140a97c40 (indirect)
 *   0x140a97c79 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a97c9f (indirect)
 *   0x140a97cbb sub_1409c0fc0
 *   0x140a97cde sub_140598e20
 *   0x140a97cfd sub_1409c0660
 *   0x140a97d26 sub_1409c0720
 *   0x140a97d36 class_141b90da8::vf0
 *   0x140a97d6e sub_140324820
 *   0x140a97e28 (indirect)
 *   0x140a97e8d class_141b90da8::class_141b90da8 (83)
 *   0x140a97fb9 sub_140a8d2f0
 *   0x140a97fc9 sub_140a8dd10
 *   0x140a97fe2 (indirect)
 *   0x140a9800a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a98031 (indirect)
 *   0x140a9804f sub_1409c0fc0
 *   0x140a98072 sub_140598e20
 *   0x140a98092 sub_1409c0660
 *   0x140a980bc sub_1409c0720
 *   0x140a980cd class_141b90da8::vf0
 *   0x140a980fc sub_140324c10
 *   0x140a9811d (indirect)
 *   0x140a9815a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a98180 (indirect)
 *   0x140a9819c sub_1409c0fc0
 *   0x140a981bf sub_140598e20
 *   0x140a981de sub_1409c0660
 *   0x140a98207 sub_1409c0720
 *   0x140a9821c class_141b90da8::vf0
 *   0x140a98250 sub_140324820
 *   0x140a982cf sub_1404343a0
 *   0x140a9833d (indirect)
 *   0x140a98391 (indirect)
 *   0x140a983ad class_141d2da78::~class_141d2da78
 *   0x140a983bc __security_check_cookie
 * structure: 59 ifs, 0 switches, 6 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141d2da78 g_141d2da78 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424f69b8 g_1424f69b8 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 *   0x142505ea0 g_142505ea0 read 4
 *   0x142506e58 g_142506e58 write 8
 *   0x142506e60 g_142506e60 write 4
 *   0x142506e64 g_142506e64 write 4
 *   0x142506e68 g_142506e68 write 8
 * interface:
 *   signature: void sub_140a975c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a975c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* struct s_140a975c0_33 * */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_1) == 164, "");

struct s_140a975c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a975c0_32 * */
            uint8_t _pad_0x8[112];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[1112];
            uint32_t f0x4d4_32;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[28];
            uint32_t f0x500_32;
            uint8_t f0x504_8;
            uint8_t _pad_0x505[67];
            uint64_t f0x548_64;
            uint32_t f0x550_32;
            uint8_t _pad_0x554[20];
            uint64_t f0x568_64; /* struct s_140a975c0_34 * */
            uint32_t f0x570_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_0) == 1396, "");

struct s_140a975c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_32) == 337, "");

struct s_140a975c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[152];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[824];
    uint64_t f0x9e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_33) == 2536, "");

struct s_140a975c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140a975c0_35 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_34) == 20, "");

struct s_140a975c0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint8_t _pad_0x120[40];
            uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
            uint8_t _pad_0x150[4];
            uint32_t f0x154_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_35) == 344, "");

struct s_140a88bf0_3; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a975c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140a975c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_36) == 16, "");

struct s_140a975c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_37) == 336, "");

struct s_140a975c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_38) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

struct s_140a975c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[52];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_39) == 344, "");

struct s_140a975c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_40) == 288, "");

struct s_140a975c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_41) == 92, "");

struct s_140a975c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_42) == 266, "");

struct s_140a975c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[116];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_43) == 336, "");

struct s_140a975c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_44) == 288, "");

struct s_140a1e1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a975c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_45) == 288, "");

struct s_140a975c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_46) == 336, "");

struct s_140a975c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_47) == 288, "");

struct s_140a975c0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_48) == 52, "");

struct s_140a975c0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_49) == 164, "");

struct s_140a975c0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a975c0_50) == 16, "");

// 0x140a975c0 sub_140a975c0 (3620 bytes)
// likely: that there is no result (heuristic)
void sub_140a975c0(struct s_140a975c0_0 *a1, struct s_140a975c0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v5, v14, v20, v22, v26, v29, v31, v32, v47, v48, v53, v54, v69, v70, v72, v76, v95, v96,
        v112, v120;
    uint32_t v2, v8, v9, v10, v11, v16, v17, v18, v24, v30, v34, v36, v41, v42, v43, v60, v80, v81, v82,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v103, v127, v130, v131;
    uint8_t v3, v35;
    void *v4, *v6, *v12, *v15, *v19, *v21, *v23, *v38, *v39, *v44, *v49, *v57, *v64, *v73, *v77, *v79,
        *v97, *v101, *v107, *v115, *v121, *v124, *v126, *v132, *v133, *v135;
    struct s_140a975c0_33 *v7, *v28, *v50, *v59, *v102, *v122, *v128;
    bool v13;
    struct s_140a975c0_32 *v25;
    int32_t v27, v37, v52, v55, v68, v75, v78, v99, v111, v119, v123, v125, v136;
    int8_t v33;
    struct s_140a975c0_34 *v40, *v71;
    struct s_140a88bf0_3 *v45;
    struct s_140a975c0_35 *v46, *v51, *v56;
    struct s_140a975c0_36 *v58;
    struct s_140a975c0_37 *v61;
    struct s_1404a1fc0_2 *v62;
    struct s_140a975c0_38 *v63;
    struct s_140598e20_0 *v65;
    struct s_140574680_0 *v66;
    struct s_1409c0720_1 *v67;
    struct s_140a975c0_39 *v74;
    struct s_140a88bf0_3 *v83;
    struct s_140a975c0_41 *v84;
    struct s_140a975c0_42 *v94;
    struct s_140a975c0_43 *v98;
    struct s_140a975c0_45 *v100;
    struct s_140a975c0_46 *v104;
    struct s_1404a1fc0_2 *v105;
    struct s_140a975c0_47 *v106;
    struct s_140598e20_0 *v108;
    struct s_140574680_0 *v109;
    struct s_1409c0720_1 *v110;
    struct s_1404a1fc0_2 *v113;
    struct s_140a975c0_44 *v114;
    struct s_140598e20_0 *v116;
    struct s_140574680_0 *v117;
    struct s_1409c0720_1 *v118;
    struct s_140a975c0_48 *v129;
    struct s_140a975c0_49 *v134;
    uint8_t local_3b8[4];
    uint8_t local_3b4[4];
    uint64_t local_3b0;
    uint8_t local_3a8[8];
    uint32_t local_3a0;
    uint32_t local_39c;
    uint32_t local_398;
    uint64_t local_390;
    uint32_t local_388;
    uint64_t local_380;
    uint8_t local_378[8];
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint32_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[96];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_278;
    uint32_t local_270;
    uint8_t local_268[496];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_3a0 = a4;
    v1 = a3;
    local_380 = (uint64_t)a1;
    if (*(uint32_u *)&g_1422f91d0 != 0) {
        v2 = *(uint32_u *)&g_1422c2a40;
        if ((v2 == 4 || v2 - 8 <= 4) && (a1->f0x504_8 & 0x20) != 0) {
            v3 = *(uint8_t *)(a1->f0x0_64 + 336);
            if (v3 == 4 || v3 == 5) {
                local_398 = 1;
                local_388 = 1;
                v4 = *(ptr_u *)&g_1424f43b0;
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 744);
                ((fn_t)v5)(v4, 0, 0, v5, a1->f0x4dc_32, a1->f0x4e0_32, 0x3f800000) /* likely */;
                *(uint16_u *)&local_3b4[1] = 0xffff;
                *(uint8_t *)local_3b4 = 255;
                *(uint8_t *)&local_3b4[3] = 255;
                sub_1402d2e70(&local_3b0, local_3b4);
                v6 = *(ptr_u *)&g_1424f43b0;
                VCALL(v6, 176)(v6, 0, &local_3b0, 1, 0x3f800000, 0, 0) /* likely */;
                v7 = NULL;
                v8 = 1;
                goto L_b16;
            }
        }
    }
    local_388 = 0;
    v9 = a1->f0x4d8_32;
    v10 = a1->f0x4d4_32;
    v11 = a1->f0x4dc_32 + 10 + v10;
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 93)(v12, v10, v9, v11, v11, a1->f0x4e0_32 + 10 + v9, 0x3f800000) /* likely */;
    if (*(uint32_u *)&g_1424f69b4 == 0) {
        if (a4 == 0) {
            v13 = *(uint32_u *)&g_1422c3f10 == 0;
            if (!v13 && (*(uint32_u *)&g_1424f69b8 != 0 || (!v13 && *(uint32_u *)&g_1424f69c0 != 0))) goto L_140a977a3;
        }
        *(uint16_u *)&local_3b4[1] = 0xffff;
        *(uint8_t *)local_3b4 = 255;
        *(uint8_t *)&local_3b4[3] = 255;
        sub_1402d2e70(&local_3b0, local_3b4);
        v8 = 1;
        v14 = 1;
        goto L_b15;
    }
L_140a977a3:
    *(uint16_u *)&local_3b4[1] = 0xffff;
    *(uint8_t *)local_3b4 = 255;
    *(uint8_t *)&local_3b4[3] = 255;
    sub_1402d2e70(&local_3b0, local_3b4);
    v8 = 1;
    v14 = 0;
L_b15:
    v15 = *(ptr_u *)&g_1424f43b0;
    local_398 = v8;
    VCALL(v15, 176)(v15, v14, &local_3b0, v8, 0x3f800000, 0, 0) /* likely */;
    v16 = a1->f0x4d8_32;
    v17 = a1->f0x4d4_32;
    v18 = a1->f0x4dc_32 + 5 + v17;
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 93)(v19, v17 + 5, v16 + 5, v18, v18, a1->f0x4e0_32 + 5 + v16, 0x3f800000) /* likely */;
    v7 = NULL;
L_b16:
    v20 = sub_14041a690();
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 151)(v21, v20) /* likely */;
    v22 = sub_1404b29e0();
    v23 = *(ptr_u *)&g_1424f43b0;
    VCALL(v23, 149)(v23, v22) /* likely */;
    v24 = a3;
    *(uint32_u *)local_3b4 = v24;
    v25 = (struct s_140a975c0_32 *)a1->f0x0_64;
    v26 = (uint32_t)(uint64_t)v7;
    v27 = a2->f0xa0_32;
    if (v27 < 1) {
        v28 = v7;
        v29 = v26;
        v30 = a4;
    } else {
        v31 = (int64_t)(int32_t)v25->f0xf8_32 * 216;
        v32 = (int32_t)a1->f0x78_32;
        v33 = a1->f0x504_32;
        v28 = (struct s_140a975c0_33 *)a2->f0x98_64;
        v29 = v26;
        for (;;) {
            v34 = *(uint32_u *)(*(uint64_u *)(v28->f0x9e0_64 + v31 + 200) + (v32 << 2));
            if (a3 == 0) {
                v35 = v34 >> 6;
            } else if (a3 == 1) {
                v35 = v34 >> 7;
            } else if (a3 == 2) {
                v35 = v34 >> 8;
            } else if (a3 != 3) {
                v35 = 0;
            } else {
                v35 = v34 >> 9;
            }
            if ((v35 & 1) != 0) {
                v30 = local_3a0;
                if ((v33 & 0x40) == 0) break;
                *(uint32_u *)local_3b4 = a3 == 2 ? v8 : v24;
                v36 = *(uint32_u *)local_3b4;
                goto L_b33;
            }
            if (v33 <= -1 && (v34 >> 8) & 1) {
                *(uint32_u *)local_3b4 = 2;
                v36 = 2;
                v30 = local_3a0;
                goto L_b33;
            }
            v37 = (uint32_t)v29 + 1;
            if (v37 >= v27) {
                v28 = v7;
                v29 = (uint32_t)v37;
                v30 = local_3a0;
                break;
            }
            v28 = (void *)v28 + 5248;
            v29 = (uint32_t)v37;
        }
    }
    v36 = v1;
L_b33:
    *(ptr_u *)&g_142506e58 = a2;
    *(uint32_u *)&g_142506e60 = v36;
    *(uint32_u *)&g_142506e64 = v24;
    *(ptr_u *)&g_142506e68 = a1;
    v38 = *(ptr_u *)&g_1424f43b0;
    VCALL(v38, 144)(v38, v28, v29, v1) /* likely */;
    v39 = *(ptr_u *)&g_1424f43b0;
    VCALL(v39, 119)(v39, (void *)v28 + 4640) /* likely */;
    if (*(uint32_u *)&g_142505ea0 != 0) {
        return;
    }
    if ((int32_t)a1->f0x500_32 < 0 || (a1->f0x504_8 & 0x20) == 0 || *(uint8_t *)(a1->f0x0_64 + 336) != 3) {
        if ((int32_t)a1->f0x570_32 >= 1) {
            v40 = (struct s_140a975c0_34 *)a1->f0x568_64;
            local_318 = (uint64_t)v40;
            v41 = (*(uint32_u *)(v40->f0x8_64 + 232) >> 1) & 1;
            v42 = v40->f0x10_32;
            v43 = a1->f0x504_32;
            v44 = (void *)v40->f0x0_64;
            v45 = (struct s_140a88bf0_3 *)VCALL(v44, 0)(v44) /* likely */;
            a1 = (struct s_140a975c0_0 *)local_380;
            class_141b90da8__ctor_83((struct class_141b90da8 *)local_378, *(uint64_u *)(v40->f0x8_64 + 280), v40->f0x0_64, v45, a1, (v43 >> 6) & 1, v30, (v43 >> 5) & 1, (v43 >> 4) & 1, (uint32_t)(uint64_t)v7, v42, v41, local_388);
            v46 = (struct s_140a975c0_35 *)v40->f0x8_64;
            if ((v46->f0xe8_8 & 1) == 0 || v46->f0x100_64 == 0) {
                v47 = v26;
            } else {
                v47 = v46->f0x108_16;
            }
            sub_140a8dd10(local_378, v28, *(uint64_u *)sub_140a8d2f0(local_378, &local_390, v47)) /* likely */;
            v48 = local_390;
            if (v48 != 0) {
                v49 = *(ptr_u *)&g_1424f43b0;
                VCALL(v49, 230)(v49, v48) /* likely */;
            }
            v50 = (void *)v28 + 1680;
            v51 = (struct s_140a975c0_35 *)v40->f0x8_64;
            v52 = v51->f0x154_32;
            v53 = v28->f0x6a0_64;
            v54 = (v53 == 0 ? (uint64_t)v50 : (uint64_t)v7) | v53;
            if ((*(uint32_u *)(v54 + ((int64_t)(v52 / 32) << 2)) >> ((uint32_t)v52 & 0x1f)) & 1) {
                v55 = v51->f0xd0_32;
                if (v55 != 1) {
                    local_3b0 = (uint64_t)v7;
                    *(uint64_u *)local_3a8 = 0;
                    if (v55 != 0) {
                        *(uint32_u *)&local_3a8[4] = v55;
                        if (v55 >= 1) {
                            local_3b0 = sub_140324c10(0, (uint32_t)(v55 << 2), 8) /* likely */;
                        }
                    }
                    v56 = (struct s_140a975c0_35 *)v40->f0x8_64;
                    v57 = (void *)v56->f0x118_64;
                    VCALL(v57, 15)(v57, v28, v56, &local_3b0) /* likely */;
                    local_39c = (uint32_t)(uint64_t)v7;
                    if (*(int32_u *)local_3a8 >= 1) {
                        local_390 = (uint64_t)v7;
                        v58 = (struct s_140a975c0_36 *)local_318;
                        v59 = v7;
                        do {
                            v60 = *(uint32_u *)((void *)v59 + local_3b0);
                            v61 = (struct s_140a975c0_37 *)v58->f0x8_64;
                            v62 = (struct s_1404a1fc0_2 *)v61->f0x148_64;
                            AK__TempAlloc__DumpTempAllocsToFile();
                            v63 = (struct s_140a975c0_38 *)local_348;
                            v64 = (void *)v63->f0x118_64;
                            if (v64 != NULL) {
                                VCALL(v64, 4)(v64, v63, v61, v60, v28) /* likely */;
                            }
                            sub_1409c0fc0((void *)v63 + 320, v63, v62, v61, v60, v28);
                            v65 = (struct s_140598e20_0 *)local_338;
                            if (v65 != NULL) {
                                if (local_330 != 0) {
                                    sub_140598e20(v65, v62, v61, v60, v28);
                                    v66 = (struct s_140574680_0 *)local_330;
                                    sub_1409c0660((void *)v66 + 280, v66, v62, v61, v60, v28);
                                }
                            }
                            v67 = (struct s_1409c0720_1 *)local_340;
                            if (v67 != NULL) {
                                sub_1409c0720((void *)v67 + 280, v67, v62, v61, v60, v28, (uint32_t)(uint64_t)v7);
                            }
                            class_141b90da8__vf0((struct class_141b90da8 *)local_378, v58->f0x8_64, v60);
                            v68 = local_39c + 1;
                            local_39c = v68;
                            v59 = (struct s_140a975c0_33 *)(local_390 + 4);
                            local_390 = (uint64_t)v59;
                        } while (v68 < *(int32_u *)local_3a8);
                        a1 = (struct s_140a975c0_0 *)local_380;
                    }
                    *(uint64_u *)local_3a8 = 0;
                    v69 = local_3b0;
                    if (v69 != 0) {
                        sub_140324820(v69) /* likely */;
                    }
                } else {
                    sub_140a9de10(local_378, v28, v51->f0x148_64, v51, (uint32_t)(uint64_t)v7, (uint32_t)(uint64_t)v7, local_3b8) /* likely */;
                    class_141b90da8__vf0((struct class_141b90da8 *)local_378, v40->f0x8_64, 0);
                }
                v54 = __clobbered_r8;
            }
            if ((int32_t)a1->f0x570_32 >= 2) {
                v70 = 24;
                do {
                    v71 = (struct s_140a975c0_34 *)a1->f0x568_64;
                    local_310 = (uint64_t)v71;
                    v72 = v70 + (uint64_t)v71;
                    v73 = (void *)(v72 + 8);
                    v74 = *(ptr_u *)v73;
                    v75 = v74->f0x154_32;
                    v76 = v28->f0x6a0_64;
                    v77 = (void *)((v76 == 0 ? (uint64_t)v50 : (uint64_t)v7) | v76);
                    if (v75 > -1) {
                        v78 = v75;
                    } else {
                        v78 = v75 + 31;
                    }
                    if (!((*(uint32_u *)(v77 + ((int64_t)(v78 >> 5) << 2)) >> ((uint32_t)v75 & 0x1f)) & 1)) goto continue_b112;
                    v79 = *(ptr_u *)v72;
                    if (local_368 != (uint64_t)v79 || local_370 != v74->f0x118_64 || (local_358 & 1) != *(uint32_u *)(v72 + 16) || ((uint8_t)((local_320 >> 4) ^ v74->f0xe8_32) & 2) != 0) {
                        v80 = (v74->f0xe8_32 >> 1) & 1;
                        v81 = *(uint32_u *)(v72 + 16);
                        v82 = a1->f0x504_32;
                        v83 = (struct s_140a88bf0_3 *)VCALL(v79, 0)(v79, v77, v54, v50) /* likely */;
                        a1 = (struct s_140a975c0_0 *)local_380;
                        v84 = (struct s_140a975c0_41 *)class_141b90da8__ctor_83((struct class_141b90da8 *)local_308, *(uint64_u *)(*(uint64_u *)v73 + 280), *(uint64_u *)v72, v83, a1, (v82 >> 6) & 1, local_3a0, (v82 >> 5) & 1, (v82 >> 4) & 1, (uint32_t)(uint64_t)v7, v81, v80, local_388);
                        local_348 = v84->f0x30_64;
                        local_338 = v84->f0x40_64;
                        local_330 = v84->f0x48_64;
                        local_340 = v84->f0x38_64;
                        local_328 = v84->f0x50_64;
                        v85 = (local_320 & 0xfffffffe) | (v84->f0x58_32 & 1);
                        local_320 = v85;
                        v86 = ((v85 ^ v84->f0x58_32) & 2) ^ v85;
                        local_320 = v86;
                        v87 = ((v86 ^ v84->f0x58_32) & 4) ^ v86;
                        local_320 = v87;
                        v88 = ((v87 ^ v84->f0x58_32) & 8) ^ v87;
                        local_320 = v88;
                        v89 = ((v88 ^ v84->f0x58_32) & 0x10) ^ v88;
                        local_320 = v89;
                        v90 = ((v89 ^ v84->f0x58_32) & 0x20) ^ v89;
                        local_320 = v90;
                        local_320 = ((v90 ^ v84->f0x58_32) & 0x40) ^ v90;
                        local_370 = v84->f0x8_64;
                        local_368 = v84->f0x10_64;
                        local_360 = v84->f0x18_64;
                        v91 = (local_358 & 0xfffffffe) | (v84->f0x20_32 & 1);
                        local_358 = v91;
                        v92 = ((v91 ^ v84->f0x20_32) & 2) ^ v91;
                        local_358 = v92;
                        v93 = ((v92 ^ v84->f0x20_32) & 4) ^ v92;
                        local_358 = v93;
                        local_358 = ((v93 ^ v84->f0x20_32) & 8) ^ v93;
                        local_354 = v84->f0x24_32;
                        local_350 = v84->f0x28_32;
                        v94 = *(ptr_u *)v73;
                        if ((v94->f0xe8_8 & 1) == 0 || v94->f0x100_64 == 0) {
                            v95 = v26;
                        } else {
                            v95 = v94->f0x108_16;
                        }
                        sub_140a8dd10(local_378, v28, *(uint64_u *)sub_140a8d2f0(local_378, &local_318, v95)) /* likely */;
                        v96 = local_318;
                        if (v96 != 0) {
                            v97 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v97, 230)(v97, v96) /* likely */;
                        }
                    }
                    v98 = *(ptr_u *)v73;
                    v99 = v98->f0xd0_32;
                    if (v99 != 1) {
                        local_3b0 = (uint64_t)v7;
                        *(uint64_u *)local_3a8 = 0;
                        if (v99 != 0) {
                            *(uint32_u *)&local_3a8[4] = v99;
                            if (v99 >= 1) {
                                local_3b0 = sub_140324c10(0, (uint32_t)(v99 << 2), 8) /* likely */;
                            }
                        }
                        v100 = *(ptr_u *)v73;
                        v101 = (void *)v100->f0x118_64;
                        VCALL(v101, 15)(v101, v28, v100, &local_3b0) /* likely */;
                        local_39c = (uint32_t)(uint64_t)v7;
                        if (*(int32_u *)local_3a8 >= 1) {
                            local_390 = (uint64_t)v7;
                            v102 = v7;
                            do {
                                v103 = *(uint32_u *)((void *)v102 + local_3b0);
                                v104 = *(ptr_u *)((void *)v71 + v70 + 8);
                                v105 = (struct s_1404a1fc0_2 *)v104->f0x148_64;
                                AK__TempAlloc__DumpTempAllocsToFile();
                                v106 = (struct s_140a975c0_47 *)local_348;
                                v107 = (void *)v106->f0x118_64;
                                if (v107 != NULL) {
                                    VCALL(v107, 4)(v107, v106, v104, v103, v28) /* likely */;
                                }
                                sub_1409c0fc0((void *)v106 + 320, v106, v105, v104, v103, v28);
                                v108 = (struct s_140598e20_0 *)local_338;
                                if (v108 != NULL) {
                                    if (local_330 != 0) {
                                        sub_140598e20(v108, v105, v104, v103, v28);
                                        v109 = (struct s_140574680_0 *)local_330;
                                        sub_1409c0660((void *)v109 + 280, v109, v105, v104, v103, v28);
                                    }
                                }
                                v110 = (struct s_1409c0720_1 *)local_340;
                                if (v110 != NULL) {
                                    sub_1409c0720((void *)v110 + 280, v110, v105, v104, v103, v28, (uint32_t)(uint64_t)v7);
                                }
                                v71 = (struct s_140a975c0_34 *)local_310;
                                class_141b90da8__vf0((struct class_141b90da8 *)local_378, *(uint64_u *)((void *)v71 + v70 + 8), v103);
                                v111 = local_39c + 1;
                                local_39c = v111;
                                v102 = (struct s_140a975c0_33 *)(local_390 + 4);
                                local_390 = (uint64_t)v102;
                            } while (v111 < *(int32_u *)local_3a8);
                        }
                        *(uint64_u *)local_3a8 = 0;
                        v112 = local_3b0;
                        if (v112 != 0) {
                            sub_140324820(v112) /* likely */;
                            local_3b0 = (uint64_t)v7;
                        }
                        a1 = (struct s_140a975c0_0 *)local_380;
                    } else {
                        v113 = (struct s_1404a1fc0_2 *)v98->f0x148_64;
                        AK__TempAlloc__DumpTempAllocsToFile();
                        v114 = (struct s_140a975c0_44 *)local_348;
                        local_390 = (uint64_t)v114;
                        v115 = (void *)v114->f0x118_64;
                        if (v115 != NULL) {
                            VCALL(v115, 4)(v115, v114, v98, 0, v28) /* likely */;
                            v114 = (struct s_140a975c0_44 *)local_390;
                        }
                        sub_1409c0fc0((void *)v114 + 320, v114, v113, v98, (uint32_t)(uint64_t)v7, v28);
                        v116 = (struct s_140598e20_0 *)local_338;
                        if (v116 != NULL) {
                            if (local_330 != 0) {
                                sub_140598e20(v116, v113, v98, 0, v28);
                                v117 = (struct s_140574680_0 *)local_330;
                                sub_1409c0660((void *)v117 + 280, v117, v113, v98, (uint32_t)(uint64_t)v7, v28);
                            }
                        }
                        v118 = (struct s_1409c0720_1 *)local_340;
                        if (v118 != NULL) {
                            sub_1409c0720((void *)v118 + 280, v118, v113, v98, (uint32_t)(uint64_t)v7, v28, (uint32_t)(uint64_t)v7);
                        }
                        class_141b90da8__vf0((struct class_141b90da8 *)local_378, *(uint64_u *)v73, 0);
                    }
                    v54 = __clobbered_r8;
                continue_b112:
                    v119 = local_398 + 1;
                    local_398 = v119;
                    v70 = v70 + 24;
                } while (v119 < (int32_t)a1->f0x570_32);
            }
        }
    } else {
        v120 = v1 * 5928;
        v121 = (void *)a2->f0x0_64;
        if (*(int32_u *)(v121 + v120 + 5856) >= 1) {
            v122 = v7;
            v123 = v26;
            do {
                v124 = v121 + v120;
                *(ptr_u *)((int64_t)*(int32_u *)((void *)v122 + *(uint64_u *)(v124 + 5848)) * 168 + *(uint64_u *)(v124 + 5864) + 120) = a1;
                v125 = v123 + 1;
                v121 = (void *)a2->f0x0_64;
                v122 = (void *)v122 + 4;
                v123 = v125;
            } while (v123 < *(int32_u *)(v121 + v120 + 5856));
        }
        v126 = v121 + 5840 + v120;
        VCALL(v126, 0)(v126, v28, (void *)a1 + 1288, v120) /* likely */;
    }
    local_2a0 = (uint64_t)v28;
    local_2a8 = (uint64_t)&g_141d2da78;
    local_298 = (uint64_t)v28;
    v127 = *(uint32_u *)local_3b4;
    local_290 = v127;
    local_288 = (uint64_t)a1;
    local_280 = local_3a0;
    local_27c = *(uint32_u *)&local_3a8[4];
    local_270 = 0xffffffff;
    sub_1404343a0(local_268);
    local_78 = (uint64_t)v7;
    local_70 = 0;
    local_68 = (local_68 & 0xffffffe1) | 1;
    if ((int32_t)a1->f0x550_32 < 1) {
        class_141d2da78__dtor((struct class_141d2da78 *)&local_2a8);
        return;
    }
    v128 = v7;
    do {
        v129 = *(ptr_u *)((void *)v128 + a1->f0x548_64);
        v130 = *(uint32_u *)(v28->f0x600_64 + ((int64_t)(int32_t)v129->f0x30_32 << 2));
        if ((v130 >> 28) & 1) {
            v131 = v130;
        } else {
            v132 = (void *)v129->f0x8_64;
            v131 = *(uint32_u *)VCALL(v132, 11)(v132, &local_39c, v28) /* likely */;
        }
        if (((uint8_t)((v131 >> 1) | v131) & 1) == 0 && ((uint8_t)v131 & 8) == 0) goto continue_b122;
        v133 = (void *)v128 + a1->f0x548_64;
        v134 = *(ptr_u *)v133;
        local_278 = (uint64_t)v134;
        if (v134 != NULL) {
            local_270 = v134->f0xa0_32;
        }
        v135 = *(ptr_u *)(*(uint64_u *)v133 + 8);
        VCALL(v135, 4)(v135, &local_2a8, v28, v127, (uint32_t)(uint64_t)v7) /* likely */;
    continue_b122:
        v136 = (uint32_t)v26 + 1;
        v128 = (void *)v128 + 8;
        v26 = (uint32_t)v136;
    } while (v136 < (int32_t)a1->f0x550_32);
    class_141d2da78__dtor((struct class_141d2da78 *)&local_2a8);
    return;
}
