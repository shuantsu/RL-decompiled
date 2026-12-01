/* sub_140d71fa0 @ 0x140d71fa0
 * 1678 bytes, 49 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d71fea sub_140d80300
 *   0x140d71ffb sub_1403ada40
 *   0x140d7202c sub_1403b9410
 *   0x140d72053 sub_140396550
 *   0x140d720ce sub_1402ef3a0
 *   0x140d720f7 lstrlenW (import)
 *   0x140d7211b sub_14038f5c0
 *   0x140d7212b memset (import)
 *   0x140d7214f WideCharToMultiByte (import)
 *   0x140d7216e sub_14038f780
 *   0x140d7219b sub_1403a9c70
 *   0x140d721ae (indirect)
 *   0x140d721be sub_140324820
 *   0x140d721d7 sub_140d80650
 *   0x140d721e8 sub_1403ada40
 *   0x140d72219 sub_1403b9410
 *   0x140d7227c sub_1403a9c70
 *   0x140d7228e (indirect)
 *   0x140d722a3 sub_140d800e0
 *   0x140d722b4 sub_1403ada40
 *   0x140d722e5 sub_1403b9410
 *   0x140d72339 sub_1403a9c70
 *   0x140d7234b (indirect)
 *   0x140d72360 sub_140d801f0
 *   0x140d72371 sub_1403ada40
 *   0x140d723a2 sub_1403b9410
 *   0x140d723f6 sub_1403a9c70
 *   0x140d72408 (indirect)
 *   0x140d7241d sub_140d80890
 *   0x140d7242e sub_1403ada40
 *   0x140d7245f sub_1403b9410
 *   0x140d724c2 sub_1403a9c70
 *   0x140d724d4 (indirect)
 *   0x140d724e9 sub_140d809c0
 *   0x140d724fa sub_1403ada40
 *   0x140d7252b sub_1403b9410
 *   0x140d725bd sub_140d71ca0
 *   0x140d725e8 sub_1403a9c70
 *   0x140d725fa (indirect)
 *   0x140d72608 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e24670 u"Failed to create the game interface"
 *   0x141e246b8 u"GameName"
 *   0x141e246d0 u"URL"
 *   0x141e246e0 u"Failed to create the stats interface"
 *   0x141e24730 u"Failed to create the auth interface"
 *   0x141e24780 u"Failed to create the friends interface"
 *   0x141e247d0 u"Failed to create the user cloud interface"
 *   0x141e24830 u"Failed to create the voice interface"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424fc5f0 g_1424fc5f0 read 8
 *   0x1424fc630 g_1424fc630 read 8
 *   0x1424fc640 g_1424fc640 read 8
 *   0x1424fc708 g_1424fc708 read 8
 *   0x1424fc760 g_1424fc760 read 8
 *   0x1424fc770 g_1424fc770 read 8
 * interface:
 *   signature: i32@rax sub_140d71fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d71fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[936];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[48];
    uint64_t f0x3e8_64; /* struct s_140d71fa0_32 * */
    uint64_t f0x3f0_64; /* struct s_140d71fa0_33 * */
    uint64_t f0x3f8_64; /* struct s_140d71fa0_34 * */
    uint64_t f0x400_64; /* struct s_140d71fa0_35 * */
    uint8_t _pad_0x408[8];
    uint64_t f0x410_64; /* struct s_140d71fa0_36 * */
    uint64_t f0x418_64; /* struct s_140d71fa0_37 * */
    uint64_t f0x420_64; /* struct s_140d71fa0_38 * */
    uint8_t _pad_0x428[64];
    uint64_t f0x468_64;
    uint64_t f0x470_64;
    uint64_t f0x478_64;
    uint8_t _pad_0x480[24];
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_0) == 1208, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d71fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_32) == 184, "");

struct s_140d71fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d71fa0_0 * */
    uint8_t _pad_0x68[832];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_33) == 960, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140d71fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_34) == 112, "");

struct s_140d71fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_35) == 1080, "");

struct s_140d71fa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_36) == 144, "");

struct s_140d71fa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_37) == 120, "");

struct s_140d71fa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71fa0_38) == 136, "");

