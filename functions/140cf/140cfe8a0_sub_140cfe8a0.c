/* sub_140cfe8a0 @ 0x140cfe8a0
 * 871 bytes, 51 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfe902 sub_14038e7a0
 *   0x140cfe913 sub_141374040
 *   0x140cfe938 sub_14038f780
 *   0x140cfe951 sub_141388b40
 *   0x140cfe993 __chkstk
 *   0x140cfe9f7 sub_141388b30
 *   0x140cfea32 sub_140324820
 *   0x140cfea64 sub_140324c10
 *   0x140cfea91 sub_140cfb8d0
 *   0x140cfeaad sub_1402d7bd0
 *   0x140cfeacd sub_140324c10
 *   0x140cfeb30 sub_140324c10
 *   0x140cfeb51 memcpy (import)
 *   0x140cfeb67 sub_140324820
 *   0x140cfeba4 (indirect)
 *   0x140cfebd9 (indirect)
 *   0x140cfebee __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_140cfe8a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfe8a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfe8a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe8a0_3) == 16, "");

struct s_140cfe8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cfe8a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe8a0_0) == 104, "");

struct s_140cfe8a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe8a0_1) == 12, "");

struct s_140cfe8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe8a0_32) == 136, "");

struct s_140cfe8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141388b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe8a0_33) == 72, "");

struct s_141388b30_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfe8a0 sub_140cfe8a0 (871 bytes)
// likely: the result (heuristic)
int32_t sub_140cfe8a0(struct s_140cfe8a0_0 *a1, struct s_140cfe8a0_1 *a2, uint32_t a3, struct s_140cfe8a0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v2, *v18, *v28, *v30, *v31, *v34, *v42, *v43, *v44, *v46;
    int32_t v3, v14, v23, v24, v25, v33, v36;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v19, v20, v21, v22, v26, v27, v29, v32,
        v35, v37, v39, v40, v41;
    bool v9;
    struct s_140cfe8a0_33 *v13;
    uint32_t v38, v45;
    uint8_t local_168[48];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[128];
    uint64_t local_68;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    if (a1->f0x60_64 == 0) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_141374040(&local_138, *(uint64_u *)(sub_14038e7a0(local_e8, v1) + 128));
    v2 = (void *)local_68;
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    v3 = (uint32_t)sub_141388b40(*(uint64_u *)(a1->f0x60_64 + 64), (local_138 & 0xfffffffffffffffc) + 12) /* likely */;
    v4 = (int64_t)v3 * 48;
    if (v4 != 0) {
        v5 = (v4 + 7) & 0xfffffffffffffff8;
        v6 = v5 + 15;
        if (v6 <= v5) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_168 - (v6 & 0xfffffffffffffff0);
        v8 = v7 + 48;
    } else {
        v8 = 0;
        v7 = (uint64_t)local_168;
    }
    local_130 = v8;
    local_f8 = v3;
    local_f0 = v8;
    v9 = v3 == 0;
    if (!v9) {
        v10 = v8 + 24;
        v11 = (uint32_t)v3;
        do {
            *(uint64_u *)(v10 - 8) = 0;
            *(uint32_u *)v10 = 0;
            v10 = v10 + 48;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v12 = (local_138 & 0xfffffffffffffffc) + 12;
    v13 = (struct s_140cfe8a0_33 *)a1->f0x60_64;
    *(uint32_u *)(v7 + 40) = v3;
    *(uint64_u *)(v7 + 32) = v8;
    if ((uint8_t)sub_141388b30(v13->f0x40_64, 5, v12, a3) /* likely */ != 0) {
        v14 = a4->f0x8_32;
        if (v14 >= 1) {
            v15 = 0;
            v16 = v14;
            do {
                v17 = v15 + a4->f0x0_64;
                *(uint64_u *)(v17 + 24) = 0;
                v18 = (void *)(v17 + 16);
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    *(uint64_u *)v18 = 0;
                }
                v15 = v15 + 40;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        a4->f0x8_32 = 0;
        if (a4->f0xc_32 != 0) {
            a4->f0xc_32 = 0;
            v20 = a4->f0x0_64;
            if (v20 != 0) {
                a4->f0x0_64 = sub_140324c10(v20, 0, 8) /* likely */;
            }
        }
        if (v3 < 1) {
            v21 = 0;
        } else {
            v22 = (uint32_t)v3;
            for (;;) {
                local_118 = 0;
                *(uint64_u *)local_110 = 0;
                sub_140cfb8d0(&local_128, v8);
                v23 = a4->f0x8_32;
                v24 = v23 + 1;
                a4->f0x8_32 = v24;
                v25 = a4->f0xc_32;
                if (v24 > v25) {
                    v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 40);
                    a4->f0xc_32 = v26;
                    v27 = a4->f0x0_64;
                    if (v27 != 0 || (int32_t)v26 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 * 5) << 3, 8) /* likely */;
                    }
                }
                v28 = (void *)a4->f0x0_64;
                v29 = (int64_t)v23 * 40;
                v30 = v28 + v29;
                *(uint8_t *)v30 = local_128;
                v31 = v30 + 4;
                *(uint32_u *)v31 = *(uint32_u *)v31 & 0xfffffffe;
                *(uint32_u *)v31 = *(uint32_u *)v31 | (local_124 & 1);
                *(uint32_u *)(v30 + 8) = local_120;
                *(uint32_u *)(v30 + 12) = local_11c;
                v32 = (uint64_t)v28 + 16 + v29;
                local_100 = v32;
                *(uint64_u *)v32 = 0;
                v33 = *(uint32_u *)local_110;
                v34 = v30 + 24;
                *(uint32_u *)v34 = v33;
                *(uint32_u *)(v30 + 28) = v33;
                if (v33 < 1) {
                    v35 = 0;
                } else {
                    v35 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                    *(uint64_u *)v32 = v35;
                }
                v36 = *(uint32_u *)v34;
                v37 = local_118;
                if (v36 != 0) {
                    memcpy(v35, v37, (int64_t)v36 << 1) /* likely */;
                }
                *(uint64_u *)(v30 + 32) = local_108;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                }
                v21 = v22 - 1;
                if (v22 != 1) {
                    v8 = v8 + 48;
                    v22 = v21;
                } else {
                    break;
                }
            }
            v8 = local_130;
        }
        v38 = 1;
    } else {
        v21 = 0;
        v38 = 0;
    }
    if (!v9) {
        v39 = v8 + 16;
        v40 = (uint32_t)v3;
        do {
            v41 = v39 + 8;
            if ((*(uint8_t *)v41 & 0x40) != 0) {
                v42 = *(ptr_u *)v39;
                VCALL(v42, 2)(v42, v39 - 16, *(uint64_u *)(v39 + 16)) /* likely */;
                *(uint64_u *)v39 = v21;
            }
            *(uint32_u *)v41 = v21;
            v39 = v39 + 48;
            v40 = v40 - 1;
        } while (v40 != 0);
    }
    v43 = (void *)(local_138 & 0xfffffffffffffffc);
    v44 = v43 + 8;
    v45 = *(uint32_u *)v44;
    *(uint32_u *)v44 = v45 - 1;
    if (v45 == 1) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v43) /* likely */;
    }
    return v38;
}
