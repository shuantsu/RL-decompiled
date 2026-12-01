/* sub_1408a0150 @ 0x1408a0150
 * 877 bytes, 37 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a01a9 (indirect)
 *   0x1408a01c5 (indirect)
 *   0x1408a021a (indirect)
 *   0x1408a0236 (indirect)
 *   0x1408a029a (indirect)
 *   0x1408a02b6 (indirect)
 *   0x1408a02f7 (indirect)
 *   0x1408a0319 sub_1405b0530
 *   0x1408a03ae (indirect)
 *   0x1408a03c8 (indirect)
 *   0x1408a0412 (indirect)
 *   0x1408a047a __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a0150(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a0150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a0150_36 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a0150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0150_1) == 48, "");

struct s_1408a0150_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a0150_32) == 2, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a0150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0150_33) == 204, "");

struct s_1408a0150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0150_34) == 204, "");

struct s_1408a0150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0150_35) == 20, "");

struct s_1408a0150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0150_36) == 160, "");

// 0x1408a0150 sub_1408a0150 (877 bytes)
// likely: that there is no result (heuristic)
void sub_1408a0150(uint64_t a1, struct s_1408a0150_1 *a2)
{
    struct s_1408a0150_32 *v1, *v6, *v11, *v16, *v20, *v21, *v26, *v29, *v33;
    uint64_t v2, v4, v5, v7, v9, v10, v12, v14, v15, v17, v30, v34;
    void *v3, *v8, *v13;
    struct s_1405b0530_0 *v18;
    struct s_1408a0150_33 *v19;
    int32_t v22;
    uint32_t v23;
    struct s_1408a0150_34 *v24;
    struct s_1408a0150_35 *v25;
    uint8_t v27, v28, v31, v32;
    uint16_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e4;
    uint8_t local_d8[16];
    uint8_t local_b8[128];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (struct s_1408a0150_32 *)a2->f0x28_64;
    local_f8 = 0;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_e4 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_f8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    local_f0 = 0;
    local_e8 = 0;
    v6 = (struct s_1408a0150_32 *)a2->f0x28_64;
    v7 = v6->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v6->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)&local_f0;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint128_u *)v10 = *(uint128_u *)local_d8;
        *(uint32_u *)(v10 + 16) = 0;
    }
    *(uint64_u *)&g_1423b0dd0 = 0;
    v11 = (struct s_1408a0150_32 *)a2->f0x28_64;
    local_104 = 0;
    v12 = v11->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_104) /* likely */;
    v13 = *(ptr_u *)&g_1423b0dd8;
    if (v13 != NULL) {
        VCALL(v13, 52)(v13, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v14 = *(uint64_u *)&g_1423b0dd0;
    v15 = v14 != 0 ? v14 : (uint64_t)&local_104;
    v16 = (struct s_1408a0150_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v16->f0x1_8;
    if (v16->f0x1_8 == 65) {
        v17 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
    }
    v18 = *(ptr_u *)&g_1424ffc98;
    if (v18 != NULL) {
        local_100 = 0;
        v19 = (struct s_1408a0150_33 *)sub_1405b0530(v18, 0);
        if (v19 != NULL) {
            if ((int32_t)v19->f0xc8_32 >= 1) {
                v20 = (struct s_1408a0150_32 *)a2->f0x28_64;
                v21 = (void *)v20 + 2;
                local_108 = v20->f0x0_16;
                local_100 = (uint64_t)v21;
                a2->f0x28_64 = (uint64_t)v21;
                v22 = 0;
                for (;;) {
                    *(uint64_u *)v5 = 0;
                    *(uint64_u *)(v10 + 12) = 0;
                    *(uint32_u *)v15 = 0;
                    for (;;) {
                        if (v22 < 0 || v22 >= (int32_t)v19->f0xc8_32) {
                            if (*(uint64_u *)v5 != 0) break;
                            a2->f0x28_64 = (uint64_t)local_108 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                            return;
                        }
                        if (*(uint64_u *)v5 != 0) break;
                        v23 = v22 + 1;
                        v24 = *(ptr_u *)(v19->f0xc0_64 + ((int64_t)v22 << 3));
                        if (v24 == NULL || v24->f0xc8_32 == 1) {
                            v22 = v23;
                        } else {
                            *(ptr_u *)v5 = v24;
                            v25 = (struct s_1408a0150_35 *)VCALL(v24, 91)(v24, local_d8) /* likely */;
                            *(uint128_u *)v10 = *(uint128_u *)v25;
                            *(uint32_u *)(v10 + 16) = v25->f0x10_32;
                            *(uint32_u *)v15 = (uint32_t)VCALL(v24, 92)(v24) /* likely */;
                            v22 = v23;
                        }
                    }
                    v26 = (struct s_1408a0150_32 *)a2->f0x28_64;
                    v27 = v26->f0x0_8;
                    if (v27 == 48) {
                        v28 = v27;
                    } else {
                        v28 = v27;
                        v29 = v26;
                        while (v28 != 49) {
                            v30 = v26->f0x0_8;
                            a2->f0x28_64 = (uint64_t)&v26->f0x1_8;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v30 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                            v26 = (struct s_1408a0150_32 *)a2->f0x28_64;
                            v31 = v26->f0x0_8;
                            if (v31 == 48) {
                                v29 = v26;
                                v28 = v31;
                                break;
                            }
                            v28 = v31;
                            v29 = v26;
                        }
                        v26 = v29;
                        v21 = (struct s_1408a0150_32 *)local_100;
                    }
                    v32 = v26->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v26->f0x1_8;
                    if (v32 == 49) {
                        a2->f0x28_64 = (uint64_t)v21;
                    }
                    if (v28 == 48) break;
                }
                return;
            }
        }
    }
    v33 = (struct s_1408a0150_32 *)a2->f0x28_64;
    v34 = v33->f0x0_16;
    a2->f0x28_64 = (uint64_t)v33 + 2;
    a2->f0x28_64 = v34 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    return;
}
