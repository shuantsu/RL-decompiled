/* sub_140d5a810 @ 0x140d5a810
 * 1110 bytes, 50 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5a884 (indirect)
 *   0x140d5a8bc (indirect)
 *   0x140d5a8e7 (indirect)
 *   0x140d5a97b sub_14038f5c0
 *   0x140d5a9c5 sub_1402d7bd0
 *   0x140d5a9f0 sub_140324c10
 *   0x140d5aa6c sub_1402d7bd0
 *   0x140d5aa8c sub_140324c10
 *   0x140d5ab06 sub_1402d3fe0
 *   0x140d5ab27 (indirect)
 *   0x140d5abb8 memmove (import)
 *   0x140d5abf6 sub_140324820
 *   0x140d5ac06 sub_1417096b8
 *   0x140d5ac39 sub_140324820
 *   0x140d5ac46 __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d5a810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5a810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_1) == 48, "");

struct s_140d5a810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_32) == 768, "");

struct s_140d5a810_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d5a810_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_33) == 12, "");

struct s_140d5a810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_34) == 20, "");

struct s_140d5a810_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d5a810_37 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_35) == 16, "");

struct s_140d5a810_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d5a810_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_36) == 16, "");

struct s_140d5a810_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_37) == 20, "");

struct s_140d5a810_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5a810_38) == 16, "");

// 0x140d5a810 sub_140d5a810 (1110 bytes)
// likely: that there is no result (heuristic)
void sub_140d5a810(void *a1, struct s_140d5a810_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20, *v22, *v33;
    uint64_t v2, v4, v12, v13, v21, v23, v27, v28, v30, v41, v42;
    struct s_140d5a810_33 *v7;
    struct s_140d5a810_34 *v8;
    struct s_140d5a810_35 *v10;
    uint32_t v11, v36;
    struct s_140d5a810_37 *v14, *v29;
    struct s_140d5a810_36 *v16;
    int32_t v17, v18, v19, v24, v25, v26, v32, v34, v37, v38, v39, v40;
    struct s_140d5a810_38 *v31;
    int64_t v35;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    local_f8 = a3;
    local_148 = (uint64_t)a1;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_140) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_100 = *(uint64_u *)(*(uint64_u *)a1 + 760);
    local_a0 = (uint64_t)&local_120;
    local_110 = 0;
    local_108 = 0;
    local_120 = local_140;
    local_118 = local_138;
    v7 = (struct s_140d5a810_33 *)local_128;
    if (v7 != NULL) {
        v8 = (struct s_140d5a810_34 *)v7->f0x0_64;
        v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
        v10 = NULL;
        while (v8 != v9) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x8_64;
            v13 = v8->f0x0_64;
            if (v13 == 0 || v12 == 0) goto continue_b28;
            if (v10 != NULL) {
                v14 = (struct s_140d5a810_37 *)v10->f0x0_64;
                v15 = (void *)v14 + (int64_t)(int32_t)v10->f0x8_32 * 24;
                while (v14 != v15) {
                    if (v14->f0x0_64 == v13 && v14->f0x8_64 == v12) {
                        v14->f0x10_32 = v11 != 0;
                        v10 = (struct s_140d5a810_35 *)local_108;
                        goto continue_b28;
                    }
                    v14 = (void *)v14 + 24;
                }
            } else {
                v16 = (struct s_140d5a810_36 *)sub_14038f5c0(16) /* likely */;
                local_f0 = (uint64_t)v16;
                if (v16 != NULL) {
                    *(uint128_u *)v16 = 0;
                    v16->f0x0_64 = 0;
                    v16->f0x8_64 = (uint64_t)v10;
                }
                local_108 = (uint64_t)v16;
                local_110 = local_110 + 1;
                v17 = *(uint32_u *)&g_1424f2068;
                v18 = v17 + 1;
                *(uint32_u *)&g_1424f2068 = v18;
                v19 = *(uint32_u *)&g_1424f206c;
                if (v18 <= v19) {
                    v20 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v20 + ((int64_t)v17 << 3)) = local_108;
                    v10 = (struct s_140d5a810_35 *)local_108;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    *(uint32_u *)&g_1424f206c = v21;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v21 >= 1) {
                        v23 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v23;
                        *(uint64_u *)(v23 + ((int64_t)v17 << 3)) = local_108;
                        v10 = (struct s_140d5a810_35 *)local_108;
                    } else {
                        *(uint64_u *)(v22 + ((int64_t)v17 << 3)) = local_108;
                        v10 = (struct s_140d5a810_35 *)local_108;
                    }
                }
            }
            v24 = v10->f0x8_32;
            v25 = v24 + 1;
            v10->f0x8_32 = v25;
            v26 = v10->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                v10->f0xc_32 = v27;
                v28 = v10->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v10->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                }
            }
            v29 = (struct s_140d5a810_37 *)(v10->f0x0_64 + (int64_t)v24 * 24);
            v29->f0x0_64 = v13;
            v29->f0x8_64 = v12;
            v29->f0x10_32 = v11 != 0;
            v10 = (struct s_140d5a810_35 *)local_108;
        continue_b28:
            v8 = (void *)v8 + 24;
        }
    }
    local_f0 = (uint64_t)&local_e8;
    local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    local_e8 = *(uint64_u *)local_98;
    local_e0 = *(uint128_u *)&local_98[8];
    local_d0 = *(uint128_u *)&local_98[24];
    local_c0 = *(uint64_u *)&local_98[40];
    sub_1402d3fe0(&local_b8, local_68);
    *(uint8_t *)local_a8 = *(uint8_t *)local_58;
    *(uint8_t *)&local_a8[1] = *(uint8_t *)&local_58[1];
    v30 = ((fn_t)local_100)(local_148, &local_e8, &local_120) /* likely */;
    *(uint32_u *)local_f8 = v30;
    v31 = (struct s_140d5a810_38 *)local_128;
    if (v31 != NULL) {
        v32 = *(uint32_u *)&g_1424f2068;
        if (v32 >= 1) {
            v33 = *(ptr_u *)&g_1424f2060;
            v34 = 0;
            v35 = 0;
            v36 = *(uint64_u *)v33 != (uint64_t)v31;
            v37 = 0;
            v38 = v32;
            do {
                v39 = v34 + 1;
                v35 = v35 + 1;
                if (v35 < v32) {
                    while (v36 == (*(uint64_u *)(v33 + (v35 << 3)) != (uint64_t)v31)) {
                        v39 = v39 + 1;
                        v35 = v35 + 1;
                        if (v35 >= v32) break;
                    }
                }
                v40 = v39 - v34;
                if (v36 == 0) goto continue_b40;
                if (v37 != v34) {
                    memmove(v33 + ((int64_t)v37 << 3), v33 + ((int64_t)v34 << 3), (int64_t)v40 << 3) /* likely */;
                    v38 = v32;
                    v33 = *(ptr_u *)&g_1424f2060;
                    v31 = (struct s_140d5a810_38 *)local_128;
                }
                v37 = v37 + v40;
            continue_b40:
                v34 = v39;
                v36 = v36 ^ 1;
            } while (v34 < v38);
            *(uint32_u *)&g_1424f2068 = v37;
        }
        if (v31 != NULL) {
            v31->f0x8_64 = 0;
            v41 = v31->f0x0_64;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                v31->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_128 = 0;
    }
    local_148 = 0;
    local_138 = local_148;
    local_140 = 0;
    *(uint64_u *)&local_68[8] = 0;
    v42 = *(uint64_u *)local_68;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return;
}
