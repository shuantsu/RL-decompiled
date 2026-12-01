/* sub_140ee4ee0 @ 0x140ee4ee0
 * 1872 bytes, 57 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee4f12 sub_140f526d0
 *   0x140ee4f1c sub_1403378d0
 *   0x140ee4fe7 sub_140e9cc60
 *   0x140ee5028 sub_1403a9c70
 *   0x140ee503b (indirect)
 *   0x140ee5046 sub_140f4dea0
 *   0x140ee504e sub_1403ada40
 *   0x140ee507c sub_1403b9410
 *   0x140ee50b6 sub_140edfce0
 *   0x140ee50c5 sub_140ebb800
 *   0x140ee50e7 sub_140f24d10
 *   0x140ee512e sub_140f0c4d0
 *   0x140ee5174 (indirect)
 *   0x140ee5237 sub_1402d7bd0
 *   0x140ee5259 sub_140324c10
 *   0x140ee52bd sub_140324820
 *   0x140ee52cf sub_14032ba40
 *   0x140ee5341 qsort (import)
 *   0x140ee539d sub_1403a9c70
 *   0x140ee53b0 (indirect)
 *   0x140ee5418 sub_140f4dea0
 *   0x140ee5420 sub_1403ada40
 *   0x140ee544e sub_1403b9410
 *   0x140ee5496 sub_140edfce0
 *   0x140ee54af sub_140f24d10
 *   0x140ee54c3 sub_140ebb800
 *   0x140ee54e4 sub_1402d7bd0
 *   0x140ee550a sub_140324c10
 *   0x140ee5586 sub_140e9cc60
 *   0x140ee559f sub_14032ba40
 *   0x140ee55e5 sub_140324820
 * structure: 32 ifs, 0 switches, 8 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142515720 g_142515720 read 8
 *   0x142516650 g_142516650 read 8
 * interface:
 *   signature: void sub_140ee4ee0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee4ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_1) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee4ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ee4ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_32) == 472, "");

struct s_140ee4ee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_33) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee4ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_34) == 152, "");

struct s_140ebb800_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0c4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee4ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_35) == 44, "");

struct s_140ee4ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_36) == 76, "");

struct s_140ee4ee0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_37) == 12, "");

struct s_140ee4ee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ee4ee0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_38) == 472, "");

struct s_140ee4ee0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_39) == 8, "");

struct s_140ee4ee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_40) == 152, "");

struct s_140ee4ee0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_41) == 48, "");

struct s_140ee4ee0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_42) == 48, "");

struct s_140ee4ee0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee4ee0_43) == 40, "");

// 0x140ee4ee0 sub_140ee4ee0 (1872 bytes)
// likely: that there is no result (heuristic)
void sub_140ee4ee0(uint64_t a1, struct s_140ee4ee0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3, *v5, *v7, *v17, *v20, *v21, *v22, *v24, *v26, *v34, *v35, *v39, *v42, *v53, *v65, *v68;
    uint64_t v2, v8, v9, v11, v13, v18, v19, v25, v30, v36, v37, v38, v43, v44, v46, v60, v62, v63, v64;
    int32_t v4, v28, v32, v33, v40, v41, v57, v58, v59;
    uint32_t v6, v10, v27, v47, v48, v49, v55, v66, v67, v69;
    struct s_140ee4ee0_33 *v12;
    struct s_1403b9410_0 *v14;
    struct s_1403b9410_1 *v15;
    struct s_140ee4ee0_34 *v16;
    struct s_140ee4ee0_35 *v23;
    struct s_140ee4ee0_36 *v29;
    struct s_140ee4ee0_37 *v31;
    struct s_140ee4ee0_39 *v45;
    struct s_1403b9410_0 *v50;
    struct s_1403b9410_1 *v51;
    struct s_140ee4ee0_40 *v52;
    uint128_t v54;
    struct s_140ee4ee0_41 *v56;
    struct s_140ee4ee0_42 *v61;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint64_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        return;
    }
    shadow_3 = a4;
    shadow_2 = a3;
    sub_1403378d0(sub_140f526d0(), 0);
    v1 = (void *)a2->f0x0_64;
    local_128 = (uint64_t)v1;
    v2 = (int64_t)(int32_t)a2->f0x8_32 * 232 + (uint64_t)v1;
    local_40 = v2;
    if ((uint64_t)v1 == v2) {
        return;
    }
    v3 = v1 + 32;
    local_d0 = (uint64_t)v3;
    do {
        local_f0 = 0;
        local_e8 = 0;
        local_120 = 0;
        *(uint64_u *)local_e0 = 0;
        local_138 = 0;
        v4 = *(uint32_u *)(v1 + 40);
        local_f8 = v4;
        v5 = v1 + 32;
        local_130 = (uint64_t)v5;
        if (v4 < 1) {
            local_130 = (uint64_t)v5;
            v6 = 0;
            v7 = NULL;
        } else {
            local_d8 = 0;
            *(uint64_u *)local_108 = 0;
            v8 = 0;
            v9 = local_d8;
            v6 = 0;
            v7 = NULL;
            v10 = 0;
            do {
                v11 = *(uint64_u *)v3 + v8;
                *(uint32_u *)local_a8 = *(uint32_u *)(v11 + 32);
                *(uint128_u *)&local_a8[8] = *(uint128_u *)(v11 + 40);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)(v11 + 56);
                *(ptr_u *)local_118 = local_88;
                *(uint64_u *)local_88 = 0;
                *(uint64_u *)&local_88[8] = 0;
                sub_140e9cc60(local_88, v11 + 64);
                *(uint32_u *)&local_88[16] = *(uint32_u *)(v11 + 80);
                *(uint64_u *)&local_88[24] = *(uint64_u *)(v11 + 88);
                v12 = *(ptr_u *)(*(uint64_u *)&g_142515720 + 464);
                *(uint128_u *)local_118 = 0;
                v13 = *(uint64_u *)(v12->f0x0_64 + 536);
                ((fn_t)v13)(v12, sub_1403a9c70(v12, *(uint64_u *)&g_142516650, 0), local_118, 0) /* likely */;
                *(uint128_u *)&local_a8[8] = *(uint128_u *)local_118;
                v14 = (struct s_1403b9410_0 *)sub_140f4dea0();
                v15 = (struct s_1403b9410_1 *)sub_1403ada40();
                v16 = (struct s_140ee4ee0_34 *)sub_1403b9410(v14, v15, v9, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v16->f0x60_32 = *(uint32_u *)local_a8;
                v17 = (void *)v16 + 104;
                *(uint128_u *)v17 = *(uint128_u *)&local_a8[8];
                v16->f0x88_32 = *(uint32_u *)&local_a8[24];
                v16->f0x8c_32 = *(uint32_u *)&local_88[16];
                v16->f0x90_64 = *(uint64_u *)&local_88[24];
                sub_140edfce0(v16, local_88);
                sub_140ebb800(shadow_2, v16);
                v18 = *(uint64_u *)local_108;
                *(uint128_u *)(v18 + *(uint64_u *)local_130 + 8) = *(uint128_u *)v17;
                v19 = sub_140f24d10(v16, local_48);
                v20 = (void *)local_130;
                *(uint32_u *)(v18 + *(uint64_u *)v20 + 24) = *(uint32_u *)v19;
                if (a6 == 0) goto continue_b36;
                sub_140f0c4d0(shadow_3, &local_c8, *(uint32_u *)(v18 + *(uint64_u *)v20 + 32), a5, v1 + 216);
                v21 = (void *)local_c8;
                v22 = v21 + ((int64_t)*(int32_u *)local_c0 << 3);
                *(ptr_u *)local_118 = v22;
                if (v21 != v22) {
                    v23 = (struct s_140ee4ee0_35 *)local_128;
                    do {
                        v24 = *(ptr_u *)v21;
                        local_f0 = (uint64_t)v24;
                        if (v24 == NULL) goto continue_b31;
                        v25 = VCALL(v24, 78)(v24) /* likely */;
                        if ((int32_t)v6 >= 1) {
                            v26 = v7 + 4;
                            v27 = 0;
                            while ((uint32_t)v25 != *(uint32_u *)v26) {
                                v28 = v27 + 1;
                                if (v28 >= (int32_t)v6) goto L_b15;
                                v26 = v26 + 16;
                                v27 = v28;
                            }
                            if (v27 != -1) goto L_b30;
                        }
                    L_b15:
                        v29 = *(ptr_u *)v20;
                        v30 = (int64_t)(int32_t)v23->f0x28_32 * 96 + (uint64_t)v29;
                        while ((uint64_t)v29 != v30) {
                            if (v29->f0x20_32 != (uint32_t)v25) goto L_b23;
                            v31 = (struct s_140ee4ee0_37 *)a7;
                            v32 = v31->f0x8_32;
                            v33 = v29->f0x48_32;
                            if (v33 > v32) goto L_b23;
                            v34 = (void *)v29->f0x40_64;
                            v35 = v34 + (int64_t)v33 * 24;
                            if (v34 == v35) goto L_b29;
                            v36 = v31->f0x0_64;
                            v37 = v36 + ((int64_t)v32 << 3);
                            if (v36 >= v37) goto L_b23;
                            for (;;) {
                                v38 = *(uint64_u *)v34;
                                v39 = (void *)v36;
                                for (;;) {
                                    if (*(uint64_u *)v39 != v38) goto continue_140ee5209;
                                    if ((uint32_t)(((uint64_t)v39 - v36) >> 3) == -1) goto L_b23;
                                    v34 = v34 + 24;
                                    if (v34 == v35) goto L_b29;
                                    break;
                                continue_140ee5209:
                                    v39 = v39 + 8;
                                    if ((uint64_t)v39 >= v37) goto L_b23;
                                }
                            }
                        L_b23:
                            v29 = (void *)v29 + 96;
                        }
                        v40 = v6 + 1;
                        *(uint32_u *)local_e0 = v40;
                        if (v40 > (int32_t)v10) {
                            v41 = (uint32_t)sub_1402d7bd0((uint32_t)v40, v10, 16);
                            *(uint32_u *)&local_e0[4] = v41;
                            if (v7 != NULL || v41 >= 1) {
                                v7 = (void *)sub_140324c10(v7, (uint32_t)(v41 << 4), 8) /* likely */;
                                local_e8 = (uint64_t)v7;
                                v10 = v41;
                            } else {
                                v10 = v41;
                            }
                        }
                        v42 = v7 + ((int64_t)(int32_t)v6 << 4);
                        *(uint32_u *)v42 = local_138;
                        *(uint32_u *)(v42 + 4) = v25;
                        *(uint64_u *)(v42 + 8) = local_f0;
                        v6 = v40;
                    L_b29:
                        v20 = (void *)local_130;
                    L_b30:
                        v22 = *(ptr_u *)local_118;
                    continue_b31:
                        v21 = v21 + 8;
                    } while (v21 != v22);
                    local_f0 = (uint64_t)v7;
                    local_120 = v6;
                    v21 = (void *)local_c8;
                    v18 = *(uint64_u *)local_108;
                    v9 = local_d8;
                }
                *(uint64_u *)local_c0 = 0;
                if (v21 != NULL) {
                    sub_140324820(v21) /* likely */;
                    local_c8 = 0;
                }
                v1 = (void *)local_128;
            continue_b36:
                sub_14032ba40(local_88);
                local_138 = local_138 + 1;
                v8 = v18 + 96;
                *(uint64_u *)local_108 = v8;
                v43 = local_f8;
                local_f8 = v43 - 1;
                v3 = (void *)local_d0;
            } while (v43 != 1);
        }
        if (a6 != 0) {
            qsort(v7, v6, 16, sub_140f44bd0) /* likely */;
            v44 = ((int64_t)(int32_t)v6 << 4) + (uint64_t)v7;
            if ((uint64_t)v7 != v44) {
                local_b8 = 0;
                do {
                    v45 = *(ptr_u *)(*(uint64_u *)&g_142515720 + 464);
                    *(uint128_u *)local_108 = 0;
                    v46 = *(uint64_u *)(v45->f0x0_64 + 536);
                    ((fn_t)v46)(v45, sub_1403a9c70(v45, *(uint64_u *)&g_142516650, 0), local_108, 0) /* likely */;
                    v47 = *(uint32_u *)((int64_t)*(int32_u *)v7 * 96 + *(uint64_u *)local_130 + 28) & 1;
                    *(uint128_u *)local_a8 = 0;
                    *(uint128_u *)&local_a8[16] = 0;
                    *(uint128_u *)local_88 = 0;
                    *(uint128_u *)&local_88[16] = 0;
                    local_68 = 0;
                    local_58 = 0;
                    *(uint32_u *)local_a8 = 1;
                    v48 = v47 | 4;
                    *(uint32_u *)&local_a8[28] = v48;
                    v49 = *(uint32_u *)(v7 + 4);
                    *(uint32_u *)local_88 = v49;
                    *(uint128_u *)&local_88[8] = *(uint128_u *)local_108;
                    v50 = (struct s_1403b9410_0 *)sub_140f4dea0();
                    v51 = (struct s_1403b9410_1 *)sub_1403ada40();
                    v52 = (struct s_140ee4ee0_40 *)sub_1403b9410(v50, v51, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    v52->f0x60_32 = v49;
                    v53 = (void *)v52 + 104;
                    *(uint128_u *)v53 = *(uint128_u *)local_108;
                    v52->f0x88_32 = *(uint32_u *)&local_88[24];
                    local_138 = 0;
                    v52->f0x8c_32 = 0;
                    local_f8 = 0;
                    v52->f0x90_64 = 0;
                    sub_140edfce0(v52, &local_68);
                    v54 = *(uint128_u *)v53;
                    *(uint128_u *)local_118 = v54;
                    *(uint128_u *)&local_a8[8] = v54;
                    v55 = *(uint32_u *)sub_140f24d10(v52, local_44);
                    *(uint32_u *)&local_a8[24] = v55;
                    sub_140ebb800(shadow_2, v52);
                    v56 = (struct s_140ee4ee0_41 *)local_128;
                    v57 = v56->f0x28_32;
                    v58 = v57 + 1;
                    v56->f0x28_32 = v58;
                    v59 = v56->f0x2c_32;
                    if (v58 <= v59) goto continue_b49;
                    v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 96);
                    v61 = (struct s_140ee4ee0_42 *)local_128;
                    v61->f0x2c_32 = v60;
                    v62 = v61->f0x20_64;
                    if (v62 != 0 || (int32_t)v60 >= 1) {
                        v63 = sub_140324c10(v62, (uint32_t)(v60 * 3) << 5, 8) /* likely */;
                        *(uint64_u *)(local_128 + 32) = v63;
                    }
                continue_b49:
                    v64 = (int64_t)v57 * 96 + *(uint64_u *)local_130;
                    *(uint32_u *)v64 = 1;
                    *(uint128_u *)(v64 + 8) = *(uint128_u *)local_118;
                    *(uint32_u *)(v64 + 24) = v55;
                    v65 = (void *)(v64 + 28);
                    v66 = ((*(uint32_u *)v65 ^ v48) & 1) ^ *(uint32_u *)v65;
                    v67 = ((v66 ^ v48) & 2) ^ v66;
                    *(uint32_u *)v65 = ((v67 ^ v48) & 4) ^ v67;
                    *(uint32_u *)(v64 + 32) = v49;
                    *(uint128_u *)(v64 + 40) = *(uint128_u *)local_108;
                    *(uint32_u *)(v64 + 56) = *(uint32_u *)&local_88[24];
                    v68 = (void *)(v64 + 64);
                    *(ptr_u *)local_108 = v68;
                    *(uint64_u *)v68 = 0;
                    *(uint64_u *)(v64 + 72) = 0;
                    sub_140e9cc60(v68, &local_68);
                    *(uint32_u *)(v64 + 80) = local_138;
                    *(uint64_u *)(v64 + 88) = local_f8;
                    sub_14032ba40(&local_68);
                    v7 = v7 + 16;
                } while ((uint64_t)v7 != v44);
                v7 = (void *)local_f0;
            }
            v1 = (void *)local_128;
        }
        v69 = *(uint32_u *)(v1 + 40);
        *(uint32_u *)(v1 + 204) = v69;
        *(uint32_u *)(v1 + 208) = v69 - local_120;
        *(uint64_u *)local_e0 = 0;
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
            local_e8 = 0;
        }
        v1 = v1 + 232;
        local_128 = (uint64_t)v1;
        v3 = (void *)(local_d0 + 232);
        local_d0 = (uint64_t)v3;
    } while ((uint64_t)v1 != local_40);
    return;
}
