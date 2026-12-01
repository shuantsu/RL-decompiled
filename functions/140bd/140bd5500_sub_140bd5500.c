/* sub_140bd5500 @ 0x140bd5500
 * 1033 bytes, 46 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd5582 (indirect)
 *   0x140bd559e (indirect)
 *   0x140bd55da (indirect)
 *   0x140bd5600 (indirect)
 *   0x140bd562b (indirect)
 *   0x140bd5672 sub_1402d86e0
 *   0x140bd56e4 sub_1402d3fe0
 *   0x140bd5705 sub_14030ad50
 *   0x140bd5712 sub_140303d60
 *   0x140bd5729 sub_1402d86e0
 *   0x140bd5764 (indirect)
 *   0x140bd57cf sub_140c131e0
 *   0x140bd5858 memmove (import)
 *   0x140bd5890 sub_140324820
 *   0x140bd58a0 sub_1417096b8
 *   0x140bd58d6 sub_140324820
 *   0x140bd58e3 __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140bd5500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd5500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140bd5500_34 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140bd5500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5500_1) == 48, "");

struct s_140bd5500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5500_0) == 148, "");

struct s_140bd5500_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140bd5500_32) == 2, "");

struct s_140bd5500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5500_33) == 28, "");

struct s_140bd5500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5500_34) == 160, "");

struct s_140bd5500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5500_35) == 56, "");

struct s_140bd5500_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd5500_36) == 16, "");

// 0x140bd5500 sub_140bd5500 (1033 bytes)
// likely: that there is no result (heuristic)
void sub_140bd5500(struct s_140bd5500_0 *a1, struct s_140bd5500_1 *a2)
{
    struct s_140bd5500_32 *v1, *v6, *v8, *v10, *v14, *v16, *v22, *v25;
    uint64_t v2, v4, v5, v7, v9, v18, v20, v21, v26, v40, v41;
    void *v3, *v12, *v32;
    uint32_t v11, v17, v19, v35;
    int32_t v13, v31, v33, v36, v37, v38, v39;
    uint16_t v15;
    uint8_t v23, v24, v27, v28;
    struct s_140bd5500_35 *v29;
    struct s_140bd5500_36 *v30;
    int64_t v34;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[128];

    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_140bd5500_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_108;
    local_150 = 0;
    v6 = (struct s_140bd5500_32 *)a2->f0x28_64;
    v7 = v6->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v6->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_150) /* likely */;
    local_14c = 0;
    v8 = (struct s_140bd5500_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_14c) /* likely */;
    v10 = (struct s_140bd5500_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    if (v10->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = local_150;
    v12 = (void *)a1 + 104;
    local_148 = (uint64_t)v12;
    local_140 = 0;
    local_13c = 1;
    local_138 = (uint64_t)a1 + 120;
    local_130 = 0xffffffff;
    local_12c = 0;
    local_128 = 0;
    if (a1->f0x90_32 == 0) {
        v13 = 0;
    } else {
        sub_1402d86e0(&local_140);
        v13 = local_12c;
    }
    local_120 = (uint64_t)v12;
    local_118 = (uint64_t)v12;
    local_110 = 0;
    local_10c = v11;
    v14 = (struct s_140bd5500_32 *)a2->f0x28_64;
    v15 = v14->f0x0_16;
    *(uint32_u *)local_158 = v15;
    v16 = (void *)v14 + 2;
    a2->f0x28_64 = (uint64_t)v16;
    v17 = 0;
    v18 = v15;
    for (;;) {
        v19 = local_14c;
        if (v19 == 0 || v17 != v19) {
            if (v13 >= 0 && v13 < *(int32_u *)(local_138 + 24)) {
                v20 = (int64_t)v13 * 96 + *(uint64_u *)local_148;
                sub_1402d3fe0(v5, v20 + 16);
                *(uint64_u *)(v5 + 16) = *(uint64_u *)(v20 + 32);
                *(uint8_t *)(v5 + 24) = *(uint8_t *)(v20 + 40);
                *(uint64_u *)(v5 + 32) = *(uint64_u *)(v20 + 48);
                v21 = v5 + 40;
                sub_14030ad50(v21);
                sub_140303d60(v21, v20 + 56);
                local_130 = local_130 & ~local_13c;
                sub_1402d86e0(&local_140);
                v22 = (struct s_140bd5500_32 *)a2->f0x28_64;
                v23 = v22->f0x0_8;
                if (v23 == 48) {
                    v24 = v23;
                } else {
                    v24 = v23;
                    v25 = v22;
                    while (v24 != 49) {
                        v26 = v22->f0x0_8;
                        a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v26 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                        v22 = (struct s_140bd5500_32 *)a2->f0x28_64;
                        v27 = v22->f0x0_8;
                        if (v27 == 48) {
                            v25 = v22;
                            v24 = v27;
                            break;
                        }
                        v24 = v27;
                        v25 = v22;
                    }
                    v22 = v25;
                    v18 = *(uint32_u *)local_158;
                }
                v28 = v22->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
                if (v28 == 49) {
                    a2->f0x28_64 = (uint64_t)v16;
                }
                if (v24 == 48) break;
                goto continue_140bd5793;
            }
        }
        a2->f0x28_64 = (uint32_t)(v18 + 1) + *(uint64_u *)(a2->f0x18_64 + 152);
        break;
    continue_140bd5793:
        v17 = v17 + 1;
        v13 = local_12c;
    }
    if (local_110 != 0 && local_10c != 0) {
        v29 = (struct s_140bd5500_35 *)local_118;
        sub_140c131e0(v29, v29->f0x8_32 - v29->f0x34_32, 1);
    }
    v30 = (struct s_140bd5500_36 *)local_c8;
    if (v30 != NULL) {
        v31 = *(uint32_u *)&g_1424f2068;
        if (v31 >= 1) {
            v32 = *(ptr_u *)&g_1424f2060;
            v33 = 0;
            v34 = 0;
            v35 = *(uint64_u *)v32 != (uint64_t)v30;
            v36 = 0;
            v37 = v31;
            do {
                v38 = v33 + 1;
                v34 = v34 + 1;
                if (v34 < v31) {
                    while (v35 == (*(uint64_u *)(v32 + (v34 << 3)) != (uint64_t)v30)) {
                        v38 = v38 + 1;
                        v34 = v34 + 1;
                        if (v34 >= v31) break;
                    }
                }
                v39 = v38 - v33;
                if (v35 == 0) goto continue_b35;
                if (v36 != v33) {
                    memmove(v32 + ((int64_t)v36 << 3), v32 + ((int64_t)v33 << 3), (int64_t)v39 << 3) /* likely */;
                    v37 = v31;
                    v32 = *(ptr_u *)&g_1424f2060;
                    v30 = (struct s_140bd5500_36 *)local_c8;
                }
                v36 = v36 + v39;
            continue_b35:
                v33 = v38;
                v35 = v35 ^ 1;
            } while (v33 < v37);
            *(uint32_u *)&g_1424f2068 = v36;
        }
        if (v30 != NULL) {
            v30->f0x8_64 = 0;
            v40 = v30->f0x0_64;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                v30->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_c8 = 0;
    }
    *(uint64_u *)local_158 = 0;
    local_d8 = *(uint64_u *)local_158;
    local_e0 = 0;
    local_100 = 0;
    v41 = local_108;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    return;
}
