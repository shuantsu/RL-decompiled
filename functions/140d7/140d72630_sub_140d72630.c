/* sub_140d72630 @ 0x140d72630
 * 791 bytes, 20 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d72658 sub_140d80520
 *   0x140d72669 sub_1403ada40
 *   0x140d7269a sub_1403b9410
 *   0x140d726ba sub_140396550
 *   0x140d726fd sub_1403a9c70
 *   0x140d72710 (indirect)
 *   0x140d72736 sub_1403a9c70
 *   0x140d72749 (indirect)
 *   0x140d727d9 sub_140d80410
 *   0x140d727ea sub_1403ada40
 *   0x140d7281b sub_1403b9410
 *   0x140d7287e sub_1403a9c70
 *   0x140d72891 (indirect)
 *   0x140d728ad sub_140d7fef0
 *   0x140d728bb sub_1403ada40
 *   0x140d728ef sub_1403b9410
 *   0x140d7292b (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e244d0 u"Failed to create the player interface"
 *   0x141e24520 u"Failed to create the persitent auth interface"
 *   0x141e24580 u"Failed to create the anti-cheat interface"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fc6a8 g_1424fc6a8 read 8
 *   0x1424fc6b0 g_1424fc6b0 read 8
 *   0x1424fc6b8 g_1424fc6b8 read 8
 *   0x14250fda8 g_14250fda8 read 8
 * interface:
 *   signature: i32@rax sub_140d72630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d72630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[992];
    uint64_t f0x3e8_64; /* struct s_140d72630_32 * */
    uint8_t _pad_0x3f0[24];
    uint64_t f0x408_64; /* struct s_140d72630_33 * */
    uint8_t _pad_0x410[24];
    uint64_t f0x428_64; /* struct s_140d72630_34 * */
    uint8_t _pad_0x430[16];
    uint64_t f0x440_64;
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint64_t f0x460_64;
    uint8_t _pad_0x468[8];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[8];
    uint64_t f0x480_64;
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72630_0) == 1168, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140d72630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_140d72630_0 * */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[320];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72630_32) == 504, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d72630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72630_33) == 208, "");

struct s_140d72630_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72630_34) == 112, "");

// 0x140d72630 sub_140d72630 (791 bytes)
// likely: the result (heuristic)
int32_t sub_140d72630(struct s_140d72630_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_140d72630_0 *v2, *v12, *v19;
    struct s_140d72630_32 *v3, *v14;
    uint64_t v4, v5, v7, v8, v10, v15, v16, v17;
    void *v6, *v9;
    struct s_1403b9410_0 *v11;
    struct s_140d72630_33 *v13;
    struct s_1403b9410_0 *v18;
    struct s_140d72630_34 *v20, *v21;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x3e8_64 == 0) {
        shadow_0 = 0;
        v1 = (struct s_1403b9410_0 *)sub_140d80520();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v2 = a1;
        } else {
            v2 = (struct s_140d72630_0 *)sub_1403ada40();
        }
        v3 = (struct s_140d72630_32 *)sub_1403b9410(v1, v2, shadow_0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x3e8_64 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = (uint64_t)u"Failed to create the player interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        v3->f0x98_64 = (uint64_t)a1;
        v5 = *(uint64_u *)&g_1424fc6b0;
        local_28 = a1->f0x3e8_64;
        v6 = (void *)a1->f0x0_64;
        local_20 = 0;
        v7 = *(uint64_u *)(v6 + 536);
        ((fn_t)v7)(a1, sub_1403a9c70(a1, v5, 0), &local_28, 0) /* likely */;
        v8 = *(uint64_u *)&g_1424fc6b8;
        local_28 = a1->f0x3e8_64;
        v9 = (void *)a1->f0x0_64;
        local_20 = 0;
        v10 = *(uint64_u *)(v9 + 536);
        ((fn_t)v10)(a1, sub_1403a9c70(a1, v8, 0), &local_28, 0) /* likely */;
        *(uint64_u *)(a1->f0x3e8_64 + 96) = a1->f0x440_64;
        *(uint64_u *)(a1->f0x3e8_64 + 112) = a1->f0x450_64;
        *(uint64_u *)(a1->f0x3e8_64 + 104) = a1->f0x448_64;
        *(uint64_u *)(a1->f0x3e8_64 + 120) = a1->f0x458_64;
        *(uint64_u *)(a1->f0x3e8_64 + 128) = a1->f0x460_64;
        *(uint64_u *)(a1->f0x3e8_64 + 136) = a1->f0x470_64;
        *(uint64_u *)(a1->f0x3e8_64 + 496) = a1->f0x480_64;
        *(uint64_u *)(a1->f0x3e8_64 + 144) = a1->f0x488_64;
    }
    if (a1->f0x408_64 == 0) {
        shadow_0 = 0;
        v11 = (struct s_1403b9410_0 *)sub_140d80410();
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v12 = a1;
        } else {
            v12 = (struct s_140d72630_0 *)sub_1403ada40();
        }
        v13 = (struct s_140d72630_33 *)sub_1403b9410(v11, v12, shadow_0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x408_64 = (uint64_t)v13;
        if (v13 == NULL) {
            v4 = (uint64_t)u"Failed to create the persitent auth interface";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        v13->f0xc8_64 = a1->f0x3e8_64;
        v14 = (struct s_140d72630_32 *)a1->f0x3e8_64;
        v15 = a1->f0x408_64;
        local_20 = 0;
        v14->f0xa8_64 = v15;
        v16 = *(uint64_u *)&g_1424fc6a8;
        local_28 = a1->f0x408_64;
        v17 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v17)(a1, sub_1403a9c70(a1, v16, 0), &local_28, 0) /* likely */;
    }
    if (a1->f0x428_64 != 0) {
        return 1;
    }
    shadow_0 = 0;
    v18 = (struct s_1403b9410_0 *)sub_140d7fef0();
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v19 = a1;
    } else {
        v19 = (struct s_140d72630_0 *)sub_1403ada40();
    }
    v20 = (struct s_140d72630_34 *)sub_1403b9410(v18, v19, shadow_0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x428_64 = (uint64_t)v20;
    if (v20 == NULL) {
        v4 = (uint64_t)u"Failed to create the anti-cheat interface";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
    v20->f0x60_64 = *(uint64_u *)&g_14250fda8;
    *(uint64_u *)(a1->f0x428_64 + 104) = a1->f0x3e8_64;
    v21 = (struct s_140d72630_34 *)a1->f0x428_64;
    VCALL(v21, 78)(v21) /* likely */;
    return 1;
}
