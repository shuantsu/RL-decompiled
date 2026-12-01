/* sub_140ed67e0 @ 0x140ed67e0
 * 3253 bytes, 134 blocks, 776 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f80b0, unwind sub_1419f80d0, unwind sub_1419f80e0, unwind sub_1419f8100, unwind sub_1419f8120
 * calls:
 *   0x140ed6886 sub_140f3b9d0
 *   0x140ed6892 sub_140f3b9d0
 *   0x140ed68a5 sub_140f3b9d0
 *   0x140ed68db sub_1409c8230
 *   0x140ed691b sub_1409c8230
 *   0x140ed6964 sub_140324c10
 *   0x140ed69ba sub_1402d86e0
 *   0x140ed6a52 sub_140324c10
 *   0x140ed6a84 memcpy (import)
 *   0x140ed6aae sub_140e33540
 *   0x140ed6ac5 sub_140e33540
 *   0x140ed6b0d memset (import)
 *   0x140ed6b1e sub_140f7c660
 *   0x140ed6b2d sub_140d16f70
 *   0x140ed6b5e sub_1402d7bd0
 *   0x140ed6b88 sub_140324c10
 *   0x140ed6bb5 memset (import)
 *   0x140ed6bc4 sub_140d16f70
 *   0x140ed6bf3 sub_1402d7bd0
 *   0x140ed6c14 sub_140324c10
 *   0x140ed6c2b sub_140ea0850
 *   0x140ed6c38 sub_1409c8230
 *   0x140ed6c4e sub_140e2b9f0
 *   0x140ed6c69 sub_140e34dc0
 *   0x140ed6c75 sub_140e33540
 *   0x140ed6c94 sub_140324820
 *   0x140ed6ce0 memset (import)
 *   0x140ed6cf1 sub_140f7c660
 *   0x140ed6d00 sub_140d16f70
 *   0x140ed6d31 sub_1402d7bd0
 *   0x140ed6d5b sub_140324c10
 *   0x140ed6d88 memset (import)
 *   0x140ed6d97 sub_140d16f70
 *   0x140ed6dc6 sub_1402d7bd0
 *   0x140ed6de7 sub_140324c10
 *   0x140ed6dfe sub_140ea0850
 *   0x140ed6e0b sub_1409c8230
 *   0x140ed6e69 sub_1402d3fe0
 *   0x140ed6e8d sub_140f055b0
 *   0x140ed6eb4 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ed6f3b sub_1402d7bd0
 *   0x140ed6f66 sub_140324c10
 *   0x140ed6fce sub_1402d3fe0
 *   0x140ed7010 sub_140324c10
 *   0x140ed7034 memcpy (import)
 *   0x140ed7063 sub_1403a6150
 *   0x140ed706f sub_14081cdb0
 *   0x140ed7083 sub_1403b19b0
 *   0x140ed70ae _wcsicmp (import)
 *   0x140ed70e4 sub_140324c10
 *   0x140ed710a memcpy (import)
 *   0x140ed7126 sub_1403a6150
 *   0x140ed7132 sub_14081cdb0
 *   0x140ed7146 sub_1403b19b0
 *   0x140ed715d sub_140324820
 *   0x140ed71a7 sub_1403a6150
 *   0x140ed71b3 sub_14081cdb0
 *   0x140ed71c7 sub_1403b19b0
 *   0x140ed720a sub_1403a6150
 *   0x140ed7216 sub_14081cdb0
 *   0x140ed722a sub_1403b19b0
 *   0x140ed725a sub_1402d7bd0
 *   0x140ed7278 sub_140324c10
 *   0x140ed728b sub_140ea0850
 *   0x140ed72a3 sub_1402d86e0
 *   0x140ed7324 sub_1402d3fe0
 *   0x140ed7341 sub_140f055b0
 *   0x140ed739b sub_140324c10
 *   0x140ed73c4 memcpy (import)
 *   0x140ed73de sub_140f367e0
 *   0x140ed7420 sub_140324820
 *   0x140ed743a sub_140324820
 *   0x140ed7449 sub_140324820
 *   0x140ed7457 sub_140324820
 *   0x140ed746d sub_1403963c0
 *   0x140ed747c __security_check_cookie
 * structure: 67 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e94720 u"UFriendsListBuilder_TA::Build() - NULL argument"
 *   0x141e94780 u"SecondaryPlatform"
 *   0x141e94808 u"SecondaryPlayerName"
 *   0x141e94830 u"bPlatformFriend"
 *   0x141e94850 u"bEpicFriend"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140ed67e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed67e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ed67e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_1) == 168, "");

struct s_140ed67e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_0) == 160, "");

struct s_140ed67e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_32) == 28, "");

struct s_140ed67e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_33) == 272, "");

struct s_140ed67e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[22];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[48];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_34) == 272, "");

struct s_140f7c660_0; /* likely: accessed elsewhere (types.h) */

