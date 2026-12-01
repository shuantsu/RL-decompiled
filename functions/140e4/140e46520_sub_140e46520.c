/* sub_140e46520 @ 0x140e46520
 * 943 bytes, 47 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6ec0, unwind sub_1419f6ef0
 * calls:
 *   0x140e46590 atexit
 *   0x140e465f6 sub_140324c10
 *   0x140e46616 memcpy (import)
 *   0x140e46660 sub_14038e7a0
 *   0x140e46696 (indirect)
 *   0x140e466d8 sub_14038f780
 *   0x140e46729 __chkstk
 *   0x140e46791 sub_140cfb600
 *   0x140e467c8 (indirect)
 *   0x140e467d6 sub_140cfb8d0
 *   0x140e467f1 (indirect)
 *   0x140e46824 (indirect)
 *   0x140e4685f (indirect)
 *   0x140e4686d sub_140cfb8d0
 *   0x140e46888 (indirect)
 *   0x140e468a5 (indirect)
 *   0x140e468b6 __security_check_cookie
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142515418 g_142515418 read 1
 *   0x14251541c g_14251541c read 4
 *   0x142515420 g_142515420 read 4
 *   0x142515424 g_142515424 read 4
 *   0x142515428 g_142515428 read|write 8
 *   0x142515430 g_142515430 read|write 4,8
 *   0x142515438 g_142515438 read 8
 *   0x142515440 g_142515440 read|write 4
 * interface:
 *   signature: i64@rax sub_140e46520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e46520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e46520_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e46520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46520_2) == 104, "");

struct s_140e46520_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46520_1) == 40, "");

struct s_140e46520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46520_0) == 136, "");

struct s_140e46520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46520_32) == 12, "");

struct s_140e46520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46520_33) == 72, "");

struct s_140e46520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46520_34) == 136, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140e46520 sub_140e46520 (943 bytes)
// likely: the result (heuristic)
struct s_140e46520_1 *sub_140e46520(struct s_140e46520_0 *a1, struct s_140e46520_1 *a2, struct s_140e46520_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_140e46520_32 *v1;
    uint32_t v2;
    int32_t v3, v6, v12, v23, v24, v25, v27, v28;
    uint64_t v4, v5, v8, v16, v17, v18, v19, v20, v21, v22, v26, v29, v33, v34, v35;
    struct s_140e46520_33 *v7;
    void *v9, *v11, *v14, *v15, *v30, *v31, *v32, *v36, *v37;
    uint8_t v10;
    bool v13;
    uint8_t local_198[48];
    uint32_t local_168;
    uint8_t local_160[16];
    uint64_t local_150;
    uint8_t local_148[4];
    uint64_t local_140;
    uint8_t local_130[16];
    uint64_t local_120;
    uint8_t local_118[4];
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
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
    local_f0 = (uint64_t)a2;
    v1 = (struct s_140e46520_32 *)a5;
    local_168 = 0;
    v2 = *(uint32_u *)&g_142515440;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_142515440 = v2 | 1;
        *(uint64_u *)&g_142515428 = 0;
        *(uint64_u *)&g_142515430 = 0;
        atexit(sub_141a497e0);
    }
    a2->f0x0_8 = *(uint8_t *)&g_142515418;
    a2->f0x4_32 = (*(uint32_u *)&g_14251541c & 1) | (a2->f0x4_32 & 0xfffffffe);
    a2->f0x8_32 = *(uint32_u *)&g_142515420;
    a2->f0xc_32 = *(uint32_u *)&g_142515424;
    *(ptr_u *)local_100 = (void *)a2 + 16;
    v3 = *(uint32_u *)&g_142515430;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = v3;
    a2->f0x1c_32 = v3;
    v4 = a2->f0x10_64;
    if (v4 != 0 || v3 >= 1) {
        v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x10_64 = v5;
    } else {
        v5 = 0;
    }
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        memcpy(v5, *(uint64_u *)&g_142515428, (int64_t)v6 << 1) /* likely */;
    }
    a2->f0x20_64 = *(uint64_u *)&g_142515438;
    local_168 = 1;
    if (a3 == NULL) {
        return a2;
    }
    v7 = (struct s_140e46520_33 *)a3->f0x60_64;
    if (v7 == NULL) {
        return a2;
    }
    if (v7->f0x40_64 == 0) {
        return a2;
    }
    local_120 = 0;
    *(uint32_u *)local_118 = 0;
    v8 = *(uint64_u *)(sub_14038e7a0(local_e8, a4) + 128);
    local_168 = 3;
    v9 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v9, 4)(v9, a1->f0x80_64, v8, local_130, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */ == 0 || (uint8_t)(*(uint32_u *)local_118 & 0x8f) != 11) {
        v10 = 0;
    } else {
        v10 = 1;
    }
    local_168 = 1;
    v11 = (void *)local_68;
    if (v11 != NULL) {
        *(uint8_t *)v11 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    if (v10 != 0) {
        v12 = v1->f0x8_32;
        v13 = v12 == 0;
        if (v13) {
            local_150 = 0;
            *(uint32_u *)local_148 = 0;
            v14 = (void *)local_120;
            if ((uint8_t)VCALL(v14, 7)(v14, local_110, local_108, local_160, 0, 0) /* likely */ != 0) {
                sub_140cfb8d0(a2, local_160);
            }
            if ((*(uint8_t *)local_148 & 0x40) != 0) {
                v15 = (void *)local_150;
                VCALL(v15, 2)(v15, local_160, local_140) /* likely */;
            }
        } else {
            v16 = (int64_t)v12 * 48;
            if (v16 != 0) {
                v17 = (v16 + 7) & 0xfffffffffffffff8;
                v18 = v17 + 15;
                if (v18 <= v17) {
                    v18 = 0xffffffffffffff0;
                }
                __chkstk();
                v19 = (uint64_t)local_198 - (v18 & 0xfffffffffffffff0);
                v20 = v19 + 48;
            } else {
                v20 = 0;
                v19 = (uint64_t)local_198;
            }
            *(uint32_u *)local_100 = v12;
            local_f8 = v20;
            if (!v13) {
                v21 = v20 + 24;
                v22 = (uint32_t)v12;
                do {
                    *(uint64_u *)(v21 - 8) = 0;
                    *(uint32_u *)v21 = 0;
                    v21 = v21 + 48;
                    v22 = v22 - 1;
                } while (v22 != 0);
            }
            v23 = v1->f0x8_32;
            if (v23 < 1) {
                v24 = v23;
            } else {
                v25 = 0;
                do {
                    v26 = v25;
                    sub_140cfb600(*(uint64_u *)(a3->f0x60_64 + 64), v26 * 48 + v20, v1->f0x0_64 + v26 * 40);
                    v27 = v25 + 1;
                    v28 = v1->f0x8_32;
                    v25 = v27;
                } while (v25 < v28);
                v24 = v28;
            }
            local_150 = 0;
            *(uint32_u *)local_148 = 0;
            v29 = v24;
            v30 = (void *)local_120;
            v31 = *(ptr_u *)v30;
            *(uint64_u *)(v19 + 40) = v29;
            *(uint64_u *)(v19 + 32) = v20;
            if ((uint8_t)VTCALL(v31, 7)(v30, local_110, local_108, local_160, v20, v29) /* likely */ != 0) {
                sub_140cfb8d0(a2, local_160);
            }
            if ((*(uint8_t *)local_148 & 0x40) != 0) {
                v32 = (void *)local_150;
                VCALL(v32, 2)(v32, local_160, local_140) /* likely */;
                local_150 = 0;
            }
            *(uint32_u *)local_148 = 0;
            if (!v13) {
                v33 = v20 + 16;
                v34 = (uint32_t)v12;
                do {
                    v35 = v33 + 8;
                    if ((*(uint8_t *)v35 & 0x40) != 0) {
                        v36 = *(ptr_u *)v33;
                        VCALL(v36, 2)(v36, v33 - 16, *(uint64_u *)(v33 + 16)) /* likely */;
                        *(uint64_u *)v33 = 0;
                    }
                    *(uint32_u *)v35 = 0;
                    v33 = v33 + 48;
                    v34 = v34 - 1;
                } while (v34 != 0);
            }
        }
    }
    if ((*(uint8_t *)local_118 & 0x40) != 0) {
        v37 = (void *)local_120;
        VCALL(v37, 2)(v37, local_130, local_110) /* likely */;
    }
    return a2;
}
