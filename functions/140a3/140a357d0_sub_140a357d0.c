/* sub_140a357d0 @ 0x140a357d0
 * 1523 bytes, 56 blocks, 412 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a35850 __security_check_cookie
 *   0x140a3586d sub_1404501d0
 *   0x140a35874 sub_1404b29e0
 *   0x140a3588d (indirect)
 *   0x140a358c7 (indirect)
 *   0x140a358e5 (indirect)
 *   0x140a35906 (indirect)
 *   0x140a35927 (indirect)
 *   0x140a35948 (indirect)
 *   0x140a35969 (indirect)
 *   0x140a3598a (indirect)
 *   0x140a359ab (indirect)
 *   0x140a359cc (indirect)
 *   0x140a359ed (indirect)
 *   0x140a359fb virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a35a5f sub_1404343a0
 *   0x140a35b54 sub_14044e7c0
 *   0x140a35b96 (indirect)
 *   0x140a35bc0 class_141d23de8::~class_141d23de8
 *   0x140a35c06 sub_1404343a0
 *   0x140a35d03 sub_14044e7c0
 *   0x140a35d45 (indirect)
 *   0x140a35d6f class_141d23e50::~class_141d23e50
 *   0x140a35d83 sub_14041a690
 *   0x140a35d9c (indirect)
 *   0x140a35d9f sub_1404b29e0
 *   0x140a35db8 (indirect)
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d23de8 g_141d23de8 stored
 *   0x141d23e50 g_141d23e50 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a357d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a357d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[8];
    uint64_t f0x600_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a357d0_1) == 1544, "");

struct s_140a357d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a357d0_0) == 164, "");

struct s_140a357d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a357d0_32) == 164, "");

struct s_140a357d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a357d0_33) == 164, "");

// 0x140a357d0 sub_140a357d0 (1523 bytes)
// likely: the result (heuristic)
int32_t sub_140a357d0(struct s_140a357d0_0 *a1, struct s_140a357d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v7, v10, v31, v36, v40, v41, v52, v57, v61, v62, v73, v75;
    int32_t v2, v37, v39, v42, v51, v58, v60, v63, v72;
    void *v3, *v6, *v8, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v32, *v50, *v53, *v71,
        *v74, *v76;
    int64_t v4;
    uint32_t v12, v14, v16, v18, v20, v22, v24, v26, v28, v29, v30, v33, v34, v35, v43, v44, v45, v46,
        v47, v48, v49, v54, v55, v56, v64, v65, v66, v67, v68, v69, v70;
    struct s_140a357d0_33 *v38;
    struct s_140a357d0_32 *v59;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint64_t local_288;
    uint8_t local_280[8];
    uint32_t local_278;
    uint8_t local_268[480];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;

    local_2c8 = a4;
    v1 = a3;
    v2 = a1->f0xa0_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)(v1 + 4628 + a1->f0x98_64);
    v4 = 0;
    while (*(uint8_t *)v3 == 0) {
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = v3 + 5248;
    }
    if (a4 == 0) {
        sub_1404b29e0(/*out rax*/ &v5);
    } else {
        sub_1404501d0(/*out rax*/ &v5);
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 149)(v6, v5) /* likely */;
    v7 = (a4 != 0 ? (uint32_t)312 : 208) + v1 * 5928;
    v8 = (void *)(a1->f0x0_64 + 432 + v7);
    v9 = (void *)a2 + 1712;
    v10 = VCALL(v8, 0)(v8, a2, v9) /* likely */;
    v11 = (void *)(a1->f0x0_64 + 848 + v7);
    v12 = (uint32_t)VCALL(v11, 0)(v11, a2, v9) /* likely */ | (uint32_t)v10;
    v13 = (void *)(a1->f0x0_64 + 1264 + v7);
    v14 = (uint32_t)VCALL(v13, 0)(v13, a2, v9) /* likely */ | v12;
    v15 = (void *)(a1->f0x0_64 + 4176 + v7);
    v16 = (uint32_t)VCALL(v15, 0)(v15, a2, v9) /* likely */ | v14;
    v17 = (void *)(a1->f0x0_64 + 1680 + v7);
    v18 = (uint32_t)VCALL(v17, 0)(v17, a2, v9) /* likely */ | v16;
    v19 = (void *)(a1->f0x0_64 + 2096 + v7);
    v20 = (uint32_t)VCALL(v19, 0)(v19, a2, v9) /* likely */ | v18;
    v21 = (void *)(a1->f0x0_64 + 4592 + v7);
    v22 = (uint32_t)VCALL(v21, 0)(v21, a2, v9) /* likely */ | v20;
    v23 = (void *)(a1->f0x0_64 + 5008 + v7);
    v24 = (uint32_t)VCALL(v23, 0)(v23, a2, v9) /* likely */ | v22;
    v25 = (void *)(a1->f0x0_64 + 3344 + v7);
    v26 = (uint32_t)VCALL(v25, 0)(v25, a2, v9) /* likely */ | v24;
    v27 = (void *)(a1->f0x0_64 + 3760 + v7);
    v28 = (uint32_t)VCALL(v27, 0)(v27, a2, v9) /* likely */ | v26;
    local_2c0 = v28;
    v29 = (uint32_t)AK__WriteBytesCount__Bytes();
    if (v29 != 0) {
        if (local_2c8 == 0) {
            v30 = v28;
            return v30;
        }
        v30 = v28;
    } else {
        if (local_2c8 == v29) {
            v31 = ((v1 + 110) << 4) + (uint64_t)a2;
            v32 = (void *)(v31 + 8);
            if (*(uint32_u *)v32 == 0) {
                v30 = v28;
                return v30;
            }
            local_2a0 = (uint64_t)a2;
            local_2a8 = (uint64_t)&g_141d23e50;
            local_298 = (uint64_t)a2;
            local_290 = a3;
            *(uint32_u *)local_280 = 0xffffffff;
            sub_1404343a0(&local_278);
            local_88 = 0;
            local_80 = 0;
            v33 = (*(uint32_u *)local_78 & 0xffffffe1) | 1;
            *(uint32_u *)local_78 = v33;
            if (*(int32_u *)v32 < 1) {
                v34 = v33;
                v35 = v28;
                class_141d23e50__dtor((struct class_141d23e50 *)&local_2a8);
                return v35 | ((v34 >> 1) & 1);
            }
            v36 = 0;
            v37 = 0;
            do {
                v38 = *(ptr_u *)(v36 + *(uint64_u *)v31);
                v39 = v38->f0x30_32;
                v40 = a2->f0x600_64 + ((int64_t)v39 << 2);
                v41 = a2->f0x5f0_64;
                if (v39 > -1) {
                    v42 = v39;
                } else {
                    v42 = v39 + 31;
                }
                v43 = shl32(1, (uint8_t)((uint32_t)v39 & 0x1f)) & *(uint32_u *)(((v41 == 0 ? (uint64_t)a2 + 1504 : 0) | v41) + ((int64_t)(v42 >> 5) << 2));
                if (a3 == 0) {
                    v44 = *(uint32_u *)v40 >> 6;
                    v45 = v44 & 1;
                } else if (a3 == 1) {
                    v46 = *(uint32_u *)v40 >> 7;
                    v45 = v46 & 1;
                } else if (a3 == 2) {
                    v47 = *(uint32_u *)v40 >> 8;
                    v45 = v47 & 1;
                } else if (a3 == 3) {
                    v48 = *(uint32_u *)v40 >> 9;
                    v45 = v48 & 1;
                } else {
                    v45 = 0;
                }
                if (v43 != 0 && v45 != 0) {
                    v49 = *(uint32_u *)v40;
                    sub_14044e7c0((uint8_t)((v49 >> 10) & 1), (v49 >> 12) & 1, 0, &local_2c8, &local_2c4);
                    local_288 = (uint64_t)v38;
                    *(uint32_u *)local_280 = v38->f0xa0_32;
                    v50 = (void *)v38->f0x8_64;
                    VCALL(v50, 9)(v50, &local_2a8, a2, v1, 0, local_2c8, local_2c4, 0) /* likely */;
                }
                v51 = v37 + 1;
                v36 = v36 + 8;
                v37 = v51;
            } while (v37 < *(int32_u *)v32);
            v34 = *(uint32_u *)local_78;
            v35 = local_2c0;
            class_141d23e50__dtor((struct class_141d23e50 *)&local_2a8);
            return v35 | ((v34 >> 1) & 1);
        }
        v52 = ((v1 + 114) << 4) + (uint64_t)a2;
        v53 = (void *)(v52 + 8);
        if (*(uint32_u *)v53 == v29) {
            v30 = v28;
        } else {
            local_2b8 = 0;
            local_2a0 = (uint64_t)a2;
            local_2a8 = (uint64_t)&g_141d23de8;
            local_298 = (uint64_t)a2;
            local_290 = a3;
            local_288 = (uint64_t)&local_2b8;
            local_278 = 0xffffffff;
            sub_1404343a0(local_268);
            *(uint64_u *)local_78 = 0;
            local_70 = 0;
            v54 = (local_68 & 0xffffffe1) | 1;
            local_68 = v54;
            if (*(int32_u *)v53 < 1) {
                v55 = v54;
                v56 = v28;
            } else {
                v57 = 0;
                v58 = 0;
                do {
                    v59 = *(ptr_u *)(v57 + *(uint64_u *)v52);
                    v60 = v59->f0x30_32;
                    v61 = a2->f0x600_64 + ((int64_t)v60 << 2);
                    v62 = a2->f0x5f0_64;
                    if (v60 > -1) {
                        v63 = v60;
                    } else {
                        v63 = v60 + 31;
                    }
                    v64 = shl32(1, (uint8_t)((uint32_t)v60 & 0x1f)) & *(uint32_u *)(((v62 == 0 ? (uint64_t)a2 + 1504 : 0) | v62) + ((int64_t)(v63 >> 5) << 2));
                    if (a3 == 0) {
                        v65 = *(uint32_u *)v61 >> 6;
                        v66 = v65 & 1;
                    } else if (a3 == 1) {
                        v67 = *(uint32_u *)v61 >> 7;
                        v66 = v67 & 1;
                    } else if (a3 == 2) {
                        v68 = *(uint32_u *)v61 >> 8;
                        v66 = v68 & 1;
                    } else if (a3 == 3) {
                        v69 = *(uint32_u *)v61 >> 9;
                        v66 = v69 & 1;
                    } else {
                        v66 = 0;
                    }
                    if (v64 != 0 && v66 != 0) {
                        v70 = *(uint32_u *)v61;
                        sub_14044e7c0((uint8_t)((v70 >> 10) & 1), (v70 >> 12) & 1, 0, &local_2c4, &local_2c8);
                        *(ptr_u *)local_280 = v59;
                        local_278 = v59->f0xa0_32;
                        v71 = (void *)v59->f0x8_64;
                        VCALL(v71, 9)(v71, &local_2a8, a2, v1, 0, local_2c4, local_2c8, 0) /* likely */;
                    }
                    v72 = v58 + 1;
                    v57 = v57 + 8;
                    v58 = v72;
                } while (v58 < *(int32_u *)v53);
                v55 = local_68;
                v56 = local_2c0;
            }
            class_141d23de8__dtor((struct class_141d23de8 *)&local_2a8);
            v30 = v56 | ((v55 >> 1) & 1);
        }
    }
    v73 = sub_14041a690();
    v74 = *(ptr_u *)&g_1424f43b0;
    VCALL(v74, 151)(v74, v73) /* likely */;
    v75 = sub_1404b29e0();
    v76 = *(ptr_u *)&g_1424f43b0;
    VCALL(v76, 149)(v76, v75) /* likely */;
    return v30;
}
