/* ecp_nistz256_points_mul @ 0x141273550
 * name: ecp_nistz256_points_mul (string, likely)
 * source (likely, from 9 reporter calls): crypto\ec\ecp_nistz256.c:977-1172
 * name from strings (likely, unique): "ecp_nistz256_points_mul" in crypto\ec\ecp_nistz256.c:977-1133
 * 2026 bytes, 63 blocks, 490 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141273562 __chkstk
 *   0x14127360a memset (import)
 *   0x141273612 sub_14126f3c0
 *   0x141273623 sub_14028ee20
 *   0x141273631 sub_1411f1920
 *   0x141273649 sub_1411f1a40
 *   0x14127365a sub_1411f1b40
 *   0x141273665 sub_14126efa0
 *   0x14127367b sub_1411e1720
 *   0x141273690 sub_1411e1720
 *   0x1412736b0 EC_POINT_new
 *   0x1412736cb sub_14003c000
 *   0x1412736de sub_14127d520
 *   0x1412736fc sub_14127d520
 *   0x14127371a sub_14127d520
 *   0x14127373b sub_141225e30
 *   0x14127374b sub_1412260d0
 *   0x14127375c sub_1412743a0
 *   0x141273773 sub_141214820
 *   0x141273782 sub_141214400
 *   0x14127378e sub_14126f0e0
 *   0x1412737ac sub_14127f970
 *   0x1412737b5 sub_1411f1920
 *   0x1412737cd sub_1411f1a40
 *   0x1412737e2 sub_1412260d0
 *   0x1412737f5 virtual int AK::WriteBytesCount::Count(void) const
 *   0x14127380b sub_1411ab670
 *   0x14127386e virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412738e4 sub_14003c000
 *   0x1412738f7 sub_14003a4c0
 *   0x141273a5b sub_14003c000
 *   0x141273a6e sub_14003a4c0
 *   0x141273ad3 sub_14003d020
 *   0x141273b1e sub_1411e16d0
 *   0x141273b2c sub_1411f1920
 *   0x141273b44 sub_1411f1a40
 *   0x141273b55 sub_1411f1b40
 *   0x141273b74 sub_1411e16d0
 *   0x141273b82 sub_1411f1920
 *   0x141273b9a sub_1411f1a40
 *   0x141273bab sub_1411f1b40
 *   0x141273bc7 memcpy (import)
 *   0x141273bde memcpy (import)
 *   0x141273c4e ecp_nistz256_windowed_mul
 *   0x141273c6b sub_14003c8c0
 *   0x141273c7e sub_14127d520
 *   0x141273c9c sub_14127d520
 *   0x141273cba sub_14127d520
 *   0x141273ccb sub_141275130
 *   0x141273ce1 sub_1411f1920
 *   0x141273cf9 sub_1411f1a40
 *   0x141273d0a sub_1411f1b40
 *   0x141273d1b __security_check_cookie
 *   0x141273d34 __report_rangecheckfailure
 * structure: 34 ifs, 0 switches, 6 loops, 12 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b8b8 "crypto\\ec\\ecp_nistz256.c"
 *   0x141f9b918 "ecp_nistz256_points_mul"
 * globals:
 *   0x141f9b620 g_141f9b620 read|addr|arg|indexed 16
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i32@rax ecp_nistz256_points_mul(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141273550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127f970_2 * */
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64; /* struct s_141273550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273550_0) == 168, "");

struct s_141273550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127d520_0 * */
    uint64_t f0x18_64; /* struct s_14127d520_0 * */
    uint64_t f0x20_64; /* struct s_140337720_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273550_1) == 44, "");

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_1; /* likely: accessed elsewhere (types.h) */

struct s_141273550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273550_32) == 24, "");