struct s_140ea0850_0; /* likely: accessed elsewhere (types.h) */

struct s_140e33540_1; /* likely: accessed elsewhere (types.h) */

struct s_140f055b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ed67e0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_14081cdb0_0 * */
            uint8_t _pad_0x58[118];
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[17];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[63];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_35) == 304, "");

struct s_140ed67e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_36) == 8, "");

struct s_14081cdb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b19b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ed67e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_37) == 8, "");

struct s_140ed67e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_38) == 8, "");

struct s_140ed67e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_39) == 8, "");

struct s_140ed67e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed67e0_40) == 58, "");

struct s_140f367e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ed67e0 sub_140ed67e0 (3253 bytes)
// likely: that there is no result (heuristic)
void sub_140ed67e0(struct s_140ed67e0_0 *a1, struct s_140ed67e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v20, v21, v27, v31, v32, v38, v43, v44, v50, v53, v62,
        v63, v68, v69, v72, v73, v74, v86, v91, v96, v97, v100, v101, v102;
    int32_t v2, v3, v9, v18, v28, v29, v30, v34, v35, v36, v37, v40, v41, v42, v46, v47, v48, v49, v58,
        v59, v60, v61, v66, v75, v82, v83, v84, v85, v87, v88, v94;
    void *v12, *v13, *v14, *v15, *v16, *v17, *v22, *v23, *v25, *v33, *v45, *v64, *v65, *v92, *v93, *v98,
        *v99;
    bool v19, v39, v52, v67, v71, v95;
    struct s_140ed67e0_33 *v24;
    struct s_140ed67e0_34 *v26;
    struct s_140ed67e0_35 *v51;
    uint8_t v54, v56;
    uint32_t v55, v57, v77, v79, v80;
    struct s_140ed67e0_36 *v70;
    struct s_140ed67e0_37 *v76;
    struct s_140ed67e0_38 *v78;
    struct s_140ed67e0_39 *v81;
    struct s_140f367e0_0 *v89;
    struct s_140ed67e0_40 *v90;
    uint64_t local_348;
    uint8_t local_340[8];
    uint32_t local_338;
    uint8_t local_330[8];
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[8];
    uint8_t local_310[48];
    uint128_t local_2e0;
    uint8_t local_2d0[8];
    uint8_t local_2c8[48];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint64_t local_278;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint128_t local_230;
    uint128_t local_220;
    uint8_t local_210[16];
    uint8_t local_200[16];
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint8_t local_1c8[120];
    uint128_t local_150;
    uint128_t local_140;
    uint128_t local_130;
    uint128_t local_120;
    uint64_t local_110;
    uint8_t local_b0;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint64_t local_70;

    local_258 = a4;
    local_260 = a3;
    local_250 = (uint64_t)a1;
    local_268 = a5;
    v1 = a6;
    local_328 = v1;
    if (a2 == NULL || a3 == 0 || a4 == 0 || v1 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UFriendsListBuilder_TA::Build() - NULL argument") /* likely */;
    } else {
        *(uint128_u *)local_2c8 = 0;
        *(uint128_u *)&local_2c8[16] = 0;
        *(uint128_u *)&local_2c8[32] = 0;
        *(uint128_u *)local_298 = 0;
        *(uint128_u *)local_288 = 0;
        local_278 = 0;
        v2 = a2->f0x78_32 - a2->f0xa4_32;
        sub_140f3b9d0((void *)a1 + 128, (uint32_t)v2);
        sub_140f3b9d0((void *)a1 + 96, (uint32_t)v2);
        local_248 = (uint64_t)&a1->f0x70_64;
        sub_140f3b9d0((void *)a1 + 112, (uint32_t)v2);
        v3 = a1->f0x98_32;
        if (v2 > (int32_t)a1->f0x9c_32) {
            if (v3 >= 1) {
                v4 = 0;
                v5 = (uint32_t)v3;
                do {
                    sub_1409c8230(a1->f0x90_64 + v4);
                    v4 = v4 + 288;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            a1->f0x98_32 = 0;
            if (a1->f0x9c_32 != (uint32_t)v2) {
                a1->f0x9c_32 = v2;
                v6 = a1->f0x90_64;
                if (v6 != 0 || v2 >= 1) {
                    a1->f0x90_64 = sub_140324c10(v6, (uint32_t)(v2 * 288), 8) /* likely */;
                }
            }
        } else {
            if (v3 >= 1) {
                v7 = 0;
                v8 = (uint32_t)v3;
                do {
                    sub_1409c8230(a1->f0x90_64 + v7);
                    v7 = v7 + 288;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            a1->f0x98_32 = 0;
        }
        local_348 = 0;
        *(uint64_u *)local_340 = 0;
        *(ptr_u *)local_310 = (void *)a2 + 112;
        *(uint32_u *)&local_310[8] = 0;
        *(uint32_u *)&local_310[12] = 1;
        *(ptr_u *)&local_310[16] = (void *)a2 + 128;
        *(uint32_u *)&local_310[24] = 0xffffffff;
        *(uint32_u *)&local_310[28] = 0;
        *(uint32_u *)&local_310[32] = 0;
        if (a2->f0x98_32 == 0) {
            v9 = 0;
        } else {
            sub_1402d86e0(&local_310[8]);
            v9 = *(uint32_u *)&local_310[28];
        }
        v10 = *(uint64_u *)local_298;
        for (;;) {
            if (v9 < 0) break;
            if (v9 >= *(int32_u *)(*(uint64_u *)&local_310[16] + 24)) break;
            v11 = (int64_t)v9 * 360 + *(uint64_u *)*(uint64_u *)local_310;
            v12 = (void *)(v11 + 192);
            *(uint64_u *)local_2c8 = *(uint64_u *)v12;
            v13 = (void *)(v11 + 200);
            *(uint128_u *)&local_2c8[8] = *(uint128_u *)v13;
            v14 = (void *)(v11 + 216);
            *(uint128_u *)&local_2c8[24] = *(uint128_u *)v14;
            v15 = (void *)(v11 + 232);
            *(uint64_u *)&local_2c8[40] = *(uint64_u *)v15;
            v16 = (void *)(v11 + 240);
            if ((void *)local_298 != v16) {
                v17 = (void *)(v11 + 248);
                v18 = *(uint32_u *)v17;
                *(uint32_u *)&local_298[12] = v18;
                *(uint32_u *)&local_298[8] = v18;
                if (v10 == 0) {
                    if (v18 < 1) {
                        v19 = v18 == 0;
                        v20 = 0;
                        goto L_b25;
                    }
                }
                v20 = sub_140324c10(v10, (uint32_t)(v18 << 1), 8) /* likely */;
                *(uint64_u *)local_298 = v20;
                v19 = v18 == 0;
                v10 = v20;
            L_b25:
                if (!v19) {
                    if (*(uint32_u *)v17 == 0) {
                        v21 = (uint64_t)&g_141a682c0;
                    } else {
                        v21 = *(uint64_u *)v16;
                    }
                    memcpy(v20, v21, (int64_t)v18 << 1) /* likely */;
                }
            }
            v22 = (void *)(v11 + 256);
            *(uint8_t *)local_288 = *(uint8_t *)v22;
            v23 = (void *)(v11 + 257);
            *(uint8_t *)&local_288[1] = *(uint8_t *)v23;
            v24 = (struct s_140ed67e0_33 *)sub_140e33540(local_260 + 112, v12);
            v25 = (void *)(local_258 + 112);
            v26 = (struct s_140ed67e0_34 *)sub_140e33540(v25, v12);
            if (v26 == NULL) {
                if ((uint32_t)sub_140e2b9f0(local_268, v12) != 0) {
                    v26 = (struct s_140ed67e0_34 *)sub_140e33540(v25, sub_140e34dc0(local_268, local_a8, v12));
                    local_70 = 0;
                    v27 = local_78;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_78 = 0;
                    }
                }
            } else {
                local_150 = 0;
                local_140 = 0;
                local_130 = 0;
                local_120 = 0;
                local_110 = 0;
                memset(local_1c8, 0, 280) /* likely */;
                sub_140f7c660(local_328, v26, 2);
                sub_140d16f70(local_1c8, v26);
                local_b0 = 2;
                v28 = a1->f0x98_32;
                v29 = v28 + 1;
                a1->f0x98_32 = v29;
                v30 = a1->f0x9c_32;
                if (v29 > v30) {
                    v31 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 288);
                    a1->f0x9c_32 = v31;
                    v32 = a1->f0x90_64;
                    if (v32 != 0 || (int32_t)v31 >= 1) {
                        a1->f0x90_64 = sub_140324c10(v32, (uint32_t)(v31 * 9) << 5, 8) /* likely */;
                    }
                }
                v33 = (void *)((int64_t)v28 * 288 + a1->f0x90_64);
                *(ptr_u *)local_330 = v33;
                memset(v33, 0, 280) /* likely */;
                sub_140d16f70(v33, local_1c8);
                *(uint8_t *)(v33 + 280) = local_b0;
                v34 = a1->f0x78_32;
                v35 = v34 + 1;
                a1->f0x78_32 = v35;
                v36 = a1->f0x7c_32;
                if (v35 > v36) {
                    v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 88);
                    a1->f0x7c_32 = v37;
                    v38 = a1->f0x70_64;
                    if (v38 != 0 || v37 >= 1) {
                        a1->f0x70_64 = sub_140324c10(v38, (uint32_t)(v37 * 88), 8) /* likely */;
                    }
                }
                sub_140ea0850((int64_t)v34 * 88 + a1->f0x70_64, local_2c8);
                sub_1409c8230(local_1c8);
                v10 = *(uint64_u *)local_298;
            }
            v39 = v24 == NULL;
            if (!v39) {
                local_150 = 0;
                local_140 = 0;
                local_130 = 0;
                local_120 = 0;
                local_110 = 0;
                memset(local_1c8, 0, 280) /* likely */;
                sub_140f7c660(local_328, v24, 0);
                sub_140d16f70(local_1c8, v24);
                local_b0 = 0;
                v40 = a1->f0x98_32;
                v41 = v40 + 1;
                a1->f0x98_32 = v41;
                v42 = a1->f0x9c_32;
                if (v41 > v42) {
                    v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 288);
                    a1->f0x9c_32 = v43;
                    v44 = a1->f0x90_64;
                    if (v44 != 0 || (int32_t)v43 >= 1) {
                        a1->f0x90_64 = sub_140324c10(v44, (uint32_t)(v43 * 9) << 5, 8) /* likely */;
                    }
                }
                v45 = (void *)((int64_t)v40 * 288 + a1->f0x90_64);
                *(ptr_u *)local_330 = v45;
                memset(v45, 0, 280) /* likely */;
                sub_140d16f70(v45, local_1c8);
                *(uint8_t *)(v45 + 280) = local_b0;
                v46 = a1->f0x68_32;
                v47 = v46 + 1;
                a1->f0x68_32 = v47;
                v48 = a1->f0x6c_32;
                if (v47 > v48) {
                    v49 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 88);
                    a1->f0x6c_32 = v49;
                    v50 = a1->f0x60_64;
                    if (v50 != 0 || v49 >= 1) {
                        a1->f0x60_64 = sub_140324c10(v50, (uint32_t)(v49 * 88), 8) /* likely */;
                    }
                }
                sub_140ea0850((int64_t)v46 * 88 + a1->f0x60_64, local_2c8);
                sub_1409c8230(local_1c8);
                v10 = *(uint64_u *)local_298;
            }
            *(ptr_u *)local_330 = &local_238;
            *(uint128_u *)local_210 = 0;
            *(uint128_u *)local_200 = 0;
            local_238 = *(uint64_u *)v12;
            local_230 = *(uint128_u *)v13;
            local_220 = *(uint128_u *)v14;
            *(uint64_u *)local_210 = *(uint64_u *)v15;
            sub_1402d3fe0(&local_210[8], v16);
            *(uint8_t *)&local_200[8] = *(uint8_t *)v22;
            *(uint8_t *)&local_200[9] = *(uint8_t *)v23;
            v51 = (struct s_140ed67e0_35 *)sub_140f055b0(local_328, &local_238);
            if (v51 == NULL) goto continue_b104;
            v52 = v24 != NULL;
            *(uint32_u *)local_330 = v52;
            if (v26 != NULL) {
                local_338 = 1;
            } else if (v39) {
                local_338 = 0;
            } else if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
                local_338 = 1;
            } else {
                local_338 = 0;
            }
            if (v39 || v26 == NULL) {
                v53 = v52;
            } else {
                v54 = v24->f0x10c_32;
                if ((v54 & 4) == 0) {
                    v55 = (uint32_t)v54 & 1;
                } else {
                    v55 = 2;
                }
                v56 = v26->f0x10c_32;
                if ((v56 & 4) == 0) {
                    if ((v56 & 1) == 0) goto L_140ed6f19;
                    v57 = 1;
                } else {
                    v57 = 2;
                }
                if (v55 >= v57) {
                L_140ed6f19:
                    v58 = *(uint32_u *)local_340;
                    v59 = v58 + 1;
                    *(uint32_u *)local_340 = v59;
                    v60 = *(uint32_u *)&local_340[4];
                    if (v59 > v60) {
                        v61 = (uint32_t)sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 72);
                        *(uint32_u *)&local_340[4] = v61;
                        v62 = local_348;
                        if (v62 != 0 || v61 >= 1) {
                            local_348 = sub_140324c10(v62, (uint32_t)(v61 * 72), 8) /* likely */;
                        }
                    }
                    v63 = local_348 + (int64_t)v58 * 72;
                    local_1f0 = v63;
                    *(uint128_u *)v63 = 0;
                    *(uint128_u *)(v63 + 16) = 0;
                    *(uint128_u *)(v63 + 32) = 0;
                    v64 = (void *)(v63 + 48);
                    *(uint128_u *)v64 = 0;
                    v65 = (void *)(v63 + 64);
                    *(uint64_u *)v65 = 0;
                    *(uint64_u *)v63 = v26->f0x78_64;
                    *(uint128_u *)(v63 + 8) = *(uint128_u *)((void *)v26 + 128);
                    *(uint128_u *)(v63 + 24) = *(uint128_u *)((void *)v26 + 144);
                    *(uint64_u *)(v63 + 40) = v26->f0xa0_64;
                    sub_1402d3fe0(v64, (void *)v26 + 168);
                    *(uint8_t *)v65 = v26->f0xb8_8;
                    *(uint8_t *)(v63 + 65) = v26->f0xb9_8;
                }
                v66 = v26->f0xd8_32;
                local_320 = 0;
                *(uint32_u *)local_318 = v66;
                *(uint32_u *)&local_318[4] = v66;
                v67 = v66 < 1;
                if (v67) {
                    v68 = 0;
                    v69 = 0;
                } else {
                    v68 = sub_140324c10(0, (uint32_t)(v66 << 1), 8) /* likely */;
                    local_320 = v68;
                    v69 = v68;
                }
                if (v66 != 0) {
                    memcpy(v68, v26->f0xd0_64, (int64_t)v66 << 1) /* likely */;
                }
                if (v51->f0xce_8 != 11) {
                    v51->f0xce_8 = 11;
                    v70 = (struct s_140ed67e0_36 *)sub_1403a6150(local_1e8, u"SecondaryPlatform", 1);
                    sub_1403b19b0(v51, sub_14081cdb0(v51->f0x50_64, v70->f0x0_64), 0xffffffff);
                }
                v71 = v66 != 0;
                if (v51->f0x128_32 == 0) {
                    v72 = (uint64_t)&g_141a682c0;
                } else {
                    v72 = v51->f0x120_64;
                }
                if ((uint32_t)_wcsicmp(v72, v71 ? v68 : (uint64_t)&g_141a682c0) /* likely */ != 0) {
                    if ((void *)&v51->f0x120_64 != &local_320) {
                        v51->f0x12c_32 = v66;
                        v51->f0x128_32 = v66;
                        v73 = v51->f0x120_64;
                        if (v73 != 0 || !v67) {
                            v74 = sub_140324c10(v73, (uint32_t)(v66 << 1), 8) /* likely */;
                            v51->f0x120_64 = v74;
                        } else {
                            v74 = 0;
                        }
                        v75 = v51->f0x128_32;
                        if (v75 != 0) {
                            memcpy(v74, v71 ? v69 : (uint64_t)&g_141a682c0, (int64_t)v75 << 1) /* likely */;
                        }
                    }
                    v76 = (struct s_140ed67e0_37 *)sub_1403a6150(local_1e0, u"SecondaryPlayerName", 1);
                    sub_1403b19b0(v51, sub_14081cdb0(v51->f0x50_64, v76->f0x0_64), 0xffffffff);
                }
                *(uint64_u *)local_318 = 0;
                if (v69 != 0) {
                    sub_140324820(v69) /* likely */;
                    local_320 = 0;
                }
                v53 = *(uint32_u *)local_330;
                a1 = (struct s_140ed67e0_0 *)local_250;
            }
            v77 = v51->f0xe0_32;
            if (((v77 >> 1) & 1) != (uint32_t)v53) {
                v51->f0xe0_32 = (v77 & 0xfffffffd) | (uint32_t)(v53 << 1);
                v78 = (struct s_140ed67e0_38 *)sub_1403a6150(local_1d8, u"bPlatformFriend", 1);
                sub_1403b19b0(v51, sub_14081cdb0(v51->f0x50_64, v78->f0x0_64), 0xffffffff);
            }
            v79 = v51->f0xe0_32;
            v80 = local_338;
            if (((v79 >> 3) & 1) != v80) {
                v51->f0xe0_32 = (v79 & 0xfffffff7) | (v80 << 3);
                v81 = (struct s_140ed67e0_39 *)sub_1403a6150(&local_240, u"bEpicFriend", 1);
                sub_1403b19b0(v51, sub_14081cdb0(v51->f0x50_64, v81->f0x0_64), 0xffffffff);
            }
            if ((v51->f0xe0_8 & 0xa) == 0) goto continue_b104;
            v82 = a1->f0x88_32;
            v83 = v82 + 1;
            a1->f0x88_32 = v83;
            v84 = a1->f0x8c_32;
            if (v83 > v84) {
                v85 = (uint32_t)sub_1402d7bd0((uint32_t)v83, (uint32_t)v84, 88);
                a1->f0x8c_32 = v85;
                v86 = a1->f0x80_64;
                if (v86 != 0 || v85 >= 1) {
                    a1->f0x80_64 = sub_140324c10(v86, (uint32_t)(v85 * 88), 8) /* likely */;
                }
            }
            sub_140ea0850((int64_t)v82 * 88 + a1->f0x80_64, local_2c8);
            v10 = *(uint64_u *)local_298;
        continue_b104:
            *(uint32_u *)&local_310[24] = *(uint32_u *)&local_310[24] & ~*(uint32_u *)&local_310[12];
            sub_1402d86e0(&local_310[8]);
            v9 = *(uint32_u *)&local_310[28];
        }
        v87 = *(uint32_u *)local_340;
        if (v87 < 1) {
            v88 = v87;
        } else {
            v89 = (struct s_140f367e0_0 *)local_248;
            v90 = (struct s_140ed67e0_40 *)(local_348 + 8);
            v91 = (uint32_t)v87;
            do {
                local_240 = (uint64_t)local_310;
                *(uint128_u *)local_310 = 0;
                *(uint128_u *)&local_310[16] = 0;
                *(uint128_u *)&local_310[32] = 0;
                local_2e0 = 0;
                *(uint64_u *)local_2d0 = 0;
                v92 = (void *)v90 - 8;
                *(uint64_u *)local_310 = *(uint64_u *)v92;
                *(uint128_u *)&local_310[8] = *(uint128_u *)v90;
                v93 = (void *)v90 + 16;
                *(uint128_u *)&local_310[24] = *(uint128_u *)v93;
                *(uint64_u *)&local_310[40] = v90->f0x20_64;
                sub_1402d3fe0(&local_2e0, (void *)v90 + 40);
                *(uint8_t *)local_2d0 = v90->f0x38_8;
                *(uint8_t *)&local_2d0[1] = v90->f0x39_8;
                if (sub_140f055b0(local_328, local_310) == 0) goto continue_b118;
                *(uint64_u *)local_2c8 = *(uint64_u *)v92;
                *(uint128_u *)&local_2c8[8] = *(uint128_u *)v90;
                *(uint128_u *)&local_2c8[24] = *(uint128_u *)v93;
                *(uint64_u *)&local_2c8[40] = v90->f0x20_64;
                if ((void *)local_298 != &v90->f0x28_64) {
                    v94 = v90->f0x30_32;
                    *(uint32_u *)&local_298[12] = v94;
                    *(uint32_u *)&local_298[8] = v94;
                    if (v10 == 0) {
                        if (v94 < 1) {
                            v95 = v94 == 0;
                            v96 = 0;
                            goto L_b112;
                        }
                    }
                    v96 = sub_140324c10(v10, (uint32_t)(v94 << 1), 8) /* likely */;
                    *(uint64_u *)local_298 = v96;
                    v95 = v94 == 0;
                L_b112:
                    if (!v95) {
                        if (v90->f0x30_32 == 0) {
                            v97 = (uint64_t)&g_141a682c0;
                        } else {
                            v97 = v90->f0x28_64;
                        }
                        memcpy(v96, v97, (int64_t)v94 << 1) /* likely */;
                    }
                }
                *(uint8_t *)local_288 = v90->f0x38_8;
                *(uint8_t *)&local_288[1] = v90->f0x39_8;
                sub_140f367e0(v89, local_2c8);
                v10 = *(uint64_u *)local_298;
            continue_b118:
                v90 = (void *)v90 + 72;
                v91 = v91 - 1;
            } while (v91 != 0);
            v88 = *(uint32_u *)local_340;
        }
        v98 = (void *)local_348;
        if (v88 >= 1) {
            v99 = v98 + 48;
            v100 = v88;
            do {
                *(uint64_u *)(v99 + 8) = 0;
                v101 = *(uint64_u *)v99;
                if (v101 != 0) {
                    sub_140324820(v101) /* likely */;
                    *(uint64_u *)v99 = 0;
                }
                v99 = v99 + 72;
                v100 = v100 - 1;
            } while (v100 != 0);
        }
        if (v98 != NULL) {
            sub_140324820(v98) /* likely */;
        }
        v102 = *(uint64_u *)&local_288[8];
        if (v102 != 0) {
            sub_140324820(v102) /* likely */;
        }
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    return;
}