// 0x140d71fa0 sub_140d71fa0 (1678 bytes)
// likely: the result (heuristic)
int32_t sub_140d71fa0(struct s_140d71fa0_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_140d71fa0_0 *v2, *v12, *v16, *v20, *v24, *v28;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v14, v18, v22, v26, v30;
    uint32_t v7;
    struct s_1403b9410_0 *v11;
    struct s_140d71fa0_34 *v13;
    struct s_1403b9410_0 *v15;
    struct s_140d71fa0_35 *v17;
    struct s_1403b9410_0 *v19;
    struct s_140d71fa0_36 *v21;
    struct s_1403b9410_0 *v23;
    struct s_140d71fa0_37 *v25;
    struct s_1403b9410_0 *v27;
    struct s_140d71fa0_38 *v29;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    if (a1->f0x3f0_64 == 0) {
        local_e8 = 0;
        v1 = (struct s_1403b9410_0 *)sub_140d80300();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v2 = a1;
        } else {
            v2 = (struct s_140d71fa0_0 *)sub_1403ada40();
        }
        v3 = sub_1403b9410(v1, v2, local_e8, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x3f0_64 = v3;
        if (v3 == 0) {
            v4 = (uint64_t)u"Failed to create the game interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        a1->f0x3b0_64 = v3;
        *(uint64_u *)(a1->f0x3e8_64 + 160) = v3;
        *(ptr_u *)(a1->f0x3f0_64 + 96) = a1;
        *(uint64_u *)(a1->f0x3f0_64 + 952) = a1->f0x3e8_64;
        *(uint64_u *)(a1->f0x3f0_64 + 936) = a1->f0x468_64;
        sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_d8, u"URL", u"GameName", &g_1423b9700);
        local_c8 = 0;
        if (*(uint32_u *)local_d0 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = local_d8;
            if (v5 == 0) goto L_b15;
        }
        v6 = lstrlenW(v5) /* likely */;
        v7 = (v6 << 1) + 2;
        if (v7 < 129) {
            v8 = (uint64_t)local_c4;
        } else {
            v8 = sub_14038f5c0(v7) /* likely */;
        }
        memset(v8, 0, v7) /* likely */;
        WideCharToMultiByte(local_c8, 0, v5, (uint32_t)v6, v8, v7, 0, 0) /* likely */;
        local_40 = v8;
        if (v8 != 0) {
            *(uint8_t *)v8 = 0;
            if (local_40 != (uint64_t)local_c4) {
                sub_14038f780();
            }
        }
    L_b15:
        local_e0 = 0;
        local_e8 = a1->f0x3f0_64;
        v9 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v9)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc640, 0), &local_e8, 0) /* likely */;
        *(uint64_u *)local_d0 = 0;
        v10 = local_d8;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    if (a1->f0x3f8_64 == 0) {
        local_e8 = 0;
        v11 = (struct s_1403b9410_0 *)sub_140d80650();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v12 = a1;
        } else {
            v12 = (struct s_140d71fa0_0 *)sub_1403ada40();
        }
        v13 = (struct s_140d71fa0_34 *)sub_1403b9410(v11, v12, local_e8, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x3f8_64 = (uint64_t)v13;
        if (v13 == NULL) {
            v4 = (uint64_t)u"Failed to create the stats interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        v13->f0x60_64 = a1->f0x478_64;
        *(uint64_u *)(a1->f0x3f8_64 + 104) = a1->f0x3e8_64;
        *(uint32_u *)local_d0 = 0;
        local_d8 = a1->f0x3f8_64;
        v14 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v14)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc708, 0), &local_d8, 0) /* likely */;
    }
    if (a1->f0x400_64 == 0) {
        local_e8 = 0;
        v15 = (struct s_1403b9410_0 *)sub_140d800e0();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v16 = a1;
        } else {
            v16 = (struct s_140d71fa0_0 *)sub_1403ada40();
        }
        v17 = (struct s_140d71fa0_35 *)sub_1403b9410(v15, v16, local_e8, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x400_64 = (uint64_t)v17;
        if (v17 == NULL) {
            v4 = (uint64_t)u"Failed to create the auth interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        v17->f0x430_64 = a1->f0x3e8_64;
        *(uint32_u *)local_d0 = 0;
        local_d8 = a1->f0x400_64;
        v18 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v18)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc5f0, 0), &local_d8, 0) /* likely */;
    }
    if (a1->f0x410_64 == 0) {
        local_e8 = 0;
        v19 = (struct s_1403b9410_0 *)sub_140d801f0();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v20 = a1;
        } else {
            v20 = (struct s_140d71fa0_0 *)sub_1403ada40();
        }
        v21 = (struct s_140d71fa0_36 *)sub_1403b9410(v19, v20, local_e8, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x410_64 = (uint64_t)v21;
        if (v21 == NULL) {
            v4 = (uint64_t)u"Failed to create the friends interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        v21->f0x88_64 = a1->f0x3e8_64;
        *(uint32_u *)local_d0 = 0;
        local_d8 = a1->f0x410_64;
        v22 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v22)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc630, 0), &local_d8, 0) /* likely */;
    }
    if (a1->f0x418_64 == 0) {
        local_e8 = 0;
        v23 = (struct s_1403b9410_0 *)sub_140d80890();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v24 = a1;
        } else {
            v24 = (struct s_140d71fa0_0 *)sub_1403ada40();
        }
        v25 = (struct s_140d71fa0_37 *)sub_1403b9410(v23, v24, local_e8, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x418_64 = (uint64_t)v25;
        if (v25 == NULL) {
            v4 = (uint64_t)u"Failed to create the user cloud interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        v25->f0x60_64 = a1->f0x470_64;
        *(uint64_u *)(a1->f0x418_64 + 112) = a1->f0x3e8_64;
        *(uint32_u *)local_d0 = 0;
        local_d8 = a1->f0x418_64;
        v26 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v26)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc760, 0), &local_d8, 0) /* likely */;
    }
    if (a1->f0x420_64 != 0) {
        return 1;
    }
    local_e8 = 0;
    v27 = (struct s_1403b9410_0 *)sub_140d809c0();
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v28 = a1;
    } else {
        v28 = (struct s_140d71fa0_0 *)sub_1403ada40();
    }
    v29 = (struct s_140d71fa0_38 *)sub_1403b9410(v27, v28, local_e8, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x420_64 = (uint64_t)v29;
    if (v29 == NULL) {
        v4 = (uint64_t)u"Failed to create the voice interface";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
    v29->f0x60_64 = a1->f0x498_64;
    *(uint64_u *)(a1->f0x420_64 + 104) = a1->f0x4a0_64;
    *(uint64_u *)(a1->f0x420_64 + 112) = a1->f0x4a8_64;
    *(uint64_u *)(a1->f0x420_64 + 120) = a1->f0x4b0_64;
    *(uint64_u *)(a1->f0x420_64 + 128) = a1->f0x3e8_64;
    *(uint64_u *)(a1->f0x3e8_64 + 176) = a1->f0x420_64;
    sub_140d71ca0(a1->f0x420_64);
    *(uint32_u *)local_d0 = 0;
    local_d8 = a1->f0x420_64;
    v30 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v30)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc770, 0), &local_d8, 0) /* likely */;
    return 1;
}
