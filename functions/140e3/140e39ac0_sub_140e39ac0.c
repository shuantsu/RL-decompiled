/* sub_140e39ac0 @ 0x140e39ac0
 * 1021 bytes, 58 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e39b01 sub_1403cec30
 *   0x140e39b0d sub_1403d4c30
 *   0x140e39b58 sub_1403ad9a0
 *   0x140e39b64 sub_1403ae6f0
 *   0x140e39bee sub_1403cf3b0
 *   0x140e39bfa sub_1403d50f0
 *   0x140e39c46 sub_1403ceff0
 *   0x140e39c52 sub_1403d4e70
 *   0x140e39c96 sub_1403ce910
 *   0x140e39ca2 sub_1403d4a50
 *   0x140e39ce0 (indirect)
 *   0x140e39d56 sub_140e39ac0
 *   0x140e39d95 sub_140e39ac0
 *   0x140e39e23 sub_1403191e0
 *   0x140e39e3d sub_140315950
 *   0x140e39e5d sub_140e3b160
 *   0x140e39e94 sub_140e3b160
 * structure: 35 ifs, 0 switches, 7 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f20d0 g_1424f20d0 read|write 8
 *   0x1424f21c8 g_1424f21c8 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 *   0x1424f2210 g_1424f2210 read|write 8
 * interface:
 *   signature: i32@rax sub_140e39ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140e39ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140e39ac0_32 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140e39ac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e39ac0_1) == 208, "");

struct s_140315950_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e39ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e39ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e39ac0_32) == 136, "");

struct s_140e39ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e39ac0_33) == 120, "");

// 0x140e39ac0 sub_140e39ac0 (1021 bytes)
// likely: the result (heuristic)
int32_t sub_140e39ac0(struct s_140315950_0 *a1, struct s_140e39ac0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v9, *v10, *v11, *v13, *v15;
    struct s_140e39ac0_32 *v2, *v12, *v14, *v16;
    uint64_t v3, v7, v18, v22, v23, v27, v29, v36, v39, v40, v42;
    int32_t v4, v21, v44;
    uint32_t v5, v6, v17, v19, v20, v24, v25, v26, v28, v30, v31, v32, v33, v34, v35, v37, v38, v41, v43;
    bool v8;
    uint32_t local_48;
    uint8_t local_44[4];
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    if ((a2->f0x78_32 >> 13) & 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424f20d0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f20d0 = sub_1403cec30(u"Core");
        sub_1403d4c30();
        v1 = *(ptr_u *)&g_1424f20d0;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_140e39ac0_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return 0;
        }
        v2 = (struct s_140e39ac0_32 *)v2->f0x80_64;
    }
    v3 = *(uint64_u *)&g_142471e78;
    if (v3 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(uint64_u *)&g_142471e78;
    }
    if (a2->f0x40_64 == v3 || a3 == a4) {
        return 0;
    }
    shadow_1 = 0;
    local_48 = 0;
    if ((int32_t)a2->f0x70_32 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = a5;
    v6 = 0;
    do {
        v7 = (int32_t)(v4 * a2->f0x74_32 + a2->f0x98_32);
        v8 = a4 == NULL;
        v9 = (void *)(v8 ? 0 : v7 + (uint64_t)a4);
        v10 = a3 + v7;
        if (*(uint64_u *)&g_1424f2210 == 0) {
            *(uint64_u *)&g_1424f2210 = sub_1403cf3b0(u"Core");
            sub_1403d50f0();
        }
        v11 = *(ptr_u *)&g_1424f2210;
        if (v11 != NULL) {
            v12 = (struct s_140e39ac0_32 *)a2->f0x50_64;
            while (v12 != NULL) {
                if (v12 == v11) goto L_140e39e79;
                v12 = (struct s_140e39ac0_32 *)v12->f0x80_64;
            }
            if (*(uint64_u *)&g_1424f21c8 == 0) {
                *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
                sub_1403d4e70();
            }
            v13 = *(ptr_u *)&g_1424f21c8;
            if (v13 != NULL) {
                v14 = (struct s_140e39ac0_32 *)a2->f0x50_64;
                while (v14 != NULL) {
                    if (v14 == v13) goto L_140e39e0d;
                    v14 = (struct s_140e39ac0_32 *)v14->f0x80_64;
                }
                if (*(uint64_u *)&g_1424f2200 == 0) {
                    *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
                    sub_1403d4a50();
                }
                v15 = *(ptr_u *)&g_1424f2200;
                if (v15 != NULL) {
                    v16 = (struct s_140e39ac0_32 *)a2->f0x50_64;
                    while (v16 != NULL) {
                        if (v16 == v15) goto L_140e39cfe;
                        v16 = (struct s_140e39ac0_32 *)v16->f0x80_64;
                    }
                    if ((uint32_t)VCALL(a2, 86)(a2, v10, v9, v5) /* likely */ != 0) goto continue_b48;
                    v17 = v6 + 1;
                    shadow_1 = v17;
                    v6 = v17;
                    goto continue_b48;
                }
            L_140e39cfe:
                v18 = *(uint64_u *)v10;
                if (v18 == 0) {
                    v19 = 0;
                    v20 = v6 + v19;
                    shadow_1 = v20;
                    v6 = v20;
                } else {
                    v21 = *(uint32_u *)(v10 + 8);
                    v22 = *(int32_u *)(a2->f0xc8_64 + 116);
                    if (v9 != NULL) {
                        v23 = *(uint64_u *)v9;
                        if (v23 != 0) {
                            if (v21 < 1) {
                                v24 = 0;
                                v25 = v6 + v24;
                                shadow_1 = v25;
                                v6 = v25;
                                goto L_b47;
                            }
                            v26 = a5;
                            v27 = v18;
                            v28 = 0;
                            v29 = (uint32_t)v21;
                            do {
                                v28 = v28 + (uint32_t)sub_140e39ac0(a1, a2->f0xc8_64, v27, v23 - v18 + v27, v26) /* likely */;
                                v27 = v27 + v22;
                                v29 = v29 - 1;
                            } while (v29 != 0);
                            v30 = shadow_1;
                            v5 = a5;
                            v31 = v30 + v28;
                            shadow_1 = v31;
                            v6 = v31;
                            goto L_b47;
                        }
                    }
                    if (v21 < 1) {
                        v32 = 0;
                        v33 = v6 + v32;
                        shadow_1 = v33;
                        v6 = v33;
                    } else {
                        v34 = a5;
                        v35 = 0;
                        v36 = (uint32_t)v21;
                        do {
                            v35 = v35 + (uint32_t)sub_140e39ac0(a1, a2->f0xc8_64, v18, 0, v34) /* likely */;
                            v18 = v18 + v22;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                        v37 = shadow_1;
                        v5 = a5;
                        v38 = v37 + v35;
                        shadow_1 = v38;
                        v6 = v38;
                    }
                }
            L_b47:
                a4 = (void *)shadow_3;
                a3 = (void *)shadow_2;
                goto continue_b48;
            }
        L_140e39e0d:
            v39 = *(uint64_u *)a3;
            local_40 = v39;
            if (!v8) {
                a4 = *(ptr_u *)a4;
            }
            if (sub_1403191e0(a1, v39) != 0) {
                a4 = (void *)shadow_3;
                a3 = (void *)shadow_2;
                goto continue_b48;
            }
            sub_140315950(a1, local_44, &local_40, 0);
            v40 = sub_140e3b160(a1, a2->f0xc8_64, v39, a4, a5) /* likely */;
            v5 = a5;
            v41 = v6 + (uint32_t)v40;
            shadow_1 = v41;
            v6 = v41;
            a4 = (void *)shadow_3;
            a3 = (void *)shadow_2;
            goto continue_b48;
        }
    L_140e39e79:
        v42 = sub_140e3b160(a1, a2->f0xc8_64, v10, v9, a5) /* likely */;
        v5 = a5;
        v43 = v6 + (uint32_t)v42;
        shadow_1 = v43;
        v6 = v43;
    continue_b48:
        v44 = local_48 + 1;
        local_48 = v44;
        v4 = v44;
    } while (v4 < (int32_t)a2->f0x70_32);
    return v6;
}
