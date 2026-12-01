/* sub_141701a30 @ 0x141701a30
 * 1477 bytes, 66 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141701aa7 (indirect)
 *   0x141701add (indirect)
 *   0x141701ae5 (indirect)
 *   0x141701b87 (indirect)
 *   0x141701b8e (indirect)
 *   0x141701b9c (indirect)
 *   0x141701baa (indirect)
 *   0x141701bfe sub_141212290
 *   0x141701c29 sub_141212290
 *   0x141701c51 sub_141212290
 *   0x141701c6e (indirect)
 *   0x141701c8a sub_1416e9160
 *   0x141701c9a (indirect)
 *   0x141701ca1 (indirect)
 *   0x141701cba (indirect)
 *   0x141701ccb (indirect)
 *   0x141701cea sub_1417023e0
 *   0x141701cfe sub_141702260
 *   0x141701d1c (indirect)
 *   0x141701d38 (indirect)
 *   0x141701d4a (indirect)
 *   0x141701d54 (indirect)
 *   0x141701da0 (indirect)
 *   0x141701daa sub_141702590
 *   0x141701db2 (indirect)
 *   0x141701dea sub_141212290
 *   0x141701e0c sub_141212290
 *   0x141701e46 sub_141212290
 *   0x141701e52 sub_141705b00
 *   0x141701e6a (indirect)
 *   0x141701e70 sub_141702590
 *   0x141701e78 (indirect)
 *   0x141701e90 (indirect)
 *   0x141701ef2 (indirect)
 *   0x141701efa (indirect)
 *   0x141701f22 (indirect)
 *   0x141701f28 sub_141702590
 *   0x141701f30 (indirect)
 *   0x141701f3a (indirect)
 *   0x141701f68 (indirect)
 *   0x141701f7a (indirect)
 *   0x141701f80 sub_141702590
 *   0x141701f89 (indirect)
 *   0x141701fa4 memcpy (import)
 *   0x141701fbf (indirect)
 *   0x141701fde __security_check_cookie
 * structure: 36 ifs, 0 switches, 5 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420670e0 u"WDigest"
 *   0x142067100 "digest_sspi: MakeSignature failed, error 0x%08lx\n"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141701a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141701a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_32) == 40, "");

struct s_141701a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_33) == 144, "");

struct s_141701a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_34) == 12, "");

struct s_141701a30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_35) == 136, "");

struct s_141701a30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_36) == 80, "");

struct s_141701a30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_37) == 120, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_141701a30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_38) == 80, "");

struct s_141701a30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_39) == 32, "");

struct s_141701a30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_40) == 40, "");

struct s_141701a30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_41) == 56, "");

struct s_141701a30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_42) == 40, "");

struct s_141701a30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_43) == 72, "");

struct s_141701a30_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a30_44) == 40, "");

// 0x141701a30 sub_141701a30 (1477 bytes)
// likely: the result (heuristic)
int32_t sub_141701a30(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141701a30_32 *v1;
    struct s_141701a30_33 *v2;
    struct s_141701a30_34 *v3;
    struct s_141701a30_35 *v4;
    uint64_t v5, v6, v7, v9, v10, v19, v20, v21, v22, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v44;
    bool v8, v11, v15;
    void *v12, *v16, *v23, *v45;
    uint8_t v13, v14, v17, v18;
    uint32_t v29, v43;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (struct s_141701a30_32 *)a6;
    local_138 = a5;
    local_f8 = a7;
    local_f0 = a8;
    v2 = *(ptr_u *)&g_142536af0;
    local_148 = a1;
    local_108 = (uint64_t)a3;
    if ((uint32_t)((fn_t)v2->f0x88_64)(u"WDigest", &local_110) /* likely */ == 0) {
        v3 = (struct s_141701a30_34 *)local_110;
        v4 = *(ptr_u *)&g_142536af0;
        v5 = v3->f0x8_32;
        local_140 = v5;
        ((fn_t)v4->f0x80_64)(v3) /* likely */;
        v6 = ((fn_t)*(uint64_u *)&g_1423a8750)(v5) /* likely */;
        if (v6 == 0) {
            return 27;
        }
        v7 = v1->f0x18_64;
        v8 = a2 == NULL;
        if (v8) {
            if (v7 != 0) {
                v9 = __clobbered_rdx;
                goto L_b21;
            }
        } else if (v7 == 0) {
            v9 = __clobbered_rdx;
            goto L_b21;
        }
        v10 = v1->f0x20_64;
        v11 = a3 == NULL;
        if (v11) {
            if (v10 != 0) {
                v9 = __clobbered_rdx;
                goto L_b21;
            }
        } else if (v10 == 0) {
            v9 = __clobbered_rdx;
            goto L_b21;
        }
        if (!v8 && v7 != 0) {
            v7 = v7 - (uint64_t)a2;
            v12 = a2;
            do {
                v13 = *(uint8_t *)v12;
                v14 = *(uint8_t *)(v12 + v7);
                v15 = v13 != v14;
                if (v15) break;
                v12 = v12 + 1;
            } while (v14 != 0);
            if (v15) {
                v9 = v13 - (uint32_t)v14;
                goto L_b21;
            }
        }
        if (!v11 && v10 != 0) {
            v16 = a3;
            do {
                v17 = *(uint8_t *)v16;
                v18 = *(uint8_t *)(v16 + (v10 - (uint64_t)a3));
                if (v17 != v18) break;
                v16 = v16 + 1;
            } while (v18 != 0);
            if (v17 == v18) goto L_b24;
            v9 = v17 - (uint32_t)v18;
        L_b21:
            v19 = v1->f0x10_64;
            if (v19 != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(v19, v9, v7) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x10_64) /* likely */;
                v1->f0x10_64 = 0;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x18_64) /* likely */;
            v20 = v1->f0x20_64;
            v1->f0x18_64 = 0;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v20) /* likely */;
            v1->f0x20_64 = 0;
        }
    L_b24:
        if (v1->f0x10_64 == 0) {
            v21 = 0;
        } else {
            local_158 = 0;
            local_150 = (uint64_t)&local_a8;
            local_154 = 5;
            local_a4 = 2;
            local_a0 = 0;
            local_a8 = 0;
            local_94 = 3;
            local_90 = (uint64_t)a4;
            v22 = 0xffffffffffffffff;
            do {
                v22 = v22 + 1;
            } while (*(uint8_t *)(a4 + v22) != 0);
            local_98 = (uint32_t)sub_141212290(v22);
            v23 = (void *)local_138;
            local_80 = (uint64_t)v23;
            local_84 = 3;
            v24 = 0xffffffffffffffff;
            do {
                v24 = v24 + 1;
            } while (*(uint8_t *)(v23 + v24) != 0);
            v25 = sub_141212290(v24);
            v26 = local_140;
            local_88 = v25;
            local_70 = 0;
            local_78 = 0;
            local_74 = 3;
            local_64 = 9;
            local_60 = v6;
            v27 = sub_141212290(v26);
            v28 = v1->f0x10_64;
            local_68 = v27;
            v29 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 112))(v28, 0, &local_158, 0) /* likely */;
            if (v29 != 0) {
                sub_1416e9160(local_148, "digest_sspi: MakeSignature failed, error 0x%08lx\n", v29) /* likely */;
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(v1->f0x10_64) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x10_64) /* likely */;
                v1->f0x10_64 = 0;
                v21 = 0;
            } else {
                v21 = local_68;
            }
        }
        if (v1->f0x10_64 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x18_64) /* likely */;
            v30 = v1->f0x20_64;
            v1->f0x18_64 = 0;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v30) /* likely */;
            v1->f0x20_64 = 0;
            if (v8 || *(uint8_t *)a2 == 0) {
                v31 = 0;
            } else {
                if ((uint32_t)sub_1417023e0(a2, a3, local_e8) != 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                    return 27;
                }
                if ((uint32_t)sub_141702260(v1->f0x0_64, local_e8) != 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                    return 27;
                }
                v31 = (uint64_t)local_e8;
            }
            if (!v8) {
                v32 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
                v1->f0x18_64 = v32;
                if (v32 == 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                    return 27;
                }
            }
            v33 = local_108;
            if (v33 != 0) {
                v34 = ((fn_t)*(uint64_u *)&g_1423a8768)(v33) /* likely */;
                v1->f0x20_64 = v34;
                if (v34 == 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x18_64) /* likely */;
                    v1->f0x18_64 = 0;
                    return 27;
                }
            }
            if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 24))(0, u"WDigest", 2, 0, v31, 0, 0, local_b8, local_100) /* likely */ != 0) {
                sub_141702590(v31);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                return 67;
            }
            v35 = v1->f0x8_64;
            local_150 = (uint64_t)&local_a8;
            local_a0 = v1->f0x0_64;
            local_158 = 0;
            local_154 = 3;
            local_a4 = 2;
            local_a8 = (uint32_t)sub_141212290(v35);
            local_94 = 3;
            local_90 = (uint64_t)a4;
            v36 = 0xffffffffffffffff;
            do {
                v36 = v36 + 1;
            } while (*(uint8_t *)(a4 + v36) != 0);
            v37 = sub_141212290(v36);
            v38 = local_140;
            local_98 = v37;
            local_128 = (uint64_t)&local_120;
            local_84 = 3;
            local_80 = 0;
            local_88 = 0;
            local_130 = 0;
            local_12c = 1;
            local_11c = 2;
            local_118 = v6;
            v39 = sub_141212290(v38);
            v40 = local_138;
            local_120 = v39;
            v41 = sub_141705b00(v40);
            if (v41 == 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(local_b8) /* likely */;
                sub_141702590(v31);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                return 27;
            }
            v42 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
            v1->f0x10_64 = v42;
            if (v42 == 0) {
                return 27;
            }
            v43 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(local_b8, 0, v41, 0x1000000, 0, 0, &local_158, 0, v42, &local_130, &local_148, local_100) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v41) /* likely */;
            if (v43 + 0xfff6fced < 2) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 64))(local_b8, &local_130) /* likely */;
            } else if (v43 != 0 && v43 != 0x90312) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(local_b8) /* likely */;
                sub_141702590(v31);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x10_64) /* likely */;
                v1->f0x10_64 = 0;
                return v43 == 0x80090300 ? (uint32_t)27 : 94;
            }
            v21 = local_120;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(local_b8) /* likely */;
            sub_141702590(v31);
        }
        v44 = ((fn_t)*(uint64_u *)&g_1423a8750)(v21 + 1) /* likely */;
        if (v44 != 0) {
            memcpy(v44, v6, v21) /* likely */;
            v45 = (void *)local_f8;
            *(uint8_t *)(v44 + v21) = 0;
            *(uint64_u *)v45 = v44;
            *(uint64_u *)local_f0 = v21;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
            return 0;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
        return 27;
    }
    return 4;
}