struct s_141273550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127d520_0 * */
    uint64_t f0x18_64; /* struct s_14127d520_0 * */
    uint64_t f0x20_64; /* struct s_14127d520_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141273550_33) == 44, "");

struct s_14127d520_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

// 0x141273550 ecp_nistz256_points_mul (2026 bytes)
// likely: the result (heuristic)
int32_t ecp_nistz256_points_mul(struct s_141273550_0 *a1, struct s_141273550_1 *a2, struct s_140337720_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v19, v20, v21, v27, v28, v30, v31, v32,
        v35, v37, v43, v44, v45, v46, v48, v49, v50, v51, v53, v55, v61, v64, v65, v66, v68, v69, v71,
        v72, v73, v74, v76, v78;
    struct s_14126efa0_0 *v2;
    uint32_t v12, v16, v29, v38, v39, v40, v41, v42, v56, v57, v58, v59, v60, v62, v63;
    void *v15, *v17, *v25, *v54, *v70, *v75;
    struct s_141225e30_1 *v18, *v24;
    struct s_141273550_32 *v22;
    struct s_141273550_33 *v23;
    struct s_140337720_0 *v26;
    int32_t v33, v34;
    bool v36, v77;
    int64_t v47, v52, v67;
    uint8_t local_1e8[80];
    uint8_t local_198[344];

    __chkstk();
    v1 = (uint64_t)local_198 & 0xffffffffffffffe0;
    *(uint64_u *)(v1 + 328) = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1e8;
    v2 = (struct s_14126efa0_0 *)a7;
    v3 = v1 + 56;
    *(ptr_u *)v3 = a2;
    v4 = v1 + 32;
    *(uint64_u *)v4 = a5;
    v5 = a6;
    v6 = v1 + 24;
    *(uint64_u *)v6 = a4;
    v7 = v1 + 40;
    *(uint64_u *)v7 = v5;
    v8 = v1 + 64;
    *(ptr_u *)v8 = v2;
    v9 = v1 + 72;
    *(uint64_u *)v9 = a4 + 1;
    v10 = v1 + 288;
    *(uint64_u *)v10 = 0;
    *(uint64_u *)(v1 + 296) = 0;
    *(uint64_u *)(v1 + 304) = 0;
    *(uint64_u *)(v1 + 312) = 0;
    *(uint8_t *)(v1 + 320) = 0;
    v11 = v1 + 48;
    *(uint64_u *)v11 = 0;
    if (a4 > 0xffffffe) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 977, "ecp_nistz256_points_mul");
        sub_1411f1b40(16, 0xc0100, 0) /* likely */;
        v12 = 0;
    } else {
        v13 = v1 + 96;
        memset(v13, 0, 96) /* likely */;
        sub_14126f3c0(v2);
        if (a3 == NULL) {
            v14 = *(uint64_u *)v6;
            v15 = *(ptr_u *)v4;
            v16 = 1;
            v17 = *(ptr_u *)v7;
        } else {
            v18 = (struct s_141225e30_1 *)sub_14028ee20(a1);
            v19 = v1 + 16;
            *(ptr_u *)v19 = v18;
            if (v18 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 987, "ecp_nistz256_points_mul");
                v20 = 113;
                sub_1411f1b40(16, v20, 0) /* likely */;
                v21 = 0;
                goto L_b6;
            }
            v22 = (struct s_141273550_32 *)a1->f0xa0_64;
            if (v22 != NULL) {
                v23 = (struct s_141273550_33 *)EC_POINT_new(a1);
                if (v23 == NULL) {
                    v21 = 0;
                    goto L_b6;
                }
                sub_14003c000(v13, v22->f0x10_64, 1);
                if ((uint32_t)sub_14127d520(v23->f0x10_64, v13, 4) != 0) {
                    if ((uint32_t)sub_14127d520(v23->f0x18_64, v1 + 128, 4) != 0) {
                        if ((uint32_t)sub_14127d520(v23->f0x20_64, g_141f9b620, 4) != 0) {
                            v24 = *(ptr_u *)v19;
                            v23->f0x28_32 = 1;
                            if ((uint32_t)sub_141225e30(a1, v24, v23, v2) /* likely */ != 0) {
                                v25 = NULL;
                            } else {
                                v25 = (void *)v22->f0x10_64;
                            }
                            sub_1412260d0(v23);
                            if (v25 != NULL) goto L_b18;
                            v18 = *(ptr_u *)v19;
                            goto L_b16;
                        }
                    }
                }
                sub_1412260d0(v23);
                v21 = 0;
                goto L_b6;
            }
        L_b16:
            if ((uint32_t)sub_1412743a0(v18) == 0) {
                v16 = 1;
                goto L_b43;
            }
            v25 = (void *)0x140015000;
        L_b18:
            if ((int32_t)sub_141214820(a3) <= 256) {
                if ((uint32_t)sub_141214400(a3) == 0) goto L_b25;
            }
            v26 = (struct s_140337720_0 *)sub_14126f0e0(v2);
            if (v26 == NULL) {
                v21 = 0;
                goto L_b6;
            }
            sub_14127f970(v26, a3, a1->f0x10_64, v2, /*out rax*/ &v27);
            if ((uint32_t)v27 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1035, "ecp_nistz256_points_mul");
                v28 = 0x80003;
                sub_1411f1b40(16, v28, 0) /* likely */;
                v21 = 0;
                goto L_b6;
            }
            a3 = v26;
        L_b25:
            if ((int32_t)((uint32_t)AK__WriteBytesCount__Count(a3) << 3) < 1) {
                v29 = 0;
            } else {
                v30 = 0;
                v31 = v1 + 289;
                for (;;) {
                    v32 = sub_1411ab670(a3);
                    if ((int32_t)v30 > -1) {
                        v33 = v30;
                    } else {
                        v33 = v30 + 7;
                    }
                    v34 = (uint32_t)v30 + 8;
                    v35 = *(uint64_u *)(v32 + ((int64_t)(v33 >> 3) << 3));
                    *(uint8_t *)(v31 - 1) = v35;
                    *(uint8_t *)v31 = (uint8_t)(v35 >> 8);
                    *(uint8_t *)(v31 + 1) = (uint8_t)(v35 >> 16);
                    *(uint8_t *)(v31 + 2) = (uint8_t)(v35 >> 24);
                    *(uint8_t *)(v31 + 3) = (uint8_t)(v35 >> 32);
                    *(uint8_t *)(v31 + 4) = (uint8_t)(v35 >> 40);
                    *(uint8_t *)(v31 + 6) = (uint8_t)(v35 >> 56);
                    *(uint8_t *)(v31 + 5) = (uint8_t)(v35 >> 48);
                    if (v34 < (int32_t)((uint32_t)AK__WriteBytesCount__Count(a3) << 3)) {
                        v30 = (uint32_t)v34;
                        v31 = v31 + 8;
                    } else {
                        v29 = v34;
                        break;
                    }
                }
            }
            if ((int32_t)v29 <= 32) {
                v36 = v29 < 33;
                v37 = (int32_t)v29;
                do {
                    if (!v36) {
                        __report_rangecheckfailure();
                        __trap("bp");
                    }
                    *(uint8_t *)(v1 + v37 + 288) = 0;
                    v37 = v37 + 1;
                    v36 = v37 < 33;
                } while ((int64_t)v37 < 33);
            }
            v38 = ((uint32_t)*(uint8_t *)v10 & 0x7f) << 1;
            v39 = v38 >> 7;
            v40 = -v39;
            v41 = ((255 - v38) & v40) | ((v39 - 1) & v38);
            v42 = (v40 & 1) + ((uint64_t)((v41 >> 1) + (v41 & 1)) << 1);
            sub_14003c000(v13, v25, v42 >> 1);
            v43 = v1 + 128;
            sub_14003a4c0(v1 + 160, v43);
            v44 = v42 & 1;
            v45 = -v44;
            v46 = v44 - 1;
            v47 = 0;
            do {
                v48 = v1 + (v47 << 3);
                v49 = v48 + 128;
                *(uint128_u *)v49 = (*(uint128_u *)(v48 + 160) & (((uint128_t)v45 << 64) | v45)) ^ (*(uint128_u *)v49 & (((uint128_t)v46 << 64) | v46));
                v47 = v47 + 2;
            } while (v47 < 4);
            v50 = *(uint64_u *)v13 | *(uint64_u *)(v1 + 104) | *(uint64_u *)(v1 + 112) | *(uint64_u *)(v1 + 120) | *(uint64_u *)v43 | *(uint64_u *)(v1 + 136) | *(uint64_u *)(v1 + 144) | *(uint64_u *)(v1 + 152);
            v51 = (~(-v50 | v50) >> 63) - 1;
            v52 = 0;
            do {
                *(uint128_u *)(v1 + v52 + 160) = *(uint128_u *)(g_141f9b620 + v52) & (((uint128_t)v51 << 64) | v51);
                v52 = v52 + 16;
            } while (v52 < 32);
            v53 = 7;
            v54 = v25 + 4096;
            v55 = 36;
            do {
                v56 = v53 - 1;
                v57 = v56 >> 3;
                v58 = (uint8_t)lshr32(((uint32_t)*(uint8_t *)(v1 + (v57 + 1) + 288) << 8) | *(uint8_t *)(v1 + v57 + 288), (uint8_t)(v56 & 7));
                v59 = v58 >> 7;
                v60 = -v59;
                v61 = v1 + 192;
                v62 = ((255 - v58) & v60) | ((v59 - 1) & v58);
                v63 = (v60 & 1) + ((uint64_t)((v62 >> 1) + (v62 & 1)) << 1);
                sub_14003c000(v61, v54, v63 >> 1);
                sub_14003a4c0(v1 + 256, v1 + 224);
                v64 = v63 & 1;
                v65 = -v64;
                v66 = v64 - 1;
                v67 = 0;
                do {
                    v68 = v1 + (v67 << 3);
                    v69 = v68 + 224;
                    *(uint128_u *)v69 = (*(uint128_u *)(v68 + 256) & (((uint128_t)v65 << 64) | v65)) ^ (*(uint128_u *)v69 & (((uint128_t)v66 << 64) | v66));
                    v67 = v67 + 2;
                } while (v67 < 4);
                sub_14003d020(v13, v13, v61, /*out rsi*/ &a3, /*out rdi*/ &v70);
                v53 = (uint32_t)(v53 + 7);
                v54 = v70 + 4096;
                v55 = v55 - 1;
            } while (v55 != 0);
            v16 = 0;
            v2 = *(ptr_u *)v8;
        L_b43:
            v14 = *(uint64_u *)v6;
            if (v16 == 0) {
                v15 = *(ptr_u *)v4;
                v17 = *(ptr_u *)v7;
            } else {
                v71 = v14 << 3;
                v72 = v71 + 8;
                v73 = sub_1411e16d0(v72);
                *(uint64_u *)v1 = v73;
                if (v73 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1127, "ecp_nistz256_points_mul");
                    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                    v21 = 0;
                    goto L_b6;
                }
                v74 = sub_1411e16d0(v72);
                *(uint64_u *)v11 = v74;
                if (v74 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1133, "ecp_nistz256_points_mul");
                    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                    v21 = 0;
                    goto L_b6;
                }
                v75 = *(ptr_u *)v1;
                memcpy(v75, *(uint64_u *)v7, v71) /* likely */;
                v76 = *(uint64_u *)v4;
                *(ptr_u *)(v75 + v71) = a3;
                v15 = *(ptr_u *)v11;
                memcpy(v15, v76, v71) /* likely */;
                v17 = *(ptr_u *)v1;
                *(uint64_u *)(v15 + v71) = *(uint64_u *)v19;
                v14 = *(uint64_u *)v9;
            }
            a2 = *(ptr_u *)v3;
        }
        if (v14 == 0) {
            v21 = 0;
        } else {
            v77 = v16 != 0;
            v78 = v77 ? v13 : v1 + 192;
            if ((uint32_t)ecp_nistz256_windowed_mul(a1, v78, v17, v15, v14, v2) == 0) {
                v21 = 0;
                goto L_b6;
            }
            if (v77) {
                v21 = 0;
            } else {
                sub_14003c8c0(v13, v13, v78, /*out r12*/ &v2, /*out r15*/ &v21, /*out rbp*/ &v1, /*out rdi*/ &a2);
            }
        }
        if ((uint32_t)sub_14127d520(a2->f0x10_64, v1 + 96, 4) != 0) {
            if ((uint32_t)sub_14127d520(a2->f0x18_64, v1 + 128, 4) != 0) {
                if ((uint32_t)sub_14127d520(a2->f0x20_64, v1 + 160, 4) != 0) {
                    a2->f0x28_32 = (uint32_t)sub_141275130(a2->f0x20_64) & 1;
                    v21 = 1;
                }
            }
        }
    L_b6:
        sub_14126efa0(v2);
        sub_1411e1720();
        sub_1411e1720();
        v12 = v21;
    }
    __security_check_cookie(*(uint64_u *)(v1 + 328) ^ (uint64_t)local_1e8) /* likely */;
    return v12;
}
