/* sub_140c46a10 @ 0x140c46a10
 * 916 bytes, 39 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c46a76 sub_1406e4490
 *   0x140c46ae3 sub_1402d3fe0
 *   0x140c46b08 sub_140c1a500
 *   0x140c46b3d sub_140324820
 *   0x140c46b6a (indirect)
 *   0x140c46bc7 sub_1402d3fe0
 *   0x140c46bff (indirect)
 *   0x140c46c13 sub_140324820
 *   0x140c46c29 sub_140324820
 *   0x140c46c3f sub_140324820
 *   0x140c46c4b sub_14030ad50
 *   0x140c46c6a sub_140301860
 *   0x140c46c7d sub_140324820
 *   0x140c46c89 sub_14030ad50
 *   0x140c46ca1 sub_140324820
 *   0x140c46cad sub_14030ad50
 *   0x140c46cfe sub_1402d3fe0
 *   0x140c46d2f (indirect)
 *   0x140c46d43 sub_140324820
 *   0x140c46d59 sub_140324820
 *   0x140c46d6f sub_140324820
 *   0x140c46d7b sub_14030ad50
 *   0x140c46d8d __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140c46a10(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c46a10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c46a10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46a10_3) == 16, "");

struct s_140c46a10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46a10_1) == 66, "");

struct s_140c46a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140c46a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46a10_0) == 120, "");

struct s_140c46a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46a10_32) == 625, "");

struct s_140c46a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46a10_33) == 120, "");

struct s_140c46a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46a10_34) == 200, "");

// 0x140c46a10 sub_140c46a10 (916 bytes)
// likely: the result (heuristic)
int32_t sub_140c46a10(struct s_140c46a10_0 *a1, struct s_140c46a10_1 *a2, uint8_t a3, struct s_140c46a10_3 *a4)
{
    uint32_t v1;
    struct s_140c46a10_32 *v2;
    struct s_140c46a10_33 *v3;
    void *v4, *v10, *v11, *v16;
    int32_t v5;
    struct s_140c46a10_34 *v6;
    uint64_t v7, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    uint8_t local_118[8];
    uint64_t local_108;
    uint8_t local_100[40];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint8_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    local_b8 = (uint64_t)a2;
    local_b0 = (uint64_t)a4;
    if (a2->f0x41_8 == 0) {
        if (a2->f0x8_64 != 0 || (v1 = a2->f0x38_32, (v1 == 0 ? 0 : v1 - 1) != 0) || a2->f0x0_64 != 0) {
            v2 = (struct s_140c46a10_32 *)sub_1406e4490();
            if (a2->f0x40_8 == v2->f0x270_8) {
                v3 = (struct s_140c46a10_33 *)a1->f0x70_64;
                *(ptr_u *)local_118 = &local_108;
                *(uint128_u *)&local_100[8] = 0;
                *(uint128_u *)&local_100[24] = 0;
                *(uint128_u *)local_d8 = 0;
                *(uint64_u *)local_c8 = 0;
                local_108 = a2->f0x0_64;
                *(uint128_u *)local_100 = *(uint128_u *)&a2->f0x8_64;
                v4 = (void *)a2 + 24;
                *(uint128_u *)&local_100[16] = *(uint128_u *)v4;
                *(uint64_u *)&local_100[32] = a2->f0x28_64;
                sub_1402d3fe0(local_d8, (void *)a2 + 48);
                *(uint8_t *)local_c8 = a2->f0x40_8;
                *(uint8_t *)&local_c8[1] = a2->f0x41_8;
                local_c0 = a3;
                sub_140c1a500((void *)v3 + 112, local_118, &local_108);
                v5 = *(uint32_u *)local_118;
                if (v5 == -1) {
                    v6 = NULL;
                } else {
                    v7 = (int64_t)v5 * 96 + v3->f0x70_64;
                    if (v7 == 0) {
                        v6 = NULL;
                    } else {
                        v6 = *(ptr_u *)(v7 + 80);
                    }
                }
                *(uint64_u *)&local_d8[8] = 0;
                v8 = *(uint64_u *)local_d8;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    *(uint64_u *)local_d8 = 0;
                }
                if (v6 == NULL) {
                    a2->f0x38_64 = 0;
                    v9 = a2->f0x30_64;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    sub_14030ad50(a4);
                    return 0;
                }
                if (a4->f0x8_64 != 0) {
                    v10 = (void *)a4->f0x0_64;
                    if (v10 != NULL) {
                        if ((uint32_t)VCALL(v10, 14)(v10) /* likely */ == 0) {
                            if (v6->f0xc0_64 != 0) {
                                *(uint128_u *)local_a8 = 0;
                                *(uint128_u *)&local_a8[16] = 0;
                                *(uint128_u *)&local_a8[32] = 0;
                                *(uint128_u *)local_78 = 0;
                                *(uint128_u *)local_68 = 0;
                                *(uint128_u *)local_58 = 0;
                                *(uint64_u *)local_a8 = a2->f0x0_64;
                                *(uint128_u *)&local_a8[8] = *(uint128_u *)&a2->f0x8_64;
                                *(uint128_u *)&local_a8[24] = *(uint128_u *)v4;
                                *(uint64_u *)&local_a8[40] = a2->f0x28_64;
                                sub_1402d3fe0(local_78, (void *)a2 + 48);
                                *(uint8_t *)local_68 = a2->f0x40_8;
                                *(uint8_t *)&local_68[1] = a2->f0x41_8;
                                *(uint64_u *)&local_68[8] = v6->f0xc0_64;
                                v11 = (void *)a4->f0x0_64;
                                *(uint64_u *)local_118 = 0;
                                VCALL(v11, 69)(v11, 0, a4, local_a8, 0) /* likely */;
                                *(uint64_u *)&local_58[8] = 0;
                                v12 = *(uint64_u *)local_58;
                                if (v12 != 0) {
                                    sub_140324820(v12) /* likely */;
                                    *(uint64_u *)local_58 = 0;
                                }
                                *(uint64_u *)&local_78[8] = 0;
                                v13 = *(uint64_u *)local_78;
                                if (v13 != 0) {
                                    sub_140324820(v13) /* likely */;
                                    *(uint64_u *)local_78 = 0;
                                }
                                a2->f0x38_64 = 0;
                                v14 = a2->f0x30_64;
                                if (v14 != 0) {
                                    sub_140324820(v14) /* likely */;
                                    a2->f0x30_64 = 0;
                                }
                                sub_14030ad50(a4);
                                return 1;
                            }
                            sub_140301860((void *)v6 + 200, a4->f0x0_64, a4->f0x8_64, 1);
                        }
                    }
                }
                a2->f0x38_64 = 0;
                v15 = a2->f0x30_64;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    a2->f0x30_64 = 0;
                }
                sub_14030ad50(a4);
                return 1;
            }
        }
    }
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint128_u *)&local_a8[32] = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_a8 = a2->f0x0_64;
    *(uint128_u *)&local_a8[8] = *(uint128_u *)&a2->f0x8_64;
    *(uint128_u *)&local_a8[24] = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)&local_a8[40] = a2->f0x28_64;
    sub_1402d3fe0(local_78, (void *)a2 + 48);
    *(uint8_t *)local_68 = a2->f0x40_8;
    *(uint8_t *)&local_68[1] = a2->f0x41_8;
    *(uint64_u *)&local_68[8] = 0;
    v16 = (void *)a4->f0x0_64;
    *(uint64_u *)local_118 = 0;
    VCALL(v16, 69)(v16, 0, a4, local_a8, 0) /* likely */;
    *(uint64_u *)&local_58[8] = 0;
    v17 = *(uint64_u *)local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    *(uint64_u *)&local_78[8] = 0;
    v18 = *(uint64_u *)local_78;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        *(uint64_u *)local_78 = 0;
    }
    a2->f0x38_64 = 0;
    v19 = a2->f0x30_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        a2->f0x30_64 = 0;
    }
    sub_14030ad50(a4);
    return 1;
}
