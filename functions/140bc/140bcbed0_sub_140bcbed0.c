/* sub_140bcbed0 @ 0x140bcbed0
 * 760 bytes, 33 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcbf39 (indirect)
 *   0x140bcbf55 (indirect)
 *   0x140bcbf91 (indirect)
 *   0x140bcbfb7 (indirect)
 *   0x140bcbfe2 (indirect)
 *   0x140bcc024 sub_1402d86e0
 *   0x140bcc0a3 sub_1402d86e0
 *   0x140bcc0d8 (indirect)
 *   0x140bcc195 sub_140c362a0
 *   0x140bcc1a2 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcbed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcbed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140bcbed0_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140bcbed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcbed0_1) == 48, "");

struct s_140bcbed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcbed0_0) == 156, "");

struct s_140bcbed0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcbed0_32) == 2, "");

struct s_140bcbed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcbed0_33) == 28, "");

struct s_140bcbed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcbed0_34) == 160, "");

struct s_140bcbed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcbed0_35) == 76, "");

// 0x140bcbed0 sub_140bcbed0 (760 bytes)
// likely: that there is no result (heuristic)
void sub_140bcbed0(struct s_140bcbed0_0 *a1, struct s_140bcbed0_1 *a2)
{
    struct s_140bcbed0_32 *v1, *v5, *v7, *v9, *v13, *v15, *v18, *v21;
    uint64_t v2, v4, v6, v8, v14, v22;
    void *v3, *v11;
    uint32_t v10, v16, v17, v26, v28;
    int32_t v12, v27, v29;
    uint8_t v19, v20, v23, v24;
    struct s_140bcbed0_35 *v25;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[128];

    local_100 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140bcbed0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    local_108 = 0;
    v5 = (struct s_140bcbed0_32 *)a2->f0x28_64;
    v6 = v5->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v5->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    local_104 = 0;
    v7 = (struct s_140bcbed0_32 *)a2->f0x28_64;
    v8 = v7->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v7->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_104) /* likely */;
    v9 = (struct s_140bcbed0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = local_108;
    v11 = (void *)a1 + 112;
    local_f8 = (uint64_t)v11;
    local_f0 = 0;
    local_ec = 1;
    local_e8 = (uint64_t)a1 + 128;
    local_e0 = 0xffffffff;
    local_dc = 0;
    local_d8 = 0;
    if (a1->f0x98_32 == 0) {
        v12 = 0;
    } else {
        sub_1402d86e0(&local_f0);
        v12 = local_dc;
    }
    local_d0 = (uint64_t)v11;
    local_c8 = (uint64_t)v11;
    local_c0 = 0;
    local_bc = v10;
    v13 = (struct s_140bcbed0_32 *)a2->f0x28_64;
    v14 = v13->f0x0_16;
    v15 = (void *)v13 + 2;
    a2->f0x28_64 = (uint64_t)v15;
    v16 = 0;
    for (;;) {
        v17 = local_104;
        if (v17 == 0 || v16 != v17) {
            if (v12 >= 0) {
                if (v12 < *(int32_u *)(local_e8 + 24)) {
                    *(uint64_u *)(v4 != 0 ? v4 : (uint64_t)&local_100) = *(uint64_u *)((int64_t)v12 * 96 + *(uint64_u *)local_f8 + 80);
                    local_e0 = local_e0 & ~local_ec;
                    sub_1402d86e0(&local_f0);
                    v18 = (struct s_140bcbed0_32 *)a2->f0x28_64;
                    v19 = v18->f0x0_8;
                    if (v19 == 48) {
                        v20 = v19;
                    } else {
                        v20 = v19;
                        v21 = v18;
                        for (;;) {
                            if (v20 == 49) {
                                v18 = v21;
                                break;
                            }
                            v22 = v18->f0x0_8;
                            a2->f0x28_64 = (uint64_t)&v18->f0x1_8;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                            v18 = (struct s_140bcbed0_32 *)a2->f0x28_64;
                            v23 = v18->f0x0_8;
                            if (v23 == 48) {
                                v20 = v23;
                                break;
                            }
                            v20 = v23;
                            v21 = v18;
                        }
                    }
                    v24 = v18->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v18->f0x1_8;
                    if (v24 == 49) {
                        a2->f0x28_64 = (uint64_t)v15;
                    }
                    if (v20 == 48) break;
                    goto continue_140bcc102;
                }
            }
        }
        a2->f0x28_64 = v14 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
        break;
    continue_140bcc102:
        v16 = v16 + 1;
        v12 = local_dc;
    }
    if (local_c0 == 0 || local_bc == 0) {
        return;
    }
    v25 = (struct s_140bcbed0_35 *)local_c8;
    v26 = v25->f0x8_32 - v25->f0x34_32;
    if (v26 < 4) {
        v27 = 1;
    } else {
        v28 = v26 >> 1;
        v27 = (uint32_t)1 << ((uint8_t)((32 - clz32(v28 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v28 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v26 < 1) {
        return;
    }
    v29 = v25->f0x48_32;
    if (v29 != 0) {
        if (v29 >= v27 && v29 <= v27) {
            return;
        }
    }
    v25->f0x48_32 = v27;
    sub_140c362a0(v25);
    return;
}
