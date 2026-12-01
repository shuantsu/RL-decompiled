/* sub_1409479a0 @ 0x1409479a0
 * 2545 bytes, 125 blocks, 634 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140947a00 sub_14082f720
 *   0x140947a1f QueryPerformanceCounter (import)
 *   0x140947a5a sub_140301a00
 *   0x140947a66 sub_140bc62a0
 *   0x140947a72 sub_140bc5680
 *   0x140947a7d sub_140bbf640
 *   0x140947ae8 sub_1403ada40
 *   0x140947b15 sub_1403b9410
 *   0x140947b88 sub_1402d7bd0
 *   0x140947ba7 sub_140324c10
 *   0x140947bf4 sub_1402d7bd0
 *   0x140947c13 sub_140324c10
 *   0x140947c32 memcpy (import)
 *   0x140947c93 _wcsnicmp (import)
 *   0x140947cde sub_1402d3fe0
 *   0x140947ceb sub_1402d3fe0
 *   0x140947cff sub_1402d3fe0
 *   0x140947d0b sub_1402d2910
 *   0x140947d18 sub_1402d3fe0
 *   0x140947d36 sub_140398300
 *   0x140947d4b sub_1402d3fe0
 *   0x140947d61 sub_140324820
 *   0x140947d79 sub_140398300
 *   0x140947d8a sub_1402d3fe0
 *   0x140947d9d sub_140324820
 *   0x140947da3 sub_1403e2d60
 *   0x140947dc0 wcslen (import)
 *   0x140947df2 sub_140324c10
 *   0x140947e15 memcpy (import)
 *   0x140947e34 sub_14073f2b0
 *   0x140947e40 sub_140559160
 *   0x140947e49 sub_140468640
 *   0x140947e5a sub_1409250b0
 *   0x140947e92 sub_1409bad30
 *   0x140947e9e sub_1409b7ce0
 *   0x140947eac sub_1409b7610
 *   0x140947edd sub_140948600
 *   0x140947efc (indirect)
 *   0x140947f26 sub_1403963c0
 *   0x140947f2f sub_140324e80
 *   0x140947f57 (indirect)
 *   0x140947f79 sub_1403ab3f0
 *   0x140947fad sub_140396550
 *   0x140947fc0 sub_140324820
 *   0x140947fd6 sub_140324820
 *   0x140947fea sub_140730ec0
 *   0x140947fff sub_140735140
 *   0x14094802f sub_14095f950
 *   0x140948051 sub_14095c7f0
 *   0x14094805a sub_1403197c0
 *   0x140948068 sub_14095c7f0
 *   0x1409480c7 sub_14095c7f0
 *   0x1409480fa sub_14073a400
 *   0x140948106 sub_140731100
 *   0x140948117 sub_140731100
 *   0x140948129 (indirect)
 *   0x140948158 sub_14073d5a0
 *   0x14094818c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140948195 QueryPerformanceCounter (import)
 *   0x1409481cb sub_1403963c0
 *   0x140948231 _wcsnicmp (import)
 *   0x140948268 _wtof (import)
 *   0x140948278 sub_140893b50
 *   0x1409482ae sub_1403a9c70
 *   0x1409482bf (indirect)
 *   0x1409482d8 sub_1403ab3f0
 *   0x140948305 sub_1402d97d0
 *   0x14094831b sub_140324820
 *   0x140948334 sub_1403963c0
 *   0x140948355 (indirect)
 *   0x140948361 sub_140324820
 *   0x14094836f sub_140324820
 * structure: 64 ifs, 0 switches, 8 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ce9fc8 u"load"
 *   0x141ce9fd4 u"%i"
 *   0x141ce9fdc u"%i"
 *   0x141ce9ff0 u"*** WARNING - PATHS MAY NOT BE VALID ***"
 *   0x141cea050 u"Bringing %s up for play (%i) at %s"
 *   0x141cea0a0 u"Bringing up level for play took: %f"
 *   0x141cea0e8 u"BandwidthLimit="
 *   0x141cea108 u"**** MemLeakCheck ****"
 *   0x141cea138 u"MemLeakCheck"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ceecf8 g_141ceecf8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422b5168 g_1422b5168 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1424fb7e8 g_1424fb7e8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc830 g_1424fc830 read 8
 *   0x1424ffaf8 g_1424ffaf8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffd30 g_1424ffd30 read 8
 *   (1 more)
 * interface:
 *   signature: void sub_1409479a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1409479a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_1) == 68, "");

struct s_1409479a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_1409479a0_33 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_140731100_0 * */
    uint8_t _pad_0xa0[176];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[52];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[500];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[36];
    uint32_t f0x3a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_0) == 940, "");

