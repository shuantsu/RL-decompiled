/* sub_140531d30 @ 0x140531d30
 * 1330 bytes, 64 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140531d4d __chkstk
 *   0x140531d7d sub_140539040
 *   0x140531d92 (indirect)
 *   0x140531dcf (indirect)
 *   0x140531de6 (indirect)
 *   0x140531dfa sub_140412b90
 *   0x140531e07 sub_140412b90
 *   0x140531e21 (indirect)
 *   0x140531e4f (indirect)
 *   0x140531e6d (indirect)
 *   0x140531e78 sub_14053d4e0
 *   0x140531e92 sub_140531aa0
 *   0x140531ecf sub_1405342f0
 *   0x140531ee3 sub_140543ba0
 *   0x140531f1f (indirect)
 *   0x140531f36 (indirect)
 *   0x140531f49 sub_140531c60
 *   0x140531f70 (indirect)
 *   0x140531f8e (indirect)
 *   0x14053201e sub_1405415a0
 *   0x14053207a sub_1402d7bd0
 *   0x1405320a0 sub_140324c10
 *   0x140532159 memmove (import)
 *   0x14053218c sub_1402d7bd0
 *   0x1405321b8 sub_140542780
 *   0x140532200 sub_140324820
 *   0x14053220e sub_140531aa0
 *   0x140532227 sub_140324820
 *   0x14053223a __security_check_cookie
 * structure: 28 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140531d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140531d30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531d30_1) == 36, "");

struct s_140531d30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531d30_0) == 116, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140531d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531d30_32) == 8, "");

struct s_140531d30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531d30_33) == 12, "");

struct s_140531d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531d30_34) == 92, "");

// 0x140531d30 sub_140531d30 (1330 bytes)
// likely: the result (heuristic)
struct s_140531d30_0 *sub_140531d30(struct s_140531d30_0 *a1, struct s_140531d30_1 *a2)
{
    void *v1, *v12, *v16, *v18, *v19, *v29, *v37;
    int32_t v2, v3, v5, v6, v11, v13, v14, v15, v20, v30, v31, v34, v35, v36, v38;
    uint64_t v4, v8, v17, v21, v23, v25, v28, v33, v39, v40;
    struct s_140531d30_33 *v7;
    uint32_t v9, v22, v24, v26, v27;
    struct s_140531d30_34 *v10;
    struct s_140531d30_32 *v32;
    uint8_t local_19f8[4];
    uint64_t local_19f0;
    uint8_t local_19e8[8];
    uint8_t local_19e0[12];
    uint8_t local_19d4[12];
    uint8_t local_19c8[16];
    uint8_t local_19b8[16];
    uint128_t local_1988;
    uint8_t local_1978[16];
    uint128_t local_1968;
    uint128_t local_1958;
    uint128_t local_1948;
    uint8_t local_1938[6336];
    uint64_t local_78;
    uint8_t local_68[8];

    __chkstk();
    if (a1->f0x70_32 == 0) {
        if (a1->f0x18_32 == 0) {
            if (a1->f0x1c_32 == 0) {
                return a1;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, a2, 4) /* likely */;
            } else {
                v1 = (void *)a2 + 3;
                v2 = 3;
                do {
                    VCALL(a1, 1)(a1, v1, 1) /* likely */;
                    v3 = v2 - 1;
                    v1 = v1 - 1;
                    v2 = v3;
                } while (v2 > -1);
            }
            if (a2->f0x0_32 == 0) {
                return a1;
            }
            sub_140531c60(a1, (void *)a2 + 4) /* likely */;
            *(uint32_u *)local_19f8 = 0;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, local_19f8, 4) /* likely */;
            } else {
                v4 = (uint64_t)&local_19f8[3];
                v5 = 3;
                do {
                    VCALL(a1, 1)(a1, v4, 1) /* likely */;
                    v6 = v5 - 1;
                    v4 = v4 - 1;
                    v5 = v6;
                } while (v5 > -1);
            }
            local_19f0 = 0;
            *(uint64_u *)local_19e8 = 0;
            v7 = (void *)a2 + 48;
            *(ptr_u *)local_1978 = v7;
            local_1968 = *(uint128_u *)((void *)a2 + 144);
            local_1958 = *(uint128_u *)((void *)a2 + 160);
            local_1948 = *(uint128_u *)((void *)a2 + 176);
            local_78 = 0;
            *(uint64_u *)local_68 = 0;
            v8 = *(uint32_u *)local_19f8;
            do {
                v8 = (uint32_t)v8 & 0xfffffff0;
                do {
                    v9 = (uint32_t)v8 & 7;
                    v10 = *(ptr_u *)((void *)v7 + ((uint64_t)v9 << 3) + 24);
                    if (v10 != NULL && (v10->f0x58_32 & 0x7fffffff) != 0) {
                        sub_1405415a0(local_1978, (uint32_t)v8);
                    }
                    if ((uint8_t)v9 > 6) {
                        v8 = (uint32_t)v8 | 8;
                    } else {
                        v8 = (uint32_t)v8 ^ (((uint32_t)(v8 + 1) ^ (uint32_t)v8) & 7);
                    }
                } while (((uint8_t)v8 & 8) == 0);
                v11 = 0;
                for (;;) {
                    if (v11 < 0) break;
                    if (v11 >= (int32_t)v7->f0x8_32) break;
                    v12 = (void *)v7->f0x0_64;
                    v13 = *(uint32_u *)local_19e8;
                    v14 = v13 + 1;
                    *(uint32_u *)local_19e8 = v14;
                    v15 = *(uint32_u *)&local_19e8[4];
                    if (v14 <= v15) {
                        v16 = (void *)local_19f0;
                    } else {
                        v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 36);
                        *(uint32_u *)&local_19e8[4] = v17;
                        v16 = (void *)local_19f0;
                        if (v16 != NULL || (int32_t)v17 >= 1) {
                            v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 * 9) << 2, 8) /* likely */;
                            local_19f0 = (uint64_t)v16;
                        }
                    }
                    v18 = v12 + (int64_t)v11 * 36;
                    v19 = v16 + (int64_t)v13 * 36;
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    *(uint128_u *)(v19 + 16) = *(uint128_u *)(v18 + 16);
                    *(uint32_u *)(v19 + 32) = *(uint32_u *)(v18 + 32);
                    v11 = v11 + 1;
                }
                v20 = *(uint32_u *)local_68;
                if (v20 == 0) {
                    *(uint64_u *)local_19b8 = 0;
                    *(uint128_u *)local_1978 = *(uint128_u *)local_19b8;
                    local_1968 = u128(0x3f80000000000000, 0x0);
                    local_1958 = u128(0x3f80000000000000, 0x0);
                    local_1948 = local_1988;
                } else {
                    v21 = local_78;
                    v22 = v20 - 1;
                    v23 = ((int64_t)(int32_t)v22 << 6) + ((v21 != 0 ? 0 : (uint64_t)local_1938) | v21);
                    *(uint128_u *)local_1978 = *(uint128_u *)v23;
                    local_1968 = *(uint128_u *)(v23 + 16);
                    local_1958 = *(uint128_u *)(v23 + 32);
                    local_1948 = *(uint128_u *)(v23 + 48);
                    *(uint32_u *)local_68 = v22;
                    v24 = *(uint32_u *)&local_68[4];
                    if (v22 > 99) {
                        v25 = (uint32_t)sub_1402d7bd0(v22, v24, 64);
                        v26 = *(uint32_u *)&local_68[4];
                        v27 = *(uint32_u *)local_68;
                    } else {
                        v25 = 99;
                        v26 = v24;
                        v27 = v22;
                    }
                    if ((uint32_t)v25 != v26) {
                        *(uint32_u *)&local_68[4] = v25;
                        sub_140542780(local_1938, v27, v25, 64);
                    }
                }
                v7 = *(ptr_u *)local_1978;
            } while (v7 != NULL);
            *(ptr_u *)local_68 = v7;
            v28 = local_78;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            sub_140531aa0(a1, &local_19f0);
            *(uint64_u *)local_19e8 = 0;
        } else {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, a2, 4) /* likely */;
            } else {
                v29 = (void *)a2 + 3;
                v30 = 3;
                do {
                    VCALL(a1, 1)(a1, v29, 1) /* likely */;
                    v31 = v30 - 1;
                    v29 = v29 - 1;
                    v30 = v31;
                } while (v30 > -1);
            }
            if (a2->f0x0_32 == 0) {
                return a1;
            }
            v32 = (struct s_140531d30_32 *)sub_140412b90(sub_140412b90(a1, local_19e0) /* likely */, local_19d4) /* likely */;
            VCALL(v32, 1)(v32, local_19c8, 1) /* likely */;
            *(uint32_u *)local_19f8 = 0;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, local_19f8, 4) /* likely */;
            } else {
                v33 = (uint64_t)&local_19f8[3];
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            sub_14053d4e0(a2, local_19e0);
            local_19f0 = 0;
            *(uint64_u *)local_19e8 = 0;
            sub_140531aa0(a1, &local_19f0);
            if (*(int32_u *)local_19e8 >= 1) {
                v36 = 0;
                do {
                    v37 = (void *)a2 + 48;
                    sub_1405342f0(v37, local_19f0 + (int64_t)v36 * 36, v37, (void *)a2 + 144);
                    a2->f0x20_32 = a2->f0x20_32 + 1;
                    v38 = v36 + 1;
                    v36 = v38;
                } while (v36 < *(int32_u *)local_19e8);
            }
            sub_140543ba0((void *)a2 + 48);
            *(uint64_u *)local_19e8 = 0;
        }
        v39 = local_19f0;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
        }
    } else {
        v40 = (int32_t)sub_140539040(a2);
        VCALL(a1, 6)(a1, v40) /* likely */;
    }
    return a1;
}
