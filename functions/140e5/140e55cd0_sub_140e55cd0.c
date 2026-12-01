/* sub_140e55cd0 @ 0x140e55cd0
 * 3250 bytes, 148 blocks, 787 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7310, unwind sub_1419f7340, unwind sub_1419f7360, unwind sub_1419f7390
 * calls:
 *   0x140e55d14 QueryPerformanceCounter (import)
 *   0x140e55d4d lstrlenA (import)
 *   0x140e55d82 sub_14038f5c0
 *   0x140e55da1 MultiByteToWideChar (import)
 *   0x140e55dd9 sub_1403396c0
 *   0x140e55de5 sub_14033a780
 *   0x140e55dfa sub_1403bd850
 *   0x140e55e35 sub_14038f780
 *   0x140e55e4f sub_140e61e60
 *   0x140e55e59 sub_1403378d0
 *   0x140e55ed3 sub_140e51440
 *   0x140e55f23 sub_140375280
 *   0x140e55f4f sub_1404a7e30
 *   0x140e55f85 sub_14038e7a0
 *   0x140e55f9e (indirect)
 *   0x140e55fc4 sub_14038f780
 *   0x140e55fd7 sub_140324820
 *   0x140e55fee sub_140324820
 *   0x140e56006 sub_140324820
 *   0x140e5601f sub_1406b83d0
 *   0x140e56033 sub_140324820
 *   0x140e5604b sub_140324820
 *   0x140e5607d sub_1403963c0
 *   0x140e56090 sub_140324820
 *   0x140e5609d lstrlenA (import)
 *   0x140e560d2 sub_14038f5c0
 *   0x140e560f1 MultiByteToWideChar (import)
 *   0x140e56129 sub_1403396c0
 *   0x140e56135 sub_14033a780
 *   0x140e5614a sub_1403bd850
 *   0x140e56185 sub_14038f780
 *   0x140e561b3 sub_140e61e60
 *   0x140e561bd sub_1403378d0
 *   0x140e56234 sub_140e51440
 *   0x140e5627c sub_140e0bef0
 *   0x140e562a6 sub_1403963c0
 *   0x140e562b0 sub_1402d35a0
 *   0x140e562b9 sub_140b6f5f0
 *   0x140e562cb sub_140324820
 *   0x140e562e3 sub_140324820
 *   0x140e562f0 lstrlenA (import)
 *   0x140e56325 sub_14038f5c0
 *   0x140e56344 MultiByteToWideChar (import)
 *   0x140e5637c sub_1403396c0
 *   0x140e56388 sub_14033a780
 *   0x140e5639d sub_1403bd850
 *   0x140e563d8 sub_14038f780
 *   0x140e563e9 memset (import)
 *   0x140e563ef sub_140e61e60
 *   0x140e563f9 sub_1403378d0
 *   0x140e56473 sub_140e51440
 *   0x140e564c3 sub_140375280
 *   0x140e564d8 memset (import)
 *   0x140e564ef sub_1404a7e30
 *   0x140e5651e sub_14038e7a0
 *   0x140e5653a (indirect)
 *   0x140e56560 sub_14038f780
 *   0x140e56573 sub_140324820
 *   0x140e56584 sub_140e105f0
 *   0x140e56599 sub_140324820
 *   0x140e565b5 sub_1406b83d0
 *   0x140e565c3 sub_140e105f0
 *   0x140e565d8 sub_140324820
 *   0x140e56603 sub_1403963c0
 *   0x140e5660d sub_140e105f0
 *   0x140e56619 lstrlenA (import)
 *   0x140e5664e sub_14038f5c0
 *   0x140e5666d MultiByteToWideChar (import)
 *   0x140e566a5 sub_1403396c0
 *   0x140e566b1 sub_14033a780
 *   0x140e566c6 sub_1403bd850
 *   0x140e56701 sub_14038f780
 *   0x140e56715 memset (import)
 *   0x140e5671b sub_140e61e60
 *   0x140e56725 sub_1403378d0
 *   0x140e567a6 sub_140e51440
 *   0x140e567f6 sub_140375280
 *   0x140e56808 memset (import)
 *   0x140e5681f sub_1404a7e30
 *   0x140e5684e sub_14038e7a0
 *   0x140e56867 (indirect)
 *   0x140e5688d sub_14038f780
 *   0x140e568a0 sub_140324820
 *   0x140e568ae sub_140e106b0
 *   0x140e568c3 sub_140324820
 *   0x140e568df sub_1406b83d0
 *   0x140e568ea sub_140e106b0
 *   0x140e568ff sub_140324820
 *   0x140e5692a sub_1403963c0
 *   0x140e56937 sub_140e106b0
 *   0x140e5694c sub_140324820
 *   0x140e5695c __security_check_cookie
 * structure: 85 ifs, 0 switches, 12 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e4f238 u"Passed"
 *   0x141e4f248 u"Failed"
 *   0x141e4f258 u"Test %s %s"
 *   0x141e4f350 "FakeData1"
 *   0x141e4f360 u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData1"
 *   0x141e4f3b0 "FakeData2"
 *   0x141e4f3c0 u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData2"
 *   0x141e4f410 "FakeData3"
 *   0x141e4f420 u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData3"
 *   0x141e4f470 "FakeData4"
 *   0x141e4f480 u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData4"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bae990 g_141bae990 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423de408 g_1423de408 read|write 8
 *   0x142515558 g_142515558 read|write 8
 *   0x142515560 g_142515560 read|write 4
 *   0x142515568 g_142515568 read|write 8
 *   0x142515570 g_142515570 read|write 4
 *   0x142515578 g_142515578 read|write 8
 *   0x142515580 g_142515580 read|write 4
 *   0x142515588 g_142515588 read|write 8
 *   0x142515590 g_142515590 read|write 4
 * interface:
 *   signature: void sub_140e55cd0(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e55cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e55cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_32) == 144, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e55cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e55cd0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e55cd0_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_33) == 156, "");

struct s_140e55cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_34) == 492, "");

struct s_140e55cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_35) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e55cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e55cd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_36) == 144, "");

struct s_140e55cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e55cd0_38 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e55cd0_37 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_37) == 156, "");

struct s_140e55cd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_38) == 492, "");

struct s_140e55cd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e55cd0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_39) == 144, "");

struct s_140e55cd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e55cd0_41 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e55cd0_40 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_40) == 156, "");

struct s_140e55cd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_41) == 492, "");

struct s_140e55cd0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_42) == 136, "");

struct s_140e55cd0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e55cd0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_43) == 144, "");

struct s_140e55cd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e55cd0_45 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e55cd0_44 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_44) == 156, "");

struct s_140e55cd0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_45) == 492, "");

struct s_140e55cd0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e55cd0_46) == 136, "");

// 0x140e55cd0 sub_140e55cd0 (3250 bytes)
// likely: that there is no result (heuristic)
void sub_140e55cd0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v15, v21, v22, v24, v33, v34, v36, v46, v49, v50, v52, v62;
    uint64_t v3, v7, v10, v11, v13, v14, v16, v17, v18, v19, v20, v23, v27, v30, v31, v32, v35, v39, v42,
        v43, v45, v47, v48, v51, v55, v58, v59, v61, v63, v64, v65;
    struct s_140e55cd0_32 *v5, *v9;
    void *v6, *v12, *v26, *v38, *v44, *v54, *v60;
    struct s_140e55cd0_33 *v8;
    struct s_140e55cd0_36 *v25, *v29;
    struct s_140e55cd0_37 *v28;
    struct s_140e55cd0_39 *v37, *v41;
    struct s_140e55cd0_40 *v40;
    struct s_140e55cd0_43 *v53, *v57;
    struct s_140e55cd0_44 *v56;
    uint64_t local_9b8;
    uint8_t local_9b0[8];
    uint32_t local_9a8;
    uint64_t local_9a0;
    uint64_t local_998;
    uint8_t local_988[16];
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[16];
    uint8_t local_948[16];
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[16];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint64_t local_8c8;
    uint8_t local_8c0[16];
    uint128_t local_8b0;
    uint128_t local_8a0;
    uint64_t local_890;
    uint8_t local_888[304];
    uint8_t local_758[304];
    uint8_t local_628[128];
    uint64_t local_5a8;
    uint8_t local_598[128];
    uint64_t local_518;
    uint8_t local_508[128];
    uint64_t local_488;
    uint8_t local_478[256];
    uint64_t local_378;
    uint8_t local_368[256];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if ((uint32_t)a2 == 0) {
        QueryPerformanceCounter(&local_9b8) /* likely */;
        a2 = f64_to_i32_trunc((double)(int64_t)local_9b8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0);
    }
    local_9a8 = a2;
    local_9a0 = 0;
    local_998 = 0;
    v1 = (uint32_t)lstrlenA("FakeData1") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_478;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "FakeData1", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_378 = v3;
    v4 = *(uint32_u *)&g_142515560;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = *(ptr_u *)&g_142515558;
    } else {
        *(uint32_u *)&g_142515560 = v4 | 1;
        v6 = *(ptr_u *)&g_1423de408;
        if (v6 == NULL) {
            *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
            sub_14033a780();
            v6 = *(ptr_u *)&g_1423de408;
        }
        v5 = (struct s_140e55cd0_32 *)sub_1403bd850(v6, 0xffffffffffffffff, v3, 0);
        *(ptr_u *)&g_142515558 = v5;
        v3 = local_378;
    }
    if (v3 != 0) {
        *(uint16_u *)v3 = 0;
        if (local_378 != (uint64_t)local_478) {
            sub_14038f780();
        }
    }
    *(uint128_u *)local_8c0 = 0;
    local_8b0 = 0;
    local_8a0 = 0;
    local_890 = 0;
    v7 = sub_1403378d0(sub_140e61e60(), 0);
    if (v5 != NULL) {
        v8 = (struct s_140e55cd0_33 *)v5->f0x88_64;
        if (v8 != NULL) {
            for (;;) {
                if ((*(uint32_u *)(v8->f0x50_64 + 488) & 0x8000) != 0) break;
                v8 = (struct s_140e55cd0_33 *)v8->f0x60_64;
                if (v8 == NULL) goto L_b27;
            }
            v9 = v5;
            while (v8 != NULL) {
                sub_140e51440(v7, v8, local_8c0 + (int32_t)v8->f0x98_32, &local_9a8, &local_9a0);
                v8 = (struct s_140e55cd0_33 *)v8->f0x60_64;
                if (v9 == NULL) continue;
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    while ((*(uint32_u *)(v8->f0x50_64 + 488) & 0x8000) == 0) {
                        v8 = (struct s_140e55cd0_33 *)v8->f0x60_64;
                        if (v8 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
        }
    }
L_b27:
    sub_140375280(&local_9b8, v5, local_8c0, 0);
    *(uint128_u *)local_8f8 = 0;
    local_8e8 = 0;
    local_8d8 = 0;
    local_8c8 = 0;
    *(ptr_u *)local_988 = (void *)&g_141bae990;
    sub_1404a7e30(&local_988[8]);
    *(uint64_u *)&local_958[8] = 0;
    *(uint64_u *)local_948 = 0;
    *(uint64_u *)&local_948[8] = 0;
    v10 = *(uint64_u *)(*(uint64_u *)local_988 + 96);
    v11 = ((fn_t)v10)(local_988, v5, local_8f8, *(uint64_u *)(sub_14038e7a0(local_628, *(uint32_u *)local_9b0 != 0 ? local_9b8 : (uint64_t)&g_141a682c0) + 128)) /* likely */;
    v12 = (void *)local_5a8;
    if (v12 != NULL) {
        *(uint8_t *)v12 = 0;
        if (local_5a8 != (uint64_t)local_628) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_948 = 0;
    v13 = *(uint64_u *)&local_958[8];
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    if ((uint32_t)v11 != 0) {
        sub_1406b83d0(v5, local_8c0, local_8f8, 0, /*out rax*/ &v14);
        v15 = v14;
        *(uint64_u *)&local_8f8[8] = 0;
        v16 = *(uint64_u *)local_8f8;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            *(uint64_u *)local_8f8 = 0;
        }
        *(uint64_u *)local_9b0 = 0;
        v17 = local_9b8;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    } else {
        *(uint64_u *)&local_8f8[8] = 0;
        v18 = *(uint64_u *)local_8f8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            *(uint64_u *)local_8f8 = 0;
        }
        *(uint64_u *)local_9b0 = 0;
        v19 = local_9b8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        v15 = 0;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Test %s %s", u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData1", v15 != 0 ? (uint64_t)u"Passed" : (uint64_t)u"Failed") /* likely */;
    *(uint64_u *)&local_8c0[8] = 0;
    v20 = *(uint64_u *)local_8c0;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    v21 = (uint32_t)lstrlenA("FakeData2") /* likely */;
    v22 = v21 + 1;
    if (v22 < 129) {
        v23 = (uint64_t)local_368;
    } else {
        v23 = sub_14038f5c0(mulhi_u64((uint64_t)v22 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v22 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "FakeData2", v21, v23, v22) /* likely */;
    *(uint16_u *)(v23 + ((uint64_t)v21 << 1)) = 0;
    local_268 = v23;
    v24 = *(uint32_u *)&g_142515570;
    if (((uint8_t)v24 & 1) != 0) {
        v25 = *(ptr_u *)&g_142515568;
    } else {
        *(uint32_u *)&g_142515570 = v24 | 1;
        v26 = *(ptr_u *)&g_1423de408;
        if (v26 == NULL) {
            *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
            sub_14033a780();
            v26 = *(ptr_u *)&g_1423de408;
        }
        v25 = (struct s_140e55cd0_36 *)sub_1403bd850(v26, 0xffffffffffffffff, v23, 0);
        *(ptr_u *)&g_142515568 = v25;
        v23 = local_268;
    }
    if (v23 != 0) {
        *(uint16_u *)v23 = 0;
        if (local_268 != (uint64_t)local_368) {
            sub_14038f780();
        }
    }
    *(uint128_u *)local_988 = 0;
    local_978 = 0;
    local_968 = 0;
    *(uint128_u *)local_958 = 0;
    *(uint128_u *)local_948 = 0;
    local_938 = 0;
    local_928 = 0;
    local_918 = 0;
    local_908 = 0;
    v27 = sub_1403378d0(sub_140e61e60(), 0);
    if (v25 != NULL) {
        v28 = (struct s_140e55cd0_37 *)v25->f0x88_64;
        if (v28 != NULL) {
            for (;;) {
                if ((*(uint32_u *)(v28->f0x50_64 + 488) & 0x8000) != 0) break;
                v28 = (struct s_140e55cd0_37 *)v28->f0x60_64;
                if (v28 == NULL) goto L_b69;
            }
            v29 = v25;
            while (v28 != NULL) {
                sub_140e51440(v27, v28, local_988 + (int32_t)v28->f0x98_32, &local_9a8, &local_9a0);
                v28 = (struct s_140e55cd0_37 *)v28->f0x60_64;
                if (v29 == NULL) continue;
                if (v28 == NULL) {
                    v29 = NULL;
                } else {
                    while ((*(uint32_u *)(v28->f0x50_64 + 488) & 0x8000) == 0) {
                        v28 = (struct s_140e55cd0_37 *)v28->f0x60_64;
                        if (v28 == NULL) {
                            v29 = NULL;
                            break;
                        }
                    }
                }
            }
        }
    }
L_b69:
    v30 = sub_140e0bef0(v25, local_988);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Test %s %s", u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData2", (uint32_t)v30 != 0 ? (uint64_t)u"Passed" : (uint64_t)u"Failed") /* likely */;
    sub_1402d35a0(&local_908);
    sub_140b6f5f0(&local_918);
    *(uint64_u *)local_948 = 0;
    v31 = *(uint64_u *)&local_958[8];
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        *(uint64_u *)&local_958[8] = 0;
    }
    *(uint64_u *)&local_988[8] = 0;
    v32 = *(uint64_u *)local_988;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    v33 = (uint32_t)lstrlenA("FakeData3") /* likely */;
    v34 = v33 + 1;
    if (v34 < 129) {
        v35 = (uint64_t)local_258;
    } else {
        v35 = sub_14038f5c0(mulhi_u64((uint64_t)v34 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v34 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "FakeData3", v33, v35, v34) /* likely */;
    *(uint16_u *)(v35 + ((uint64_t)v33 << 1)) = 0;
    local_158 = v35;
    v36 = *(uint32_u *)&g_142515580;
    if (((uint8_t)v36 & 1) != 0) {
        v37 = *(ptr_u *)&g_142515578;
    } else {
        *(uint32_u *)&g_142515580 = v36 | 1;
        v38 = *(ptr_u *)&g_1423de408;
        if (v38 == NULL) {
            *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
            sub_14033a780();
            v38 = *(ptr_u *)&g_1423de408;
        }
        v37 = (struct s_140e55cd0_39 *)sub_1403bd850(v38, 0xffffffffffffffff, v35, 0);
        *(ptr_u *)&g_142515578 = v37;
        v35 = local_158;
    }
    if (v35 != 0) {
        *(uint16_u *)v35 = 0;
        if (local_158 != (uint64_t)local_258) {
            sub_14038f780();
        }
    }
    memset(local_888, 0, 304) /* likely */;
    v39 = sub_1403378d0(sub_140e61e60(), 0);
    if (v37 != NULL) {
        v40 = (struct s_140e55cd0_40 *)v37->f0x88_64;
        if (v40 != NULL) {
            for (;;) {
                if ((*(uint32_u *)(v40->f0x50_64 + 488) & 0x8000) != 0) break;
                v40 = (struct s_140e55cd0_40 *)v40->f0x60_64;
                if (v40 == NULL) goto L_b98;
            }
            v41 = v37;
            while (v40 != NULL) {
                sub_140e51440(v39, v40, local_888 + (int32_t)v40->f0x98_32, &local_9a8, &local_9a0);
                v40 = (struct s_140e55cd0_40 *)v40->f0x60_64;
                if (v41 == NULL) continue;
                if (v40 == NULL) {
                    v41 = NULL;
                } else {
                    while ((*(uint32_u *)(v40->f0x50_64 + 488) & 0x8000) == 0) {
                        v40 = (struct s_140e55cd0_40 *)v40->f0x60_64;
                        if (v40 == NULL) {
                            v41 = NULL;
                            break;
                        }
                    }
                }
            }
        }
    }
L_b98:
    sub_140375280(&local_9b8, v37, local_888, 0);
    memset(local_758, 0, 304) /* likely */;
    *(ptr_u *)local_988 = (void *)&g_141bae990;
    sub_1404a7e30(&local_988[8]);
    *(uint64_u *)&local_958[8] = 0;
    *(uint64_u *)local_948 = 0;
    *(uint64_u *)&local_948[8] = 0;
    v42 = *(uint64_u *)(*(uint64_u *)local_988 + 96);
    v43 = ((fn_t)v42)(local_988, v37, local_758, *(uint64_u *)(sub_14038e7a0(local_598, *(uint32_u *)local_9b0 != 0 ? local_9b8 : (uint64_t)&g_141a682c0) + 128)) /* likely */;
    v44 = (void *)local_518;
    if (v44 != NULL) {
        *(uint8_t *)v44 = 0;
        if (local_518 != (uint64_t)local_598) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_948 = 0;
    v45 = *(uint64_u *)&local_958[8];
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    if ((uint32_t)v43 != 0) {
        v46 = (uint32_t)sub_1406b83d0(v37, local_888, local_758, 0);
        sub_140e105f0(local_758);
        *(uint64_u *)local_9b0 = 0;
        v47 = local_9b8;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
        }
    } else {
        sub_140e105f0(local_758);
        *(uint64_u *)local_9b0 = 0;
        v48 = local_9b8;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
        }
        v46 = 0;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Test %s %s", u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData3", v46 != 0 ? (uint64_t)u"Passed" : (uint64_t)u"Failed") /* likely */;
    sub_140e105f0(local_888);
    v49 = (uint32_t)lstrlenA("FakeData4") /* likely */;
    v50 = v49 + 1;
    if (v50 < 129) {
        v51 = (uint64_t)local_148;
    } else {
        v51 = sub_14038f5c0(mulhi_u64((uint64_t)v50 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v50 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "FakeData4", v49, v51, v50) /* likely */;
    *(uint16_u *)(v51 + ((uint64_t)v49 << 1)) = 0;
    local_48 = v51;
    v52 = *(uint32_u *)&g_142515590;
    if (((uint8_t)v52 & 1) != 0) {
        v53 = *(ptr_u *)&g_142515588;
    } else {
        *(uint32_u *)&g_142515590 = v52 | 1;
        v54 = *(ptr_u *)&g_1423de408;
        if (v54 == NULL) {
            *(uint64_u *)&g_1423de408 = sub_1403396c0(u"Core");
            sub_14033a780();
            v54 = *(ptr_u *)&g_1423de408;
        }
        v53 = (struct s_140e55cd0_43 *)sub_1403bd850(v54, 0xffffffffffffffff, v51, 0);
        *(ptr_u *)&g_142515588 = v53;
        v51 = local_48;
    }
    if (v51 != 0) {
        *(uint16_u *)v51 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    memset(local_758, 0, 288) /* likely */;
    v55 = sub_1403378d0(sub_140e61e60(), 0);
    if (v53 != NULL) {
        v56 = (struct s_140e55cd0_44 *)v53->f0x88_64;
        if (v56 != NULL) {
            for (;;) {
                if ((*(uint32_u *)(v56->f0x50_64 + 488) & 0x8000) != 0) break;
                v56 = (struct s_140e55cd0_44 *)v56->f0x60_64;
                if (v56 == NULL) goto L_b134;
            }
            v57 = v53;
            while (v56 != NULL) {
                sub_140e51440(v55, v56, local_758 + (int32_t)v56->f0x98_32, &local_9a8, &local_9a0);
                v56 = (struct s_140e55cd0_44 *)v56->f0x60_64;
                if (v57 == NULL) continue;
                if (v56 == NULL) {
                    v57 = NULL;
                } else {
                    while ((*(uint32_u *)(v56->f0x50_64 + 488) & 0x8000) == 0) {
                        v56 = (struct s_140e55cd0_44 *)v56->f0x60_64;
                        if (v56 == NULL) {
                            v57 = NULL;
                            break;
                        }
                    }
                }
            }
        }
    }
L_b134:
    sub_140375280(&local_9b8, v53, local_758, 0);
    memset(local_888, 0, 288) /* likely */;
    *(ptr_u *)local_988 = (void *)&g_141bae990;
    sub_1404a7e30(&local_988[8]);
    *(uint64_u *)&local_958[8] = 0;
    *(uint64_u *)local_948 = 0;
    *(uint64_u *)&local_948[8] = 0;
    v58 = *(uint64_u *)(*(uint64_u *)local_988 + 96);
    v59 = ((fn_t)v58)(local_988, v53, local_888, *(uint64_u *)(sub_14038e7a0(local_508, *(uint32_u *)local_9b0 != 0 ? local_9b8 : (uint64_t)&g_141a682c0) + 128)) /* likely */;
    v60 = (void *)local_488;
    if (v60 != NULL) {
        *(uint8_t *)v60 = 0;
        if (local_488 != (uint64_t)local_508) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_948 = 0;
    v61 = *(uint64_u *)&local_958[8];
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
    }
    if ((uint32_t)v59 != 0) {
        v62 = (uint32_t)sub_1406b83d0(v53, local_758, local_888, 0);
        sub_140e106b0(local_888);
        *(uint64_u *)local_9b0 = 0;
        v63 = local_9b8;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
    } else {
        sub_140e106b0(local_888);
        *(uint64_u *)local_9b0 = 0;
        v64 = local_9b8;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
        }
        v62 = 0;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Test %s %s", u"TEST_STRUCT_TO_JSON_AND_BACK: FakeData4", v62 != 0 ? (uint64_t)u"Passed" : (uint64_t)u"Failed") /* likely */;
    sub_140e106b0(local_758);
    local_998 = 0;
    v65 = local_9a0;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    return;
}