struct s_1409479a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_32) == 1900, "");

struct s_14082f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_33) == 108, "");

struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_32, f0x480_64, f0x488_32, f0x550_32, f0x554_32, f0x55c_32, f0x610_64, f0xb00_64 */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bbf640_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_34) == 128, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_35) == 8, "");

struct s_1409479a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_36) == 68, "");

struct s_1409479a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_37) == 92, "");

struct s_1409479a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_38) == 10, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[500];
    uint64_t f0x5e0_64; /* pointer */
    uint32_t f0x5e8_32;
    uint32_t f0x5ec_32;
    uint8_t _pad_0x5f0[32];
    uint64_t f0x610_64; /* struct s_1409479a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_39) == 1560, "");

struct s_140731100_0; /* likely: accessed elsewhere (types.h) */

struct s_1409250b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_40) == 504, "");

struct class_141ca7df0; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_41) == 12, "");

struct s_1409479a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_42) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_43) == 252, "");

struct s_1409479a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_44) == 260, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1409479a0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_45) == 112, "");

struct s_1409479a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_46) == 1228, "");

struct s_1409479a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1409479a0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_47) == 144, "");

struct s_1409479a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_48) == 104, "");

struct s_1409479a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_49) == 1004, "");

struct s_14073d5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1409479a0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_50) == 1912, "");

struct s_1409479a0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_51) == 168, "");

struct s_1409479a0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64; /* struct s_1409479a0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_52) == 824, "");

struct s_1409479a0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_53) == 32, "");

struct s_1409479a0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_54) == 620, "");

struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409479a0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409479a0_55) == 104, "");

// 0x1409479a0 sub_1409479a0 (2545 bytes)
// likely: that there is no result (heuristic)
void sub_1409479a0(struct s_1409479a0_0 *a1, struct s_1409479a0_1 *a2, uint64_t a3)
{
    struct s_1409479a0_32 *v1;
    struct s_1409479a0_1 *v2;
    uint64_t v3, v4, v16, v20, v25, v27, v33, v37, v39, v44, v45, v49, v53, v59, v63, v64, v65, v66, v75,
        v77, v82, v84, v92, v93, v95, v96;
    int32_t v5, v7, v13, v15, v21, v23, v24, v31, v32, v34, v35, v42, v48, v50, v54, v55, v71, v74, v78,
        v79, v83, v88;
    struct s_14082f720_0 *v6;
    double v8;
    struct class_141b5d3a0 *v9, *v12, *v69;
    struct s_1409479a0_34 *v10;
    struct s_1403b9410_0 *v11;
    struct s_1409479a0_35 *v14;
    int64_t v17;
    uint32_t v18, v22, v29, v38, v51, v68;
    void *v19, *v28, *v46, *v47, *v60, *v70, *v76, *v94;
    struct s_1409479a0_36 *v26;
    bool v30;
    struct s_1409479a0_37 *v36;
    struct s_1409479a0_38 *v40;
    uint16_t v41, v86;
    struct s_1409479a0_39 *v43;
    struct s_1409250b0_0 *v52;
    struct s_1409479a0_33 *v56;
    struct class_141ca7df0 *v57;
    struct s_1409479a0_41 *v58;
    float v61, v87;
    struct s_1409479a0_42 *v62;
    struct s_1409479a0_44 *v67;
    struct s_1409479a0_45 *v72;
    struct s_1409479a0_46 *v73;
    struct s_1409479a0_51 *v80;
    struct s_1409479a0_52 *v81;
    struct s_1409479a0_53 *v85;
    struct s_1409479a0_54 *v89;
    uint8_t v90;
    struct s_1402d97d0_0 *v91;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        v2 = a2;
        v3 = a3;
    } else {
        v4 = 0;
        v5 = 0;
        v2 = a2;
        v3 = a3;
        do {
            v6 = *(ptr_u *)(v4 + v1->f0x760_64);
            if (v6 != NULL) {
                sub_14082f720(v6);
                v1 = *(ptr_u *)&g_1424fb810;
                v2 = (struct s_1409479a0_1 *)__clobbered_rdx;
                v3 = __clobbered_r8;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)v1->f0x768_32);
    }
    QueryPerformanceCounter(&shadow_3, v2, v3, v1) /* likely */;
    v8 = (double)(int64_t)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v9 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    local_b8 = (uint64_t)v9;
    sub_140301a00(*(uint64_u *)&g_1423db628, v9);
    sub_140bbf640(sub_140bc5680(sub_140bc62a0(&shadow_3, a1), &local_a8), v9);
    if ((uint32_t)a3 != 0) {
        *(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1360) = 0;
        *(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1364) = 0;
        *(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1372) = 0;
    }
    v10 = *(ptr_u *)&g_1424fb810;
    if (v10 != NULL) {
        v11 = (struct s_1403b9410_0 *)v10->f0x78_64;
        if (v11 != NULL) {
            shadow_3 = 0;
            if ((uint64_t)v9 != 0xffffffffffffffff) {
                v12 = v9;
            } else {
                v12 = (struct class_141b5d3a0 *)sub_1403ada40();
            }
            v9->f0xb00_64 = sub_1403b9410(v11, v12, shadow_3, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        }
    }
    local_c8 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_a8 = 0;
    local_a0 = 0;
    v13 = a2->f0x40_32;
    v14 = (void *)a2 + 56;
    shadow_3 = (uint64_t)v14;
    if (v13 < 1) {
        v15 = v13;
        v16 = 0;
    } else {
        v17 = 0;
        v18 = 0;
        v19 = NULL;
        v20 = 0;
        v21 = 0;
        do {
            if ((uint32_t)v17 == 0) {
                v22 = 2;
                v23 = v17;
            } else {
                v22 = 1;
                v23 = v17 - 1;
            }
            v24 = (uint32_t)v17 + v22;
            local_c0 = v24;
            if (v24 > (int32_t)v18) {
                v25 = sub_1402d7bd0((uint32_t)v24, v18, 2);
                v18 = v25;
                local_bc = v25;
                if (v19 != NULL || (int32_t)v25 >= 1) {
                    v19 = (void *)sub_140324c10(v19, (uint32_t)(v25 << 1), 8) /* likely */;
                    local_c8 = (uint64_t)v19;
                }
            }
            *(uint32_u *)(v19 + ((int64_t)v23 << 1)) = 63;
            v26 = (struct s_1409479a0_36 *)shadow_1;
            v27 = v20 + v26->f0x38_64;
            v28 = (void *)(v27 + 8);
            v29 = *(uint32_u *)v28;
            if (v29 == 0) {
                v17 = (uint32_t)v24;
                goto continue_b28;
            }
            v30 = v24 == 0;
            if (v30) {
                v31 = v24;
            } else {
                v31 = v24 - 1;
            }
            v32 = v24 + (v30 ? v29 : v29 - 1);
            local_c0 = v32;
            if (v32 > (int32_t)v18) {
                v33 = sub_1402d7bd0((uint32_t)v32, v18, 2);
                v18 = v33;
                local_bc = v33;
                if (v19 != NULL || (int32_t)v33 >= 1) {
                    v19 = (void *)sub_140324c10(v19, (uint32_t)(v33 << 1), 8) /* likely */;
                    local_c8 = (uint64_t)v19;
                }
            }
            memcpy(v19 + ((int64_t)v31 << 1), *(uint64_u *)v27, (int64_t)*(int32_u *)v28 << 1) /* likely */;
            v26 = (struct s_1409479a0_36 *)shadow_1;
            v17 = (uint32_t)v32;
        continue_b28:
            v34 = v21 + 1;
            v35 = v26->f0x40_32;
            v20 = v20 + 16;
            v21 = v34;
        } while (v21 < v35);
        v15 = v35;
        v14 = (struct s_1409479a0_35 *)shadow_3;
        a1 = (struct s_1409479a0_0 *)shadow_0;
        v16 = local_c8;
    }
    v36 = (struct s_1409479a0_37 *)shadow_1;
    if (v15 >= 1) {
        v37 = 0;
        v38 = 0;
        for (;;) {
            v39 = v37 + v14->f0x0_64;
            if (*(uint32_u *)(v39 + 8) == 0) {
                v40 = (struct s_1409479a0_38 *)&g_141a682c0;
            } else {
                v40 = *(ptr_u *)v39;
            }
            if ((uint32_t)_wcsnicmp(v40, u"load", 4) /* likely */ == 0) {
                if (v40->f0x6_16 != 61) {
                    v41 = v40->f0x8_16;
                    if (v41 != 61 && v41 != 0) goto L_140947cb6;
                }
                if ((uint64_t)v40 != 0xfffffffffffffff8) goto L_b43;
                break;
            }
        L_140947cb6:
            v42 = v38 + 1;
            if (v42 >= (int32_t)v36->f0x40_32) break;
            v37 = v37 + 16;
            v38 = v42;
        }
    }
    sub_1402d3fe0((void *)a1 + 304, v36);
    sub_1402d3fe0((void *)a1 + 320, (void *)v36 + 16);
    a1->f0x150_32 = v36->f0x20_32;
    sub_1402d3fe0((void *)a1 + 344, (void *)v36 + 40);
    sub_1402d2910((void *)a1 + 360, v14);
    sub_1402d3fe0((void *)a1 + 376, (void *)v36 + 72);
    a1->f0x188_32 = v36->f0x58_32;
L_b43:
    sub_140398300(&local_d8, u"%i", *(uint32_u *)&g_1422b5160) /* likely */;
    v43 = (struct s_1409479a0_39 *)local_b8;
    sub_1402d3fe0((void *)v43 + 1520, &local_d8);
    *(uint64_u *)local_d0 = 0;
    v44 = local_d8;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    sub_140398300(&local_d8, u"%i", *(uint32_u *)&g_1422b5168) /* likely */;
    sub_1402d3fe0((void *)v43 + 1536, &local_d8);
    *(uint64_u *)local_d0 = 0;
    v45 = local_d8;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    v46 = (void *)sub_1403e2d60();
    v47 = (void *)v43->f0x5e0_64;
    if (v47 != v46) {
        if (*(uint16_u *)v46 == 0) {
            v48 = 0;
        } else {
            v48 = (uint32_t)(wcslen(v46) /* likely */ + 1);
        }
        v43->f0x5ec_32 = v48;
        v43->f0x5e8_32 = v48;
        if (v47 != NULL || v48 >= 1) {
            v49 = sub_140324c10(v47, (uint32_t)(v48 << 1), 8) /* likely */;
            v43->f0x5e0_64 = v49;
        } else {
            v49 = 0;
        }
        v50 = v43->f0x5e8_32;
        if (v50 != 0) {
            memcpy(v49, v46, (int64_t)v50 << 1) /* likely */;
        }
    }
    local_d8 = (uint64_t)&a1->f0x3a8_32;
    v51 = a1->f0x3a8_32;
    *(uint32_u *)local_d0 = v51;
    a1->f0x3a8_32 = 0;
    sub_14073f2b0(a1->f0x98_64);
    a1->f0x3a8_32 = v51;
    sub_140559160(&local_b8);
    sub_140468640(&local_b8);
    v52 = *(ptr_u *)&g_1424ffaf8;
    if (v52 != NULL) {
        sub_1409250b0(v52);
    }
    if ((int32_t)a1->f0x80_32 >= 1) {
        v53 = 0;
        v54 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)(v53 + a1->f0x78_64) + 496) = 0;
            v55 = v54 + 1;
            v53 = v53 + 8;
            v54 = v55;
        } while (v54 < (int32_t)a1->f0x80_32);
    }
    sub_1409bad30(a1);
    sub_1409b7ce0(a1->f0x88_64);
    sub_1409b7610(a1->f0x88_64, 0);
    v56 = (struct s_1409479a0_33 *)a1->f0x88_64;
    if (v56 != NULL && v56->f0x68_32 != 0) {
        local_98 = (uint64_t)&g_141ceecf8;
        local_60 = (uint64_t)&local_98;
        if ((uint32_t)sub_140948600(a1, &local_98, __noarg, __noarg) /* likely */ != 0) goto L_b91;
    }
    v57 = *(ptr_u *)&g_1424fb7e8;
    if (v57 != NULL) {
        v57->vt->vf0_DumpTempAllocsToFile(v57, a1) /* likely */;
    }
    if ((*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1000) & 0x8000) == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"*** WARNING - PATHS MAY NOT BE VALID ***") /* likely */;
    }
    v58 = (struct s_1409479a0_41 *)sub_140324e80(&local_b8);
    if (v58->f0x8_32 == 0) {
        v59 = (uint64_t)&g_141a682c0;
    } else {
        v59 = v58->f0x0_64;
    }
    v60 = *(ptr_u *)&g_1424fb810;
    v61 = as_f32((uint32_t)VCALL(v60, 82)(v60, 0.0, 0) /* likely */);
    v62 = (struct s_1409479a0_42 *)sub_1403ab3f0(a1, &local_d8, 0);
    if (v62->f0x8_32 == 0) {
        v63 = (uint64_t)&g_141a682c0;
    } else {
        v63 = v62->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Bringing %s up for play (%i) at %s", v63, (int32_t)f32_to_i32_nearest(v61 + v61 + 0.5f) >> 1, v59) /* likely */;
    *(uint64_u *)local_d0 = 0;
    v64 = local_d8;
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
        local_d8 = 0;
    }
    local_b0 = 0;
    v65 = local_b8;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    v66 = sub_140730ec0(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96)) + 248;
    *(uint32_u *)v66 = *(uint32_u *)v66 | 8;
    sub_140735140(a1->f0x88_64, 0);
    v43->f0x3e8_32 = v43->f0x3e8_32 | 0x4100;
    v67 = (struct s_1409479a0_44 *)v43->f0x610_64;
    if (v67 != NULL && (v67->f0x100_32 & 0x8000000) == 0) {
        sub_14095f950(v67, &local_c8, &local_a8);
    }
    shadow_1 = 0;
    v68 = a1->f0x380_32;
    a1->f0x380_32 = 1;
    sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
    for (;;) {
        sub_1403197c0(shadow_1);
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
        v69 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
        if ((int32_t)v69->f0x488_32 >= 1) {
            v70 = (void *)v69->f0x480_64;
            v71 = 0;
            do {
                v72 = *(ptr_u *)v70;
                if (v72 == NULL) goto continue_1409480af;
                v73 = (struct s_1409479a0_46 *)v72->f0x68_64;
                if (v73 != NULL && v73->f0x4c8_32 != 0) goto continue_140948211;
            continue_1409480af:
                v74 = v71 + 1;
                v70 = v70 + 8;
                v71 = v74;
            } while (v71 < (int32_t)v69->f0x488_32);
        }
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
        v75 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 96) + 1000;
        *(uint32_u *)v75 = *(uint32_u *)v75 & 0xffffff7f;
        a1->f0x380_32 = v68;
        sub_14073a400(a1->f0x88_64, 0);
        if (sub_140731100(a1->f0x98_64) != 0) {
            v76 = (void *)sub_140731100(a1->f0x98_64);
            VCALL(v76, 112)(v76) /* likely */;
        }
        v43->f0x3e8_32 = v43->f0x3e8_32 & 0xffffbfff;
        break;
    continue_140948211:
        shadow_1 = 0;
    }
L_b91:
    if ((int32_t)a1->f0x80_32 >= 1) {
        v77 = 0;
        v78 = 0;
        do {
            sub_14073d5a0(*(uint64_u *)(v77 + a1->f0x78_64));
            v79 = v78 + 1;
            v77 = v77 + 8;
            v78 = v79;
        } while (v78 < (int32_t)a1->f0x80_32);
    }
    v80 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    if (v80 != NULL && v80->f0xa0_64 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Bringing up level for play took: %f", (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v8) /* likely */;
    v81 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1552);
    if (v81 != NULL) {
        if ((int32_t)v36->f0x40_32 >= 1) {
            v82 = 0;
            v83 = 0;
            do {
                v84 = v82 + v36->f0x38_64;
                if (*(uint32_u *)(v84 + 8) == 0) {
                    v85 = (struct s_1409479a0_53 *)&g_141a682c0;
                } else {
                    v85 = *(ptr_u *)v84;
                }
                if ((uint32_t)_wcsnicmp(v85, u"BandwidthLimit=", 15) /* likely */ != 0) goto continue_b108;
                if (v85->f0x1c_16 != 61) {
                    v86 = v85->f0x1e_16;
                    if (v86 != 61 && v86 != 0) goto continue_b108;
                }
                if ((uint64_t)v85 == 0xffffffffffffffe2) goto L_b112;
                v87 = (float)as_f64((uint64_t)_wtof((void *)v85 + 30) /* likely */);
                sub_140893b50(v81, v87);
                goto L_b112;
            continue_b108:
                v88 = v83 + 1;
                v82 = v82 + 16;
                v83 = v88;
            } while (v83 < (int32_t)v36->f0x40_32);
        }
    L_b112:
        v89 = (struct s_1409479a0_54 *)v81->f0x330_64;
        if (v89 != NULL) {
            v90 = v89->f0x268_32;
            if ((v90 & 4) == 0) {
                if ((v90 & 0x40) != 0) {
                    v91 = (struct s_1402d97d0_0 *)sub_1403ab3f0(a1, &local_d8, 0);
                    v92 = sub_1402d97d0(v91, *(uint32_u *)&g_1424ffd38 != 0 ? *(uint64_u *)&g_1424ffd30 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff);
                    *(uint64_u *)local_d0 = 0;
                    v93 = local_d8;
                    if (v93 != 0) {
                        sub_140324820(v93) /* likely */;
                    }
                    if ((uint32_t)v92 != -1) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"**** MemLeakCheck ****") /* likely */;
                        v94 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
                        VCALL(v94, 0)(v94, u"MemLeakCheck", *(uint64_u *)&g_1422b1420) /* likely */;
                    }
                }
            } else {
                v95 = *(uint64_u *)(v89->f0x0_64 + 536);
                ((fn_t)v95)(v89, sub_1403a9c70(v89, *(uint64_u *)&g_1424fc830, 0), 0, 0) /* likely */;
            }
        }
    }
    v96 = local_a8;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
